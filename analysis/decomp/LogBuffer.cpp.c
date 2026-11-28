// #### module: LogBuffer.cpp   (8 functions) ####

// ===== sub_4CC50  FUN_7ff7c8fccc50  size=33 =====

undefined4 FUN_7ff7c8fccc50(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_7ff7c8f82260(param_1 + -0x18,L"source\\LogBuffer.cpp",100);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// ===== sub_4CCA0  FUN_7ff7c8fccca0  size=217 =====

bool FUN_7ff7c8fccca0(void)

{
  int iVar1;
  
  iVar1 = FUN_7ff7c8fc1550();
  return 0 < iVar1;
}



// ===== sub_4CD80  FUN_7ff7c8fccd80  size=220 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7c8fccd80(uint *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*(longlong *)(param_1 + 2) == 0) {
    if (*param_1 != 0) {
      FUN_7ff7c8fc3dd0(0,L"source\\LogBuffer.cpp",0xae,&DAT_7ff7c9005d70,(char)*param_1);
      FUN_7ff7c8fc3160(0x7ff7c9005d38,0xae,&DAT_7ff7c9005d70,(ulonglong)*param_1);
    }
    puVar2 = FUN_7ff7c8fcd080();
    *param_1 = 0x10;
    *(undefined8 **)(param_1 + 2) = puVar2;
  }
  puVar2 = *(undefined8 **)(param_1 + 2);
  uVar1 = puVar2[4];
  *param_1 = *param_1 - 1;
  *(undefined8 *)(param_1 + 2) = uVar1;
  puVar2[4] = 0;
  LOCK();
  *(int *)((longlong)puVar2 + 0xc) = *(int *)((longlong)puVar2 + 0xc) + 1;
  UNLOCK();
  puVar2[2] = 0;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  *(undefined4 *)(puVar2 + 1) = 0x10a;
  *(undefined1 *)((longlong)puVar2 + 0x8c) = 0;
  *puVar2 = &PTR_FUN_7ff7c9005df0;
  puVar2[3] = &PTR_FUN_7ff7c9005e10;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  LOCK();
  _DAT_7ff7c9016840 = _DAT_7ff7c9016840 + 1;
  UNLOCK();
  return puVar2;
}



// ===== sub_4CE60  FUN_7ff7c8fcce60  size=230 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fcce60(int *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  int iVar4;
  undefined8 *puVar5;
  
  LOCK();
  _DAT_7ff7c9016840 = _DAT_7ff7c9016840 + -1;
  UNLOCK();
  (**(code **)*param_2)(param_2,0);
  param_2[4] = *(undefined8 *)(param_1 + 2);
  *param_1 = *param_1 + 1;
  *(undefined8 **)(param_1 + 2) = param_2;
  if (0x200 < *param_1) {
    puVar5 = (undefined8 *)0x0;
    if (0 < *param_1 / 2) {
      uVar3 = (ulonglong)(uint)(*param_1 / 2);
      do {
        puVar5 = param_2;
        uVar3 = uVar3 - 1;
        param_2 = (undefined8 *)puVar5[4];
      } while (uVar3 != 0);
    }
    puVar5[4] = 0;
    iVar4 = 1;
    *param_1 = *param_1 / 2;
    lVar1 = param_2[4];
    puVar5 = param_2;
    while (lVar1 != 0) {
      puVar5 = (undefined8 *)puVar5[4];
      iVar4 = iVar4 + 1;
      lVar1 = puVar5[4];
    }
    (*(code *)0x7ffe26c0d780)(&DAT_7ff7c90173e8);
    _DAT_7ff7c90167c8 = _DAT_7ff7c90167c8 + iVar4;
    puVar2 = param_2;
    puVar5[4] = DAT_7ff7c9016790;
    DAT_7ff7c9016790 = puVar2;
    (*(code *)0x7ffe26c0d880)(&DAT_7ff7c90173e8);
  }
  return;
}



// ===== sub_4CF50  FUN_7ff7c8fccf50  size=107 =====

void FUN_7ff7c8fccf50(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  if (*(longlong *)(lVar1 + 0x28) == 0) {
    puVar2 = (undefined4 *)
             (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                       (&PTR_PTR_7ff7c90154c0,0x10,L"source\\LogBuffer.cpp",0xeb);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      *(undefined8 *)(puVar2 + 2) = 0;
    }
    *(undefined4 **)(lVar1 + 0x28) = puVar2;
  }
  FUN_7ff7c8fccfc0();
  return;
}



