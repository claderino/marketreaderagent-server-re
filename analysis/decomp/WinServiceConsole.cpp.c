// #### module: WinServiceConsole.cpp   (17 functions) ####

// ===== sub_508A0  FUN_7ff7c8fd08a0  size=124 =====

undefined1 FUN_7ff7c8fd08a0(undefined8 param_1)

{
  undefined1 unaff_BL;
  wchar_t *pwVar1;
  
  if (DAT_7ff7c9016578 == 0) {
    DAT_7ff7c9016578 = param_1;
    return 1;
  }
  pwVar1 = L"== CRASH == ASSERT CRASH";
  FUN_7ff7c8fc3dd0(0,L"source\\WinServiceConsole.cpp",0x20,L"== CRASH == ASSERT CRASH",unaff_BL);
  FUN_7ff7c8fc3160(0x7ff7c9006b50,0x20,L"== CRASH == ASSERT CRASH",pwVar1);
  FUN_7ff7c8fc23f0("source\\WinServiceConsole.cpp",0x20,&DAT_7ff7c8fdc760,pwVar1);
  DAT_7ff7c9016578 = param_1;
  return 1;
}



// ===== sub_50920  FUN_7ff7c8fd0920  size=85 =====

void FUN_7ff7c8fd0920(longlong param_1)

{
  int iVar1;
  
  if (*(longlong *)(param_1 + 0xe0) != 0) {
    *(undefined4 *)(param_1 + 0xc4) = 1;
    *(undefined8 *)(param_1 + 200) = 1;
    *(undefined8 *)(param_1 + 0xd4) = 0;
    iVar1 = (*(code *)0x7ffe24c02540)(*(longlong *)(param_1 + 0xe0),param_1 + 0xc0);
    if (iVar1 == 0) {
      FUN_7ff7c8fd0d80('\x01',L"SetServiceStatus failed");
    }
  }
  return;
}



// ===== sub_50980  FUN_7ff7c8fd0980  size=136 =====

void FUN_7ff7c8fd0980(longlong param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0xe0);
  if (lVar1 != 0) {
    if (param_2 == 4) {
      *(undefined4 *)(param_1 + 0xc4) = 4;
      *(undefined8 *)(param_1 + 0xd4) = 0;
    }
    else {
      if (lVar1 == 0) {
        return;
      }
      if (param_2 != 2) {
        return;
      }
      *(undefined4 *)(param_1 + 0xc4) = 3;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xbc);
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
    }
    *(undefined8 *)(param_1 + 200) = 1;
    iVar2 = (*(code *)0x7ffe24c02540)(lVar1,param_1 + 0xc0);
    if (iVar2 == 0) {
      FUN_7ff7c8fd0d80('\x01',L"SetServiceStatus failed");
    }
  }
  return;
}



// ===== sub_50A10  FUN_7ff7c8fd0a10  size=389 =====

