// #### module: LogFile.cpp   (6 functions) ####

// ===== sub_344A0  FUN_7ff7c8fb44a0  size=67 =====

void FUN_7ff7c8fb44a0(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                     undefined1 param_5)

{
  (**(code **)*param_1)(param_1,0);
  FUN_7ff7c8f81c10(0x7ff7c9016fe0,param_2,param_3,param_4 & 0xffffffff,param_5);
  return;
}



// ===== sub_344F0  FUN_7ff7c8fb44f0  size=146 =====

undefined8 * FUN_7ff7c8fb44f0(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  *(undefined4 *)(param_1 + 4) = 1;
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)((longlong)param_1 + 0x24) = 1;
  (*(code *)0x7ffe26cd9ee0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fff4e0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  FUN_7ff7c8fd9018();
  return param_1;
}



// ===== sub_34590  FUN_7ff7c8fb4590  size=107 =====

undefined8 * FUN_7ff7c8fb4590(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fff4e0;
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0xb],L"Source\\ReserveSaleJob.cpp",0x46);
  }
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_48DE0  FUN_7ff7c8fc8de0  size=486 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc8de0(undefined8 param_1,undefined8 param_2)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  short *psVar5;
  wchar_t *pwVar6;
  undefined1 auStack_8c8 [32];
  char cVar7;
  short local_878 [8];
  short local_868 [263];
  short asStack_65a [793];
  ulonglong local_28;
  
  local_28 = DAT_7ff7c9014020 ^ (ulonglong)auStack_8c8;
  (*(code *)0x5cbf85bc)(param_2,local_878,3,asStack_65a + 1);
  lVar3 = -1;
  psVar5 = local_878;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  if (lVar3 == -2) {
    (*(code *)0x7ffe253dec70)(0x104,local_868);
    uVar4 = 0xffffffffffffffff;
    psVar5 = local_868;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    (*(code *)0x5cbb6b24)(local_868,&DAT_7ff7c9001fa4,0x104 - (~uVar4 - 1));
    uVar4 = 0xffffffffffffffff;
    psVar5 = local_868;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    (*(code *)0x5cbb6b24)(local_868,param_2,0x104 - (~uVar4 - 1));
    FUN_7ff7c8fc8de0(param_1,local_868);
  }
  else {
    lVar3 = -1;
    psVar5 = asStack_65a;
    do {
      psVar5 = psVar5 + 1;
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
    } while (*psVar5 != 0);
    iVar2 = ~(uint)lVar3 - 1;
    if (1 < iVar2) {
      asStack_65a[iVar2] = 0;
      cVar7 = (char)asStack_65a + '\x02';
      FUN_7ff7c8fc1550();
      FUN_7ff7c8fc8de0(param_1,local_868);
      iVar2 = (*(code *)0x7ffe253f7180)(local_868,0);
      if (iVar2 == 0) {
        iVar2 = (*(code *)0x7ffe253b8640)();
        if (iVar2 != 0xb7) {
          pwVar6 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7c8fc3dd0(0,L"source\\LogFile.cpp",0xe5,L"== CRASH == ASSERT CRASH",cVar7);
          FUN_7ff7c8fc3160(0x7ff7c9004f80,0xe5,L"== CRASH == ASSERT CRASH",pwVar6);
          FUN_7ff7c8fc23f0("source\\LogFile.cpp",0xe5,&DAT_7ff7c8fdc760,pwVar6);
        }
      }
    }
  }
  return;
}



// ===== sub_48FE0  FUN_7ff7c8fc8fe0  size=188 =====

void FUN_7ff7c8fc8fe0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 in_stack_ffffffffffffffdc;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar1 = (*(code *)0x5cbbaba4)(0);
  if ((0 < *(int *)(param_1 + 0xb8)) &&
     (*(longlong *)(param_1 + 0xe8) + *(longlong *)(param_1 + 0xf0) < lVar1)) {
    FUN_7ff7c8fc90a0(param_1);
    *(longlong *)(param_1 + 0xe8) = *(longlong *)(param_1 + 0xe8) + *(longlong *)(param_1 + 0xf0);
  }
  while (param_2 != 0) {
    if (*(char *)(param_2 + 0x8c) == '\0') {
      local_18 = *(undefined8 *)(param_2 + 0x68);
      uStack_10 = *(undefined8 *)(param_2 + 0x70);
      FUN_7ff7c8fc9260(param_1,*(int *)(param_2 + 0x78),&local_18,*(longlong *)(param_2 + 0x80),
                       CONCAT44(in_stack_ffffffffffffffdc,*(undefined4 *)(param_2 + 0x88)),
                       (short *)(param_2 + 0x8e));
    }
    if (*(int *)(param_1 + 8) < 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(longlong *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8);
    }
  }
  FUN_7ff7c8fc90a0(param_1);
  return;
}



// ===== sub_490A0  FUN_7ff7c8fc90a0  size=435 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc90a0(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  undefined1 auStack_298 [32];
  undefined8 local_278;
  undefined4 local_270;
  undefined8 local_268;
  undefined4 local_258;
  undefined4 local_254;
  undefined1 local_250 [40];
  short local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_298;
  local_258 = 0;
  if (0 < *(int *)(param_1 + 0xc0)) {
    (*(code *)0x5cbba410)(local_250,param_1 + 0xe8);
    FUN_7ff7c8fc8b20(param_1,(longlong)local_250,local_228);
    local_268 = 0;
    local_270 = 0x80;
    local_278._0_4_ = 4;
    lVar3 = (*(code *)0x7ffe253f71c0)(local_228,0x40000000,3,0);
    if (lVar3 == -1) {
      iVar4 = 1;
      do {
        (*(code *)0x7ffe253d1a30)(100);
        local_268 = 0;
        local_270 = 0x80;
        local_278._0_4_ = 4;
        lVar3 = (*(code *)0x7ffe253f71c0)(local_228,0x40000000,3);
        if (lVar3 != -1) goto LAB_7ff7c8fc91c0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 100);
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
      uVar1 = *(undefined4 *)(param_1 + 0xe0);
      uVar2 = (*(code *)0x7ffe253b8640)();
      local_278 = CONCAT44(local_278._4_4_,uVar2);
      local_270 = uVar1;
      FUN_7ff7c8fc3160(0x7ff7c9004f80,0x12d,
                       L"[log], file create error, fname:%s, error:%d, trycount:%d",local_228);
    }
    else {
LAB_7ff7c8fc91c0:
      (*(code *)0x5cbb6cb8)(param_1 + 0x300,local_228,0x104);
      local_254 = 0;
      (*(code *)0x7ffe253f7630)(lVar3,0,&local_254,2);
      local_278 = 0;
      (*(code *)0x7ffe253f7690)
                (lVar3,*(undefined8 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xc0),&local_258);
      (*(code *)0x7ffe253f6f10)(lVar3);
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
  }
  return;
}