// ===== sub_4CFC0  FUN_7ff7c8fccfc0  size=192 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fccfc0(void)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  (*(code *)0x7ffe26c0d780)(&DAT_7ff7c90173e8);
  if (DAT_7ff7c9016788 == (ulonglong *)0x0) {
    uVar3 = 0x400;
    do {
      uVar3 = uVar3 * 2;
    } while (uVar3 < 0x1000);
    puVar1 = (ulonglong *)
             (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                       (&PTR_PTR_7ff7c90154c0,0x48,L"source\\LogBuffer.cpp",0x105);
    if (puVar1 == (ulonglong *)0x0) {
      puVar1 = (ulonglong *)0x0;
    }
    else {
      (*(code *)0x7ffe26cd9ee0)(puVar1 + 4);
      uVar2 = (ulonglong)DAT_7ff7c901634c;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[1] = uVar2;
    }
    DAT_7ff7c9016788 = puVar1;
    FUN_7ff7c8fd15f0(puVar1,uVar3);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_4D080  FUN_7ff7c8fcd080  size=400 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7c8fcd080(void)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  (*(code *)0x7ffe26c0d780)(&DAT_7ff7c90173e8);
  puVar5 = DAT_7ff7c9016790;
  puVar6 = (undefined8 *)0x0;
  for (iVar3 = 0; (DAT_7ff7c9016790 != (undefined8 *)0x0 && (iVar3 < 0x10)); iVar3 = iVar3 + 1) {
    puVar6 = DAT_7ff7c9016790;
    DAT_7ff7c9016790 = (undefined8 *)DAT_7ff7c9016790[4];
  }
  _DAT_7ff7c90167c8 = _DAT_7ff7c90167c8 - iVar3;
  if (DAT_7ff7c9016790 != (undefined8 *)0x0) {
    puVar6[4] = 0;
  }
  (*(code *)0x7ffe26c0d880)(&DAT_7ff7c90173e8);
  if (iVar3 < 0x10) {
    uVar7 = (ulonglong)(0x10 - iVar3);
    do {
      plVar1 = DAT_7ff7c9016788;
      (*(code *)0x7ffe26c0d780)(DAT_7ff7c9016788 + 4);
      if ((ulonglong)plVar1[3] <= (ulonglong)plVar1[2]) {
        lVar2 = (*(code *)0x7ffe253d3d40)(0,plVar1[1],0x3000,4);
        plVar1[2] = lVar2;
        plVar1[3] = lVar2 + plVar1[1];
      }
      puVar4 = (undefined8 *)plVar1[2];
      plVar1[2] = (longlong)puVar4 + *plVar1;
      (*(code *)0x7ffe26c0d880)(plVar1 + 4);
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        *(undefined4 *)((longlong)puVar4 + 0xc) = 1;
        puVar4[2] = 0;
        *(undefined4 *)(puVar4 + 1) = 0x10a;
        *(undefined1 *)((longlong)puVar4 + 0x8c) = 0;
        *puVar4 = &PTR_FUN_7ff7c9005df0;
        puVar4[3] = &PTR_FUN_7ff7c9005e10;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[10] = 0;
        puVar4[0xb] = 0;
        puVar4[0xc] = 0;
      }
      LOCK();
      *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + -1;
      UNLOCK();
      if (puVar6 == (undefined8 *)0x0) {
        puVar5 = puVar4;
      }
      else {
        puVar6[4] = puVar4;
      }
      LOCK();
      _DAT_7ff7c9016800 = _DAT_7ff7c9016800 + 1;
      UNLOCK();
      uVar7 = uVar7 - 1;
      puVar6 = puVar4;
    } while (uVar7 != 0);
  }
  return puVar5;
}



// ===== sub_4D210  FUN_7ff7c8fcd210  size=48 =====

undefined8 * FUN_7ff7c8fcd210(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9005e30;
  (*(code *)0x7ffe253e3350)(param_1[1]);
  *param_1 = &PTR_LAB_7ff7c90074c0;
  return param_1;
}