void FUN_7ff7c8fd0a10(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  wchar_t *pwVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 in_R9;
  int local_res18 [2];
  
  local_res18[0] = 0;
  uVar2 = (*(code *)0x7ffe253e0fb0)();
  plVar3 = (longlong *)(*(code *)0x7ffe263af580)(uVar2,local_res18);
  if (plVar3 != (longlong *)0x0) {
    iVar6 = 1;
    if (1 < local_res18[0]) {
      plVar7 = plVar3;
      do {
        plVar7 = plVar7 + 1;
        uVar2 = 6;
        iVar1 = (*(code *)0x5cbdc470)(*plVar7,L"--conf");
        if (iVar1 == 0) {
          FUN_7ff7c8fc61d0(DAT_7ff7c90166f0 + 0x5e,*plVar7 + 0xe,uVar2,in_R9);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_res18[0]);
    }
    (*(code *)0x7ffe253d4c80)(plVar3);
  }
  plVar3 = DAT_7ff7c9016578;
  uVar2 = (**(code **)(*DAT_7ff7c90166f0 + 8))();
  lVar4 = (*(code *)0x7ffe24c0a410)(uVar2,FUN_7ff7c8fd0870);
  plVar3[0x1c] = lVar4;
  if (lVar4 == 0) {
    FUN_7ff7c8fd0d80('\x01',L"RegisterServiceCtrlHandler failed");
    return;
  }
  *(undefined4 *)(plVar3 + 0x1a) = 0;
  *(int *)((longlong)plVar3 + 0xd4) = *(int *)((longlong)plVar3 + 0xbc);
  *(undefined4 *)((longlong)plVar3 + 0xc4) = 2;
  *(undefined4 *)(plVar3 + 0x18) = 0x10;
  plVar3[0x19] = 1;
  *(undefined4 *)(plVar3 + 0x1b) = 0;
  *(int *)((longlong)plVar3 + 0xbc) = *(int *)((longlong)plVar3 + 0xbc) + 1;
  iVar6 = (*(code *)0x7ffe24c02540)(lVar4);
  if (iVar6 == 0) {
    FUN_7ff7c8fd0d80('\x01',L"SetServiceStatus failed");
    pwVar5 = L"reportStatusToSCManager(SERVICE_START_PENDING) failed";
  }
  else {
    uVar2 = FUN_7ff7c8fc4cf0(DAT_7ff7c90166f0);
    if ((char)uVar2 != '\0') {
      return;
    }
    pwVar5 = L"Daemon Start failed";
  }
  FUN_7ff7c8fd0d80('\x01',pwVar5);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}



// ===== sub_50BA0  FUN_7ff7c8fd0ba0  size=102 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fd0ba0(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res20;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_238;
  local_res20 = param_4;
  (*(code *)0x5cbb4358)(local_218,0xff,param_3,&local_res20);
  FUN_7ff7c8fd0d80(param_2 == 0,local_218);
  return;
}



// ===== sub_50C10  FUN_7ff7c8fd0c10  size=57 =====

ulonglong FUN_7ff7c8fd0c10(longlong param_1,int param_2)

