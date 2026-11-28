// #### module: LogMedia.cpp   (2 functions) ####

// ===== sub_4D260  FUN_7ff7c8fcd260  size=155 =====

undefined8 FUN_7ff7c8fcd260(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  FUN_7ff7c8f82260(param_2,L"source\\LogMedia.cpp",0x28);
  (*(code *)0x7ffe26c0d780)(param_1 + 0x80);
  if (-1 < *(int *)(param_1 + 8)) {
    *(undefined8 *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8) = 0;
  }
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    *(longlong *)(param_1 + 0xa8) = param_2;
    uVar1 = 1;
  }
  else if (-1 < *(int *)(param_1 + 8)) {
    *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x20 + (longlong)*(int *)(param_1 + 8) * 8) =
         param_2;
  }
  *(longlong *)(param_1 + 0xb0) = param_2;
  (*(code *)0x7ffe26c0d880)(param_1 + 0x80);
  return uVar1;
}



// ===== sub_4D300  FUN_7ff7c8fcd300  size=159 =====

void FUN_7ff7c8fcd300(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  (*(code *)0x7ffe26c0d780)(param_1 + 0x10);
  plVar3 = (longlong *)param_1[0x15];
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  (*(code *)0x7ffe26c0d880)(param_1 + 0x10);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1,plVar3);
    do {
      iVar1 = (int)param_1[1];
      if (iVar1 < 0) {
        plVar2 = (longlong *)0x0;
      }
      else {
        plVar2 = (longlong *)plVar3[(longlong)iVar1 + 4];
        plVar3[(longlong)iVar1 + 4] = 0;
      }
      FUN_7ff7c8f82340(plVar3,L"source\\LogMedia.cpp",0x53);
      plVar3 = plVar2;
    } while (plVar2 != (longlong *)0x0);
  }
  return;
}


