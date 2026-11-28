// #### module: Memory.cpp   (1 functions) ####

// ===== sub_442F0  FUN_7ff7c8fc42f0  size=1013 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fc42f0(int param_1,undefined8 *param_2,undefined8 param_3,wchar_t *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auStack_298 [32];
  undefined1 in_stack_fffffffffffffd88;
  undefined4 local_264;
  undefined4 local_248;
  undefined4 local_240;
  undefined1 local_238 [528];
  ulonglong local_28;
  
  local_28 = DAT_7ff7c9014020 ^ (ulonglong)auStack_298;
  lVar9 = (longlong)param_1;
  (*(code *)0x7ffe253dd8a0)();
  _DAT_7ff7c9016574 = local_264;
  DAT_7ff7c9016570 = local_248;
  DAT_7ff7c901634c = local_240;
  FUN_7ff7c8fc2150();
  if (DAT_7ff7c9016560 == (longlong *)0x0) {
    DAT_7ff7c9016560 = FUN_7ff7c8fc6540(0);
  }
  else {
    in_stack_fffffffffffffd88 = 1;
    FUN_7ff7c8fc3dd0(0,L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",1);
    param_4 = (wchar_t *)0x1;
    FUN_7ff7c8fc3160(0x7ff7c9003a48,0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",1);
  }
  if (DAT_7ff7c9016568 == (longlong *)0x0) {
    DAT_7ff7c9016568 = FUN_7ff7c8fc6540(2);
  }
  else {
    in_stack_fffffffffffffd88 = 2;
    FUN_7ff7c8fc3dd0(0,L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",2);
    param_4 = (wchar_t *)0x2;
    FUN_7ff7c8fc3160(0x7ff7c9003a48,0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",2);
  }
  if (DAT_7ff7c90166f0 == (longlong *)0x0) {
    param_4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Daemon.cpp",0xa5,L"== CRASH == ASSERT CRASH",
                     in_stack_fffffffffffffd88);
    FUN_7ff7c8fc3160(0x7ff7c9002e58,0xa5,L"== CRASH == ASSERT CRASH",param_4);
    FUN_7ff7c8fc23f0("source\\Daemon.cpp",0xa5,&DAT_7ff7c8fdc760,param_4);
  }
  lVar5 = 1;
  if (1 < lVar9) {
    do {
      iVar2 = (*(code *)0x5cbdbcfc)(param_2[lVar5],L"--version");
      if (iVar2 == 0) {
        uVar6 = (**(code **)(*DAT_7ff7c90166f0 + 0x20))();
        (*(code *)0x5cbb5454)(&DAT_7ff7c9002ee8,uVar6);
        plVar4 = DAT_7ff7c90166f0 + 0xb;
        uVar6 = (**(code **)(*DAT_7ff7c90166f0 + 0x18))();
        (*(code *)0x5cbb5454)(L"%s %s %s / PlatformBinary server %s\n",uVar6,L"service",plVar4);
        (**(code **)(*DAT_7ff7c90166f0 + 0x38))();
        (*(code *)0x5cba0d20)(0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < lVar9);
  }
  uVar6 = 0x104;
  (*(code *)0x7ffe253dc630)(0,local_238);
  (*(code *)0x7ffe24b6c210)(local_238);
  (*(code *)0x7ffe24b6c480)(local_238);
  FUN_7ff7c8fc61d0(DAT_7ff7c90166f0 + 0x5e,local_238,uVar6,param_4);
  lVar5 = (*(code *)0x7ffe253f7ec0)();
  if (lVar5 == 0) {
    DAT_7ff7c9016348 = 0;
  }
  else {
    iVar2 = 1;
    DAT_7ff7c9016348 = 2;
    lVar5 = 1;
    if (1 < lVar9) {
      iVar8 = 3;
      do {
        iVar3 = (*(code *)0x5cbdbcfc)(param_2[lVar5],L"--help");
        if (iVar3 == 0) {
          FUN_7ff7c8fc4090(*param_2);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        iVar3 = (*(code *)0x5cbdbcfc)(param_2[lVar5],L"--text");
        if (iVar3 == 0) {
          DAT_7ff7c9016348 = 1;
        }
        else {
          iVar3 = (*(code *)0x5cbdbcfc)(param_2[lVar5],L"--window");
          if (iVar3 == 0) {
            DAT_7ff7c9016348 = 2;
          }
          else {
            iVar3 = (*(code *)0x5cbdbcfc)(param_2[lVar5],L"--install");
            if ((iVar3 == 0) && (iVar8 < param_1)) {
              FUN_7ff7c8fd0eb0(param_2[(longlong)iVar2 + 1],param_2[(longlong)iVar2 + 2]);
              (*(code *)0x5cba0d20)(0);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            iVar3 = (*(code *)0x5cbdbcfc)(param_2[lVar5],L"--uninstall");
            if (iVar3 == 0) {
              FUN_7ff7c8fd1130(param_2[(longlong)iVar2 + 1]);
              (*(code *)0x5cba0d20)(0);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            lVar7 = (longlong)DAT_7ff7c90154b8;
            iVar3 = (*(code *)0x5cbdc470)(param_2[lVar5],L"--conf");
            if (iVar3 != 0) {
              FUN_7ff7c8fc4090(*param_2);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            FUN_7ff7c8fc61d0(DAT_7ff7c90166f0 + 0x5e,
                             param_2[lVar5] + 2 + (longlong)DAT_7ff7c90154b8 * 2,lVar7,param_4);
          }
        }
        lVar5 = lVar5 + 1;
        iVar2 = iVar2 + 1;
        iVar8 = iVar8 + 1;
      } while (lVar5 < lVar9);
    }
  }
  plVar4 = FUN_7ff7c8fc41a0();
  FUN_7ff7c8fc4900(plVar4,DAT_7ff7c9016348 != 0);
  return;
}