{
  ulonglong uVar1;
  
  if (param_2 != 1) {
    uVar1 = FUN_7ff7c8fd0c50(param_1,*(int *)(param_1 + 0xc4));
    return uVar1;
  }
  uVar1 = DAT_7ff7c90166f0;
  if ((DAT_7ff7c90166f0 != 0) && (*(longlong *)(DAT_7ff7c90166f0 + 0x28) != 0)) {
    uVar1 = (*(code *)0x7ffe253f70b0)();
  }
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_50C50  FUN_7ff7c8fd0c50  size=119 =====

ulonglong FUN_7ff7c8fd0c50(longlong param_1,int param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  *(int *)(param_1 + 0xc4) = param_2;
  *(undefined8 *)(param_1 + 200) = 1;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  if ((param_2 == 4) || (param_2 == 1)) {
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  else {
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xbc);
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  }
  uVar1 = (*(code *)0x7ffe24c02540)(*(undefined8 *)(param_1 + 0xe0),param_1 + 0xc0);
  if ((int)uVar1 == 0) {
    uVar2 = FUN_7ff7c8fd0d80('\x01',L"SetServiceStatus failed");
    return uVar2 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_50CD0  FUN_7ff7c8fd0cd0  size=172 =====

undefined2 * FUN_7ff7c8fd0cd0(undefined2 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  longlong local_res8;
  
  local_res8 = 0;
  uVar1 = (*(code *)0x7ffe253b8640)();
  iVar2 = (*(code *)0x7ffe253de980)(0x3100,0,uVar1,0,&local_res8,0,0);
  if ((iVar2 == 0) || (0xff < iVar2 + 0xe)) {
    *param_1 = 0;
  }
  else {
    iVar2 = (*(code *)0x7ffe253d20b0)(local_res8);
    *(undefined2 *)(local_res8 + -4 + (longlong)iVar2 * 2) = 0;
    (*(code *)0x7ffe253b8640)();
    FUN_7ff7c8fc1550();
  }
  if (local_res8 != 0) {
    (*(code *)0x7ffe253d4c80)();
  }
  return param_1;
}



// ===== sub_50D80  FUN_7ff7c8fd0d80  size=304 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fd0d80(char param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 auStack_288 [32];
  wchar_t *local_268;
  undefined4 local_260;
  undefined4 local_258;
  undefined1 **local_250;
  undefined8 local_248;
  undefined1 *local_238;
  undefined8 local_230;
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_7ff7c9014020 ^ (ulonglong)auStack_288;
  uVar3 = (*(code *)0x7ffe253b8640)();
  plVar1 = DAT_7ff7c90166f0;
  *(undefined4 *)(DAT_7ff7c9016578 + 0xb8) = uVar3;
  uVar4 = (**(code **)(*plVar1 + 8))();
  lVar5 = (*(code *)0x7ffe24c2a010)(0,uVar4);
  local_268 = L"log";
  if (param_1 != '\0') {
    local_268 = L"error";
  }
  (**(code **)(*DAT_7ff7c90166f0 + 8))();
  local_260 = *(undefined4 *)(DAT_7ff7c9016578 + 0xb8);
  FUN_7ff7c8fc1550();
  local_238 = local_228;
  if (lVar5 != 0) {
    uVar2 = 4;
    if (param_1 != '\0') {
      uVar2 = 1;
    }
    local_250 = &local_238;
    local_248 = 0;
    local_258 = 0;
    local_260 = CONCAT22(local_260._2_2_,2);
    local_268 = (wchar_t *)0x0;
    local_230 = param_2;
    (*(code *)0x7ffe24c0ada0)(lVar5,uVar2,0,0);
    (*(code *)0x7ffe24c29990)(lVar5);
  }
  return;
}



// ===== sub_50EB0  FUN_7ff7c8fd0eb0  size=640 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fd0eb0(longlong param_1,undefined8 param_2)

{
  short sVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined2 *puVar7;
  longlong lVar8;
  short *psVar9;
  undefined1 auStack_cd8 [32];
  undefined4 local_cb8;
  undefined4 local_cb0;
  undefined4 local_ca8;
  short *local_ca0;
  undefined8 local_c98;
  undefined8 local_c90;
  undefined *local_c88;
  undefined8 local_c80;
  undefined8 local_c78;
  undefined1 local_c68 [528];
  undefined1 local_a58 [528];
  undefined2 local_848 [256];
  short local_648;
  undefined1 local_646 [1566];
  ulonglong local_28;
  
  plVar2 = DAT_7ff7c90166f0;
  uVar4 = DAT_7ff7c9014020 ^ (ulonglong)auStack_cd8;
  if (DAT_7ff7c90166f0 != (longlong *)0x0) {
    local_28 = uVar4;
    lVar5 = (**(code **)(*DAT_7ff7c90166f0 + 8))(DAT_7ff7c90166f0);
    uVar4 = 0;
    if (lVar5 != 0) {
      lVar5 = (**(code **)(*plVar2 + 0x20))(plVar2);
      uVar4 = 0;
      if (lVar5 != 0) {
        uVar6 = (**(code **)(*plVar2 + 8))(plVar2);
        (*(code *)0x5cbb69a8)(local_a58,0x104,uVar6);
        uVar6 = (**(code **)(*plVar2 + 0x20))(plVar2);
        (*(code *)0x5cbb69a8)(local_c68,0x104,uVar6);
        if (param_1 != 0) {
          (*(code *)0x5cbb68b4)(local_a58,0x104,param_1);
          (*(code *)0x5cbb68b4)(local_c68,0x104,param_1);
        }
        local_648 = 0x22;
        iVar3 = (*(code *)0x7ffe253dc630)(0,local_646,0x30c);
        if (iVar3 != 0) {
          uVar4 = 0xffffffffffffffff;
          psVar9 = &local_648;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            sVar1 = *psVar9;
            psVar9 = psVar9 + 1;
          } while (sVar1 != 0);
          lVar5 = ~uVar4 - 1;
          local_848[~uVar4 + 0xff] = 0x22;
          (*(code *)0x5cbb2070)(local_646 + lVar5 * 2,0x30b - lVar5,L" \"--conf=%s\"",param_2);
          lVar5 = (*(code *)0x7ffe24c01850)(0,0,0xf003f);
          if (lVar5 == 0) {
            puVar7 = FUN_7ff7c8fd0cd0(local_848);
            (*(code *)0x5cbb5454)(L"OpenSCManager failed - %s\n",puVar7);
            return 0;
          }
          local_c78 = 0;
          local_c80 = 0;
          local_c88 = &DAT_7ff7c9006d5c;
          local_c90 = 0;
          local_c98 = 0;
          local_ca0 = &local_648;
          local_ca8 = 1;
          local_cb0 = 3;
          local_cb8 = 0x10;
          lVar8 = (*(code *)0x7ffe24c08490)(lVar5,local_a58,local_c68,0xf01ff);
          if (lVar8 == 0) {
            puVar7 = FUN_7ff7c8fd0cd0(local_848);
            (*(code *)0x5cbb5454)(L"CreateService failed - %s\n",puVar7);
            (*(code *)0x7ffe24c01040)(lVar5);
            return 0;
          }
          (*(code *)0x5cbb5454)(L"[%s] was registered.\n",local_c68);
          (*(code *)0x7ffe24c01040)(lVar8);
          (*(code *)0x7ffe24c01040)(lVar5);
          return 1;
        }
        puVar7 = FUN_7ff7c8fd0cd0(local_848);
        uVar4 = (*(code *)0x5cbb5454)(L"Unable to register [%s] - %s\n",local_c68,puVar7);
      }
    }
  }
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_51130  FUN_7ff7c8fd1130  size=654 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fd1130(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined2 *puVar7;
  wchar_t *pwVar8;
  undefined1 auStack_678 [32];
  undefined1 local_658 [4];
  int local_654;
  undefined1 local_638 [528];
  undefined2 local_428 [256];
  undefined1 local_228 [528];
  ulonglong local_18;
  
  plVar1 = DAT_7ff7c90166f0;
  uVar3 = DAT_7ff7c9014020 ^ (ulonglong)auStack_678;
  if (DAT_7ff7c90166f0 != (longlong *)0x0) {
    local_18 = uVar3;
    lVar4 = (**(code **)(*DAT_7ff7c90166f0 + 8))(DAT_7ff7c90166f0);
    uVar3 = 0;
    if (lVar4 != 0) {
      lVar4 = (**(code **)(*plVar1 + 0x20))(plVar1);
      uVar3 = 0;
      if (lVar4 != 0) {
        uVar5 = (**(code **)(*plVar1 + 8))(plVar1);
        (*(code *)0x5cbb69a8)(local_228,0x104,uVar5);
        uVar5 = (**(code **)(*plVar1 + 0x20))(plVar1);
        (*(code *)0x5cbb69a8)(local_638,0x104,uVar5);
        if (param_1 != 0) {
          (*(code *)0x5cbb68b4)(local_228,0x104,param_1);
          (*(code *)0x5cbb68b4)(local_638,0x104,param_1);
        }
        lVar4 = (*(code *)0x7ffe24c01850)(0,0,0xf003f);
        if (lVar4 == 0) {
          puVar7 = FUN_7ff7c8fd0cd0(local_428);
          (*(code *)0x5cbb5454)(L"OpenSCManager failed - %s\n",puVar7);
          return 0;
        }
        lVar6 = (*(code *)0x7ffe24c02220)(lVar4,local_228,0xf01ff);
        if (lVar6 == 0) {
          puVar7 = FUN_7ff7c8fd0cd0(local_428);
          (*(code *)0x5cbb5454)(L"OpenService failed - %s\n",puVar7);
          (*(code *)0x7ffe24c01040)(lVar4);
          return 0;
        }
        iVar2 = (*(code *)0x7ffe24c07290)(lVar6,1,local_658);
        if (iVar2 != 0) {
          (*(code *)0x5cbb5454)(L"Stopping [%s]...",local_638);
          (*(code *)0x7ffe253d1a30)(1000);
          iVar2 = (*(code *)0x7ffe24c040a0)(lVar6,local_658);
          while ((iVar2 != 0 && (local_654 == 3))) {
            (*(code *)0x5cbb5454)(&DAT_7ff7c9006e2c);
            (*(code *)0x7ffe253d1a30)(1000);
            iVar2 = (*(code *)0x7ffe24c040a0)(lVar6,local_658);
          }
          pwVar8 = L"\n[%s] was stopped.\n";
          if (local_654 != 1) {
            pwVar8 = L"\nFailed to stop [%s].\n";
          }
          (*(code *)0x5cbb5454)(pwVar8,local_638);
        }
        iVar2 = (*(code *)0x7ffe24c0dcf0)(lVar6);
        if (iVar2 == 0) {
          puVar7 = FUN_7ff7c8fd0cd0(local_428);
          (*(code *)0x5cbb5454)(L"DeleteService failed - %s\n",puVar7);
          (*(code *)0x7ffe24c01040)(lVar6);
          (*(code *)0x7ffe24c01040)(lVar4);
          return 0;
        }
        (*(code *)0x5cbb5454)(L"[%s] was unregistered.\n",local_638);
        (*(code *)0x7ffe24c01040)(lVar6);
        (*(code *)0x7ffe24c01040)(lVar4);
        return 1;
      }
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_513D0  FUN_7ff7c8fd13d0  size=62 =====

undefined1 FUN_7ff7c8fd13d0(void)

{
  wchar_t *pwVar1;
  undefined1 in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff7c8fc3dd0(0,
                   L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x70,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff7c8fc3160(0x7ff7c9007000,0x70,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_51410  FUN_7ff7c8fd1410  size=59 =====

void FUN_7ff7c8fd1410(void)

{
  wchar_t *pwVar1;
  undefined1 in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff7c8fc3dd0(0,
                   L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x71,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff7c8fc3160(0x7ff7c9007000,0x71,L"== CRASH == [memory], do not use this function",pwVar1);
  return;
}



// ===== sub_51450  FUN_7ff7c8fd1450  size=62 =====

undefined8 FUN_7ff7c8fd1450(void)

{
  wchar_t *pwVar1;
  undefined1 in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff7c8fc3dd0(0,
                   L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x75,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff7c8fc3160(0x7ff7c9007000,0x75,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_51490  FUN_7ff7c8fd1490  size=62 =====

undefined8 FUN_7ff7c8fd1490(void)

{
  wchar_t *pwVar1;
  undefined1 in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff7c8fc3dd0(0,
                   L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x76,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff7c8fc3160(0x7ff7c9007000,0x76,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_514D0  FUN_7ff7c8fd14d0  size=62 =====

undefined8 FUN_7ff7c8fd14d0(void)

{
  wchar_t *pwVar1;
  undefined1 in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], do not use this function";
  FUN_7ff7c8fc3dd0(0,
                   L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\MemoryManager.h"
                   ,0x77,L"== CRASH == [memory], do not use this function",in_stack_fffffffffffffff8
                  );
  FUN_7ff7c8fc3160(0x7ff7c9007000,0x77,L"== CRASH == [memory], do not use this function",pwVar1);
  return 0;
}



// ===== sub_51510  FUN_7ff7c8fd1510  size=51 =====

undefined4 FUN_7ff7c8fd1510(longlong param_1,longlong param_2)

{
  int in_EAX;
  undefined4 local_res10 [6];
  
  if (param_2 == 2) {
    local_res10[0] = 2;
    in_EAX = (*(code *)0x7ffe253e3be0)(*(undefined8 *)(param_1 + 8),0,local_res10,4);
    if (in_EAX == 0) {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


