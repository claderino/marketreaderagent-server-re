// #### module: IoWorkerThread.cpp   (2 functions) ####

// ===== sub_53C90  FUN_7ff7c8fd3c90  size=153 =====

undefined1 FUN_7ff7c8fd3c90(longlong param_1,int param_2,undefined8 param_3)

{
  undefined1 unaff_DIL;
  wchar_t *pwVar1;
  
  if (param_2 < 1) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\IoWorkerThread.cpp",0x28,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9007e28,0x28,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7c8fc23f0("source\\IoWorkerThread.cpp",0x28,&DAT_7ff7c8fdc760,pwVar1);
  }
  *(undefined8 *)(param_1 + 0x38) = param_3;
  *(code **)(param_1 + 0x40) = FUN_7ff7c8f85620;
  *(int *)(param_1 + 0x30) = param_2;
  return 1;
}



// ===== sub_53D50  FUN_7ff7c8fd3d50  size=761 =====

void FUN_7ff7c8fd3d50(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  wchar_t *pwVar9;
  undefined4 local_res8 [2];
  longlong *local_res10;
  longlong local_res18 [2];
  
  plVar3 = DAT_7ff7c9016710;
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(param_1 + 0x30);
  local_res8[0] = 0;
  local_res18[0] = 0;
  local_res10 = (longlong *)0x0;
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x38) + 0xd8);
  FUN_7ff7c8fccf50();
  FUN_7ff7c8fcc490();
  iVar7 = (*(code *)0x5cbbaba4)(0);
  (*(code *)0x5cbf9458)(*(int *)(param_1 + 0x30) + iVar7);
  iVar7 = (*(code *)0x7ffe253cf060)(uVar2,local_res8,&local_res10,local_res18,1000);
  cVar6 = *(char *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
  do {
    if (cVar6 == '\0') {
      pwVar9 = L"[worker], run flag has off; stop, id: %d";
      uVar8 = 0x59;
LAB_7ff7c8fd3fec:
      FUN_7ff7c8fc3dd0(1,L"source\\IoWorkerThread.cpp",uVar8,pwVar9,
                       (char)*(undefined4 *)(lVar1 + 0x20));
      FUN_7ff7c8fc3dd0(1,L"source\\IoWorkerThread.cpp",0x87,L"[worker], stopped, id: %d",
                       (char)*(undefined4 *)(lVar1 + 0x20));
      return;
    }
    if (iVar7 == 0) {
      if ((local_res10 == (longlong *)0x0) || (local_res18[0] == 0)) {
        iVar7 = (*(code *)0x7ffe24ab8690)();
        if (iVar7 != 0x102) {
          FUN_7ff7c8fc3dd0(1,L"source\\IoWorkerThread.cpp",0x82,L"[worker], IOCP error, error: %d",
                           (char)iVar7);
        }
      }
      else {
        FUN_7ff7c8f82260((longlong)local_res10,L"source\\IoWorkerThread.cpp",0x79);
        lVar5 = local_res18[0];
        plVar4 = local_res10;
        if ((*(int *)(DAT_7ff7c90166f0 + 0x20) < 0) || (2 < *(int *)(DAT_7ff7c90166f0 + 0x20))) {
          iVar7 = (**(code **)(*local_res10 + 0x20))(local_res10);
          if (iVar7 == 2) {
            FUN_7ff7c8fd4480((longlong)plVar4,lVar5);
          }
          else if (iVar7 == 3) {
            FUN_7ff7c8fc7c30(plVar4,lVar5);
          }
          (**(code **)(param_1 + 0x40))(plVar4);
        }
        FUN_7ff7c8f82340(local_res10,L"source\\IoWorkerThread.cpp",0x7b);
      }
    }
    else {
      if (local_res10 == plVar3) {
        pwVar9 = L"[worker], catch terminiate event, id: %d";
        uVar8 = 0x62;
        goto LAB_7ff7c8fd3fec;
      }
      if (local_res10 != (longlong *)0x0) {
        FUN_7ff7c8f82260((longlong)local_res10,L"source\\IoWorkerThread.cpp",0x6a);
        cVar6 = (**(code **)(*local_res10 + 0x28))(local_res10,local_res18[0],local_res8[0]);
        if (cVar6 == '\0') {
          FUN_7ff7c8fc3dd0(1,L"source\\IoWorkerThread.cpp",0x6d,
                           L"[worker], event object handle failed, id: %d",
                           (char)*(undefined4 *)(lVar1 + 0x20));
          lVar5 = local_res18[0];
          plVar4 = local_res10;
          if ((*(int *)(DAT_7ff7c90166f0 + 0x20) < 0) || (2 < *(int *)(DAT_7ff7c90166f0 + 0x20))) {
            iVar7 = (**(code **)(*local_res10 + 0x20))(local_res10);
            if (iVar7 == 2) {
              FUN_7ff7c8fd4480((longlong)plVar4,lVar5);
            }
            else if (iVar7 == 3) {
              FUN_7ff7c8fc7c30(plVar4,lVar5);
            }
            (**(code **)(param_1 + 0x40))(plVar4);
          }
        }
        FUN_7ff7c8f82340(local_res10,L"source\\IoWorkerThread.cpp",0x70);
      }
    }
    iVar7 = (*(code *)0x7ffe253cf060)(uVar2,local_res8,&local_res10,local_res18,1000);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
    cVar6 = *(char *)(param_1 + 0x28);
  } while( true );
}


