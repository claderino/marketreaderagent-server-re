// #### module: Listener.cpp   (105 functions) ####

// ===== sub_54080  FUN_7ff7c8fd4080  size=99 =====

longlong * FUN_7ff7c8fd4080(longlong *param_1)

{
  longlong lVar1;
  
  *param_1 = (longlong)&PTR_FUN_7ff7c90082e0;
  LOCK();
  lVar1 = param_1[4];
  param_1[4] = -1;
  UNLOCK();
  if (lVar1 != -1) {
    (*(code *)0x7ffe24aa0cf0)();
    param_1[3] = 0;
    FUN_7ff7c8f82340(param_1,L"source\\Listener.cpp",0x71);
  }
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_540F0  FUN_7ff7c8fd40f0  size=664 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fd40f0(longlong *param_1,longlong param_2,undefined8 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong *plVar9;
  wchar_t *pwVar10;
  undefined1 auStack_88 [32];
  undefined1 in_stack_ffffffffffffff98;
  undefined1 uVar11;
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = DAT_7ff7c9014020 ^ (ulonglong)auStack_88;
  if (param_1[4] != -1) {
    pwVar10 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Listener.cpp",0x22,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffff98);
    FUN_7ff7c8fc3160(0x7ff7c9008040,0x22,L"== CRASH == ASSERT CRASH",pwVar10);
    FUN_7ff7c8fc23f0("source\\Listener.cpp",0x22,&DAT_7ff7c8fdc760,pwVar10);
  }
  iVar8 = 0;
  uVar11 = 0;
  lVar4 = (*(code *)0x7ffe24a97cd0)(2,1,6,0);
  if (lVar4 == -1) {
    uVar2 = (*(code *)0x7ffe24ab8690)();
    uVar5 = FUN_7ff7c8fc3ea0(L"source\\Listener.cpp",0x29,(ulonglong)uVar2,L"WSASocket()",uVar11);
    goto LAB_7ff7c8fd42d1;
  }
  local_50 = 2;
  local_48 = 0;
  uVar1 = (*(code *)0x7ffe24ab6030)(param_4);
  local_50._0_4_ = CONCAT22(uVar1,(undefined2)local_50);
  iVar3 = (*(code *)0x7ffe24aa2800)(lVar4,&local_50,0x10);
  if (iVar3 == -1) {
    uVar2 = (*(code *)0x7ffe24ab8690)();
    pwVar10 = L"bind()";
    uVar7 = 0x34;
LAB_7ff7c8fd4211:
    FUN_7ff7c8fc3ea0(L"source\\Listener.cpp",uVar7,(ulonglong)uVar2,pwVar10,uVar11);
    uVar5 = (*(code *)0x7ffe24aa0cf0)(lVar4);
    goto LAB_7ff7c8fd42d1;
  }
  if (*(char *)(param_2 + 0x12) == '\0') {
    local_58[0] = 1;
    uVar11 = 4;
    iVar3 = (*(code *)0x7ffe24aa2f60)(lVar4,6,1,local_58);
    if (iVar3 == -1) {
      uVar2 = (*(code *)0x7ffe24ab8690)();
      pwVar10 = L"setsockopt(), TCP_NODELAY, TRUE";
      uVar7 = 0x3e;
      goto LAB_7ff7c8fd4211;
    }
  }
  param_1[4] = lVar4;
  param_1[3] = param_2;
  FUN_7ff7c8f82260((longlong)param_1,L"source\\Listener.cpp",0x47);
  lVar4 = (*(code *)0x7ffe253dfc00)(param_1[4],param_3,param_1,0);
  if (lVar4 == 0) {
    uVar2 = (*(code *)0x7ffe253b8640)();
    pwVar10 = L"CreateIoCompletionPort()";
    uVar7 = 0x4b;
LAB_7ff7c8fd42bd:
    FUN_7ff7c8fc3ea0(L"source\\Listener.cpp",uVar7,(ulonglong)uVar2,pwVar10,uVar11);
  }
  else {
    iVar3 = (*(code *)0x7ffe24abb800)(param_1[4],0x80);
    if (iVar3 == -1) {
      uVar2 = (*(code *)0x7ffe24ab8690)();
      pwVar10 = L"bind()";
      uVar7 = 0x52;
      goto LAB_7ff7c8fd42bd;
    }
    plVar9 = param_1 + 10;
    while( true ) {
      FUN_7ff7c8fd9018();
      *(undefined4 *)(plVar9 + -1) = 2;
      *(int *)plVar9 = iVar8;
      plVar9[1] = -1;
      *(undefined4 *)((longlong)plVar9 + 0x94) = 0x20;
      *(undefined4 *)(plVar9 + 0x13) = 0x20;
      uVar6 = FUN_7ff7c8fd4510((longlong)param_1,iVar8);
      if ((char)uVar6 == '\0') break;
      iVar8 = iVar8 + 1;
      plVar9 = plVar9 + 0x19;
      if (0x7f < iVar8) {
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
    }
  }
  uVar5 = FUN_7ff7c8fd4390(param_1);
LAB_7ff7c8fd42d1:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_54390  FUN_7ff7c8fd4390  size=64 =====

void FUN_7ff7c8fd4390(longlong *param_1)

{
  longlong lVar1;
  
  LOCK();
  lVar1 = param_1[4];
  param_1[4] = -1;
  UNLOCK();
  if (lVar1 != -1) {
    (*(code *)0x7ffe24aa0cf0)();
    param_1[3] = 0;
    FUN_7ff7c8f82340(param_1,L"source\\Listener.cpp",0x71);
  }
  return;
}



// ===== sub_543D0  FUN_7ff7c8fd43d0  size=173 =====

undefined8 FUN_7ff7c8fd43d0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined1 unaff_DIL;
  wchar_t *pwVar3;
  
  if ((param_2 == 0) || (*(int *)(param_2 + 0x20) != 2)) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Listener.cpp",0x77,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9008040,0x77,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\Listener.cpp",0x77,&DAT_7ff7c8fdc760,pwVar3);
  }
  uVar1 = FUN_7ff7c8fd4630(param_1,param_2);
  if (((char)uVar1 == '\0') && (*(longlong *)(param_2 + 0x30) != -1)) {
    (*(code *)0x7ffe24aa0cf0)();
    *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
  }
  *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
  uVar2 = FUN_7ff7c8fd4510(param_1,*(int *)(param_2 + 0x28));
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_54480  FUN_7ff7c8fd4480  size=135 =====

undefined8 FUN_7ff7c8fd4480(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = **(undefined4 **)(param_1 + 0x18);
  uVar2 = (*(code *)0x7ffe24ab8690)();
  FUN_7ff7c8fc3ea0(L"source\\Listener.cpp",0x90,(ulonglong)uVar2,
                   L"[listener], handle failed event received, port:%d, id:%u, socket:%I64x, internal:%I64x"
                   ,(char)uVar1);
  (*(code *)0x7ffe24aa0cf0)(*(undefined8 *)(param_2 + 0x30));
  *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
  uVar3 = FUN_7ff7c8fd4510(param_1,*(int *)(param_2 + 0x28));
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_54510  FUN_7ff7c8fd4510  size=281 =====

ulonglong FUN_7ff7c8fd4510(longlong param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 local_res10 [6];
  undefined1 uVar5;
  
  lVar4 = (longlong)param_2 * 200;
  if (*(longlong *)(lVar4 + 0x58 + param_1) == -1) {
    uVar5 = 0;
    lVar2 = (*(code *)0x7ffe24a97cd0)(2,1,6,0,0,1);
    *(longlong *)(lVar4 + 0x58 + param_1) = lVar2;
    if (lVar2 == -1) {
      uVar1 = (*(code *)0x7ffe24ab8690)();
      uVar3 = FUN_7ff7c8fc3ea0(L"source\\Listener.cpp",0xa0,(ulonglong)uVar1,L"WSASocket()",uVar5);
      return uVar3 & 0xffffffffffffff00;
    }
  }
  uVar5 = 0x20;
  local_res10[0] = 0;
  uVar3 = (*DAT_7ff7c9016720)(*(undefined8 *)(param_1 + 0x20),
                              *(undefined8 *)(lVar4 + 0x58 + param_1),lVar4 + 0x60 + param_1,0,0x20,
                              0x20,local_res10,lVar4 + 0x28 + param_1);
  if ((int)uVar3 == 0) {
    uVar3 = (*(code *)0x7ffe24ab8690)();
    if ((int)uVar3 != 0x3e5) {
      FUN_7ff7c8fc3ea0(L"source\\Listener.cpp",0xae,uVar3 & 0xffffffff,L"AcceptEx()",uVar5);
      uVar3 = (*(code *)0x7ffe24aa0cf0)(*(undefined8 *)(lVar4 + 0x58 + param_1));
      *(undefined8 *)(lVar4 + 0x58 + param_1) = 0xffffffffffffffff;
      return uVar3 & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}



// ===== sub_54630  FUN_7ff7c8fd4630  size=713 =====

ulonglong FUN_7ff7c8fd4630(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  uint7 extraout_var;
  undefined4 extraout_var_00;
  wchar_t *pwVar8;
  undefined4 local_res8 [2];
  undefined1 local_res10 [8];
  undefined1 local_res18 [8];
  longlong local_res20;
  undefined1 in_stack_ffffffffffffffa8;
  undefined1 uVar9;
  undefined1 local_38 [24];
  
  if ((param_2 == 0) || (0x7f < *(uint *)(param_2 + 0x28))) {
    pwVar8 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Listener.cpp",0xba,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffa8);
    FUN_7ff7c8fc3160(0x7ff7c9008040,0xba,L"== CRASH == ASSERT CRASH",pwVar8);
    FUN_7ff7c8fc23f0("source\\Listener.cpp",0xba,&DAT_7ff7c8fdc760,pwVar8);
  }
  if (*(char *)(*(undefined4 **)(param_1 + 0x18) + 4) == '\0') {
    uVar5 = FUN_7ff7c8fc3dd0(0,L"source\\Listener.cpp",0xbe,
                             L"[listener], port is not opened, id:%d, port:%d",
                             (char)**(undefined4 **)(param_1 + 0x18));
    return uVar5 & 0xffffffffffffff00;
  }
  uVar9 = 8;
  iVar3 = (*(code *)0x7ffe24aa2f60)(*(undefined8 *)(param_2 + 0x30),0xffff,0x700b,param_1 + 0x20);
  if (iVar3 == -1) {
    uVar4 = (*(code *)0x7ffe24ab8690)();
    uVar5 = FUN_7ff7c8fc3ea0(L"source\\Listener.cpp",0xc5,(ulonglong)uVar4,L"setsockopt()",uVar9);
    return uVar5 & 0xffffffffffffff00;
  }
  local_res8[0] = 0;
  (*(code *)0x7ffe24aa2f60)(*(undefined8 *)(param_1 + 0x58),0xffff,0x1002,local_res8,4);
  (*(code *)0x7ffe24aa2f60)(*(undefined8 *)(param_1 + 0x58),0xffff,0x1001,local_res8,4);
  (*DAT_7ff7c9016728)(param_2 + 0x38,*(undefined4 *)(param_2 + 0xb8),*(undefined4 *)(param_2 + 0xbc)
                      ,*(undefined4 *)(param_2 + 0xc0),local_38,local_res18,&local_res20,local_res10
                     );
  uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x14);
  sVar2 = (*(code *)0x7ffe24ab6030)(*(undefined2 *)(local_res20 + 2));
  plVar6 = FUN_7ff7c8fd2b20(*(undefined4 **)(param_1 + 0x18),(longlong *)(param_2 + 0x30),
                            *(int *)(local_res20 + 4),sVar2,uVar1);
  if (plVar6 == (longlong *)0x0) {
    uVar1 = **(undefined4 **)(param_1 + 0x18);
    (*(code *)0x7ffe24ab6030)(*(undefined2 *)(local_res20 + 2));
    FUN_7ff7c8fca160();
    uVar5 = FUN_7ff7c8fc3dd0(0,L"source\\Listener.cpp",0xe0,
                             L"[listener], cannot make new session, port:%d, remote-address:(%s:%d)"
                             ,(char)uVar1);
    return uVar5 & 0xffffffffffffff00;
  }
  (*(code *)0x7ffe26c0d780)(plVar6 + 3);
  uVar7 = FUN_7ff7c8fc7730((longlong)plVar6);
  (*(code *)0x7ffe26c0d880)(plVar6 + 3);
  if ((char)uVar7 == '\0') {
    FUN_7ff7c8f82340(plVar6,L"source\\Listener.cpp",0xe6);
    FUN_7ff7c8fd2d00(*(undefined4 **)(param_1 + 0x18),plVar6);
    return (ulonglong)extraout_var << 8;
  }
  iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Listener.cpp",0xeb);
  return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
}



// ===== sub_54900  FUN_7ff7c8fd4900  size=126 =====

undefined8 FUN_7ff7c8fd4900(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (0 < DAT_7ff7c9016808) {
    return 4;
  }
  DAT_7ff7c9016808 = 4000;
  LOCK();
  iVar1 = DAT_7ff7c9016848 + 1;
  UNLOCK();
  iVar2 = DAT_7ff7c9016848 + 1;
  DAT_7ff7c9016848 = iVar1;
  if (iVar2 < 2) {
    uVar3 = (*(code *)0x5cbbaba4)(0);
    (*(code *)0x5cbf9458)(uVar3);
    FUN_7ff7c8fd4980();
    uVar3 = FUN_7ff7c8fd4b30();
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_7ff7c8fd4b30();
      if ((char)uVar3 != '\0') {
        FUN_7ff7c8fd4bb0(*(undefined8 **)(*(longlong *)ThreadLocalStoragePointer + 8));
      }
    }
  }
  return 0;
}



// ===== sub_54980  FUN_7ff7c8fd4980  size=166 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff7c8fd49af) */

void FUN_7ff7c8fd4980(void)

{
  longlong lVar1;
  code *pcVar2;
  
  lVar1 = cpuid_Version_info(1);
  if (PTR_FUN_7ff7c9016588 == (undefined *)0x0) {
    if ((*(uint *)(lVar1 + 0xc) >> 0x19 & 1) == 0) {
      PTR_FUN_7ff7c9016588 = FUN_7ff7c8fd80d0;
      PTR_FUN_7ff7c9016590 = FUN_7ff7c8fd8120;
      pcVar2 = FUN_7ff7c8fd8240;
    }
    else {
      PTR_FUN_7ff7c9016588 = FUN_7ff7c8fd8300;
      PTR_FUN_7ff7c9016590 = FUN_7ff7c8fd8450;
      pcVar2 = FUN_7ff7c8fd8590;
    }
    PTR_FUN_7ff7c9016598 = pcVar2;
  }
  return;
}



// ===== sub_54A30  FUN_7ff7c8fd4a30  size=181 =====

void FUN_7ff7c8fd4a30(longlong *param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == (longlong *)0x0) {
    return;
  }
  cVar1 = *(char *)((longlong)param_1 + 0xc);
  iVar2 = (**(code **)(*param_1 + 0x10))();
  if (iVar2 == 3) {
    *param_1 = (longlong)Aes128::vftable;
    FUN_7ff7c8fd9018();
  }
  else {
    if (iVar2 != 4) {
      if ((iVar2 != 0x41) && (iVar2 != 0x51)) {
        return;
      }
      (**(code **)(*param_1 + 0x40))(param_1,0);
      goto LAB_7ff7c8fd4acb;
    }
    *param_1 = (longlong)Blowfish::vftable;
    *(undefined4 *)(param_1 + 2) = 0xffffffff;
    FUN_7ff7c8fd9018();
  }
  FUN_7ff7c8fd9018();
LAB_7ff7c8fd4acb:
  if (cVar1 != '\0') {
    (*(code *)0x5cbe8d78)(param_1);
  }
  return;
}



// ===== sub_54AF0  FUN_7ff7c8fd4af0  size=50 =====

undefined8 * FUN_7ff7c8fd4af0(undefined8 *param_1)

{
  *param_1 = CryptoMode::vftable;
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    FUN_7ff7c8fd4a30((longlong *)param_1[1]);
    param_1[1] = 0;
  }
  return param_1;
}



// ===== sub_54B30  FUN_7ff7c8fd4b30  size=116 =====

undefined8 FUN_7ff7c8fd4b30(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  puVar2 = ThreadLocalStoragePointer;
  if (*(longlong *)(lVar1 + 8) == 0) {
    puVar2 = (undefined8 *)(*(code *)0x5cbe8cbc)(0x1e0);
    puVar2[3] = Ctr::vftable;
    puVar2[4] = 0;
    puVar2[5] = 0xffffffffffffffff;
    *(undefined4 *)(puVar2 + 0xf) = 0;
    *(undefined1 *)((longlong)puVar2 + 0x7c) = 0;
    puVar2[0xe] = Aes128::vftable;
    *(undefined8 **)(lVar1 + 8) = puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  return CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
}



// ===== sub_54BB0  FUN_7ff7c8fd4bb0  size=171 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fd4bb0(undefined8 *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  undefined8 *local_b0;
  undefined4 local_a8;
  byte local_98 [128];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_d8;
  lVar4 = 0;
  do {
    bVar1 = (*(code *)0x5cbf9474)();
    local_98[lVar4] = bVar1;
    lVar4 = lVar4 + 1;
  } while (lVar4 < 0x80);
  uVar2 = FUN_7ff7c8fd4c60(param_1);
  if ((char)uVar2 != '\0') {
    local_a8 = 0x14;
    local_b8 = 0x14;
    local_b0 = param_1;
    uVar3 = (**(code **)(param_1[3] + 8))(param_1 + 3,param_1 + 0xe,0,param_1);
    uVar2 = CONCAT71((int7)((ulonglong)uVar3 >> 8),(char)uVar3 != '\0');
  }
  return uVar2;
}



// ===== sub_54C60  FUN_7ff7c8fd4c60  size=173 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fd4c60(undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  int local_28 [2];
  undefined1 local_20 [16];
  ulonglong local_10;
  
  local_10 = DAT_7ff7c9014020 ^ (ulonglong)local_28;
  local_28[0] = 0x14;
  local_c8 = *param_1;
  local_c0 = param_1[1];
  local_b8 = *(undefined4 *)(param_1 + 2);
  FUN_7ff7c8fd9012();
  uVar1 = FUN_7ff7c8fd6ef0(local_20,(uint *)&local_c8,0x94,(longlong)param_1,local_28);
  FUN_7ff7c8fd9018();
  return uVar1 & 0xff;
}



// ===== sub_54D30  FUN_7ff7c8fd4d30  size=51 =====

void FUN_7ff7c8fd4d30(void)

{
  FUN_7ff7c8fd9018();
  FUN_7ff7c8fd9018();
  return;
}



// ===== sub_54D80  FUN_7ff7c8fd4d80  size=25 =====

void FUN_7ff7c8fd4d80(void)

{
  (*(code *)PTR_FUN_7ff7c9016590)();
  return;
}



// ===== sub_54DA0  FUN_7ff7c8fd4da0  size=25 =====

void FUN_7ff7c8fd4da0(void)

{
  (*(code *)PTR_FUN_7ff7c9016598)();
  return;
}



// ===== sub_54DE0  FUN_7ff7c8fd4de0  size=248 =====

void FUN_7ff7c8fd4de0(int param_1,longlong param_2,longlong param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  uVar1 = *param_4;
  lVar2 = 0;
  uVar3 = *param_5;
  if (0 < param_1) {
    do {
      uVar1 = uVar1 ^ *(uint *)(param_2 + lVar2 * 4);
      lVar2 = lVar2 + 2;
      uVar3 = uVar3 ^ (*(int *)(param_3 + 0x400 + (ulonglong)(byte)(uVar1 >> 0x10) * 4) +
                       *(int *)(param_3 + (ulonglong)(uVar1 >> 0x18) * 4) ^
                      *(uint *)(param_3 + 0x800 + (ulonglong)(byte)(uVar1 >> 8) * 4)) +
                      *(int *)(param_3 + 0xc00 + (ulonglong)(uVar1 & 0xff) * 4) ^
                      *(uint *)(param_2 + -4 + lVar2 * 4);
      uVar1 = uVar1 ^ (*(int *)(param_3 + 0x400 + (ulonglong)(byte)(uVar3 >> 0x10) * 4) +
                       *(int *)(param_3 + (ulonglong)(uVar3 >> 0x18) * 4) ^
                      *(uint *)(param_3 + 0x800 + (ulonglong)(byte)(uVar3 >> 8) * 4)) +
                      *(int *)(param_3 + 0xc00 + (ulonglong)(uVar3 & 0xff) * 4);
    } while (lVar2 < param_1);
  }
  *param_5 = *(uint *)(param_2 + 0x40) ^ uVar1;
  *param_4 = *(uint *)(param_2 + 0x44) ^ uVar3;
  return;
}



// ===== sub_54EE0  FUN_7ff7c8fd4ee0  size=234 =====

void FUN_7ff7c8fd4ee0(int param_1,longlong param_2,longlong param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_2 + 0x40) ^ *param_5;
  uVar1 = *(uint *)(param_2 + 0x44) ^ *param_4;
  lVar2 = (longlong)(param_1 + -1);
  if (0 < param_1 + -1) {
    do {
      lVar2 = lVar2 + -2;
      uVar4 = uVar3 ^ (*(int *)(param_3 + 0x400 + (ulonglong)(byte)(uVar1 >> 0x10) * 4) +
                       *(int *)(param_3 + (ulonglong)(uVar1 >> 0x18) * 4) ^
                      *(uint *)(param_3 + 0x800 + (ulonglong)(byte)(uVar1 >> 8) * 4)) +
                      *(int *)(param_3 + 0xc00 + (ulonglong)(uVar1 & 0xff) * 4);
      uVar3 = uVar4 ^ *(uint *)(param_2 + 4 + lVar2 * 4);
      uVar1 = uVar1 ^ *(uint *)(param_2 + 8 + lVar2 * 4) ^
              (*(int *)(param_3 + 0x400 + (ulonglong)(byte)(uVar4 >> 0x10) * 4) +
               *(int *)(param_3 + (ulonglong)(uVar4 >> 0x18) * 4) ^
              *(uint *)(param_3 + 0x800 + (ulonglong)(byte)(uVar4 >> 8) * 4)) +
              *(int *)(param_3 + 0xc00 + (ulonglong)(uVar4 & 0xff) * 4);
    } while (0 < lVar2);
  }
  *param_4 = uVar3;
  *param_5 = uVar1;
  return;
}



// ===== sub_54FD0  FUN_7ff7c8fd4fd0  size=53 =====

void FUN_7ff7c8fd4fd0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  FUN_7ff7c8fd9018();
  FUN_7ff7c8fd9018();
  return;
}



// ===== sub_55010  FUN_7ff7c8fd5010  size=1223 =====

ulonglong FUN_7ff7c8fd5010(longlong param_1,longlong param_2,int param_3,int param_4)

{
  uint uVar1;
  ulonglong in_RAX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  if (((param_4 != 0) && (param_4 != 8)) && (param_4 != 0x10)) {
    *(undefined4 *)(param_1 + 8) = 3;
    return in_RAX & 0xffffffffffffff00;
  }
  if (0x34 < param_3 - 4U) {
    *(undefined4 *)(param_1 + 8) = 5;
    return (ulonglong)(uint3)(param_3 - 4U >> 8) << 8;
  }
  if (param_4 == 0) {
    param_4 = 0x10;
  }
  *(int *)(param_1 + 0x10) = param_4;
  *(undefined8 *)(param_1 + 0x14) = 0x85a308d3243f6a88;
  *(undefined8 *)(param_1 + 0x1c) = 0x370734413198a2e;
  *(undefined8 *)(param_1 + 0x24) = 0x299f31d0a4093822;
  *(undefined8 *)(param_1 + 0x2c) = 0xec4e6c89082efa98;
  *(undefined8 *)(param_1 + 0x34) = 0x38d01377452821e6;
  *(undefined8 *)(param_1 + 0x3c) = 0x34e90c6cbe5466cf;
  *(undefined8 *)(param_1 + 0x44) = 0xc97c50ddc0ac29b7;
  *(undefined8 *)(param_1 + 0x4c) = 0xb54709173f84d5b5;
  *(undefined8 *)(param_1 + 0x54) = 0x8979fb1b9216d5d9;
  FUN_7ff7c8fd9012();
  iVar3 = 0;
  lVar7 = 3;
  puVar5 = (uint *)(param_1 + 0x18);
  do {
    lVar8 = lVar7;
    puVar5[-1] = puVar5[-1] ^
                 CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                            *(undefined1 *)((iVar3 + 1) % param_3 + param_2)),
                                   *(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                          *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    *puVar5 = *puVar5 ^ CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                                   *(undefined1 *)((iVar3 + 1) % param_3 + param_2))
                                          ,*(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                                 *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    puVar5[1] = puVar5[1] ^
                CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                           *(undefined1 *)((iVar3 + 1) % param_3 + param_2)),
                                  *(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                         *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    puVar5[2] = puVar5[2] ^
                CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                           *(undefined1 *)((iVar3 + 1) % param_3 + param_2)),
                                  *(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                         *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    puVar5[3] = puVar5[3] ^
                CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                           *(undefined1 *)((iVar3 + 1) % param_3 + param_2)),
                                  *(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                         *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    puVar5[4] = puVar5[4] ^
                CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + param_2),
                                           *(undefined1 *)((iVar3 + 1) % param_3 + param_2)),
                                  *(undefined1 *)((iVar3 + 2) % param_3 + param_2)),
                         *(undefined1 *)((iVar3 + 3) % param_3 + param_2));
    iVar3 = (iVar3 + 4) % param_3;
    puVar5 = puVar5 + 6;
    lVar7 = lVar8 + -1;
  } while (lVar7 != 0);
  uVar4 = 0;
  uVar1 = 0;
  puVar5 = (uint *)(param_1 + 0x18);
  uVar10 = (ulonglong)((int)lVar8 + 8);
  do {
    uVar9 = uVar10;
    lVar7 = 0;
    uVar2 = uVar4;
    if (0 < (longlong)*(int *)(param_1 + 0x10)) {
      do {
        uVar1 = uVar1 ^ *(uint *)(param_1 + 0x14 + lVar7 * 4);
        lVar7 = lVar7 + 2;
        uVar2 = uVar4 ^ (*(int *)(param_1 + 0x45c + (ulonglong)(byte)(uVar1 >> 0x10) * 4) +
                         *(int *)(param_1 + 0x5c + (ulonglong)(uVar1 >> 0x18) * 4) ^
                        *(uint *)(param_1 + 0x85c + (ulonglong)(byte)(uVar1 >> 8) * 4)) +
                        *(int *)(param_1 + 0xc5c + (ulonglong)(uVar1 & 0xff) * 4) ^
                        *(uint *)(param_1 + 0x10 + lVar7 * 4);
        uVar1 = uVar1 ^ (*(int *)(param_1 + 0x45c + (ulonglong)(byte)(uVar2 >> 0x10) * 4) +
                         *(int *)(param_1 + 0x5c + (ulonglong)(uVar2 >> 0x18) * 4) ^
                        *(uint *)(param_1 + 0x85c + (ulonglong)(byte)(uVar2 >> 8) * 4)) +
                        *(int *)(param_1 + 0xc5c + (ulonglong)(uVar2 & 0xff) * 4);
        uVar4 = uVar2;
      } while (lVar7 < *(int *)(param_1 + 0x10));
    }
    uVar4 = *(uint *)(param_1 + 0x54) ^ uVar1;
    uVar1 = *(uint *)(param_1 + 0x58) ^ uVar2;
    uVar10 = uVar9 - 1;
    *puVar5 = uVar4;
    puVar5[-1] = uVar1;
    puVar5 = puVar5 + 2;
  } while (uVar10 != 0);
  puVar5 = (uint *)(param_1 + 0x60);
  uVar10 = (ulonglong)((int)uVar9 + 3);
  do {
    lVar7 = 0x80;
    puVar6 = puVar5;
    do {
      lVar8 = 0;
      uVar2 = uVar4;
      if (0 < (longlong)*(int *)(param_1 + 0x10)) {
        do {
          uVar1 = uVar1 ^ *(uint *)(param_1 + 0x14 + lVar8 * 4);
          lVar8 = lVar8 + 2;
          uVar2 = uVar4 ^ (*(int *)(param_1 + 0x45c + (ulonglong)(byte)(uVar1 >> 0x10) * 4) +
                           *(int *)(param_1 + 0x5c + (ulonglong)(uVar1 >> 0x18) * 4) ^
                          *(uint *)(param_1 + 0x85c + (ulonglong)(byte)(uVar1 >> 8) * 4)) +
                          *(int *)(param_1 + 0xc5c + (ulonglong)(uVar1 & 0xff) * 4) ^
                          *(uint *)(param_1 + 0x10 + lVar8 * 4);
          uVar1 = uVar1 ^ (*(int *)(param_1 + 0x45c + (ulonglong)(byte)(uVar2 >> 0x10) * 4) +
                           *(int *)(param_1 + 0x5c + (ulonglong)(uVar2 >> 0x18) * 4) ^
                          *(uint *)(param_1 + 0x85c + (ulonglong)(byte)(uVar2 >> 8) * 4)) +
                          *(int *)(param_1 + 0xc5c + (ulonglong)(uVar2 & 0xff) * 4);
          uVar4 = uVar2;
        } while (lVar8 < *(int *)(param_1 + 0x10));
      }
      puVar5 = puVar6 + 2;
      uVar4 = *(uint *)(param_1 + 0x54) ^ uVar1;
      uVar1 = *(uint *)(param_1 + 0x58) ^ uVar2;
      lVar7 = lVar7 + -1;
      *puVar6 = uVar4;
      puVar6[-1] = uVar1;
      puVar6 = puVar5;
    } while (lVar7 != 0);
    uVar10 = uVar10 - 1;
  } while (uVar10 != 0);
  *(undefined4 *)(param_1 + 8) = 0;
  return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
}



// ===== sub_554E0  FUN_7ff7c8fd54e0  size=307 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fd54e0(longlong param_1,uint *param_2,int param_3,uint *param_4,int *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 auStackY_98 [32];
  undefined8 local_60;
  ulonglong local_58;
  
  uVar1 = DAT_7ff7c9014020 ^ (ulonglong)auStackY_98;
  local_58 = uVar1;
  if (*(int *)(param_1 + 0x10) < 0) {
    *(undefined4 *)(param_1 + 8) = 8;
  }
  else {
    if ((((param_2 != (uint *)0x0) && (param_4 != (uint *)0x0)) && (param_5 != (int *)0x0)) &&
       (param_3 <= *param_5)) {
      puVar3 = (uint *)((longlong)param_3 + (longlong)param_2);
      puVar5 = param_4;
      for (; param_2 < puVar3; param_2 = (uint *)((longlong)param_2 + uVar2)) {
        uVar2 = (longlong)puVar3 - (longlong)param_2;
        if (uVar2 < 8) {
          local_60 = 0;
          FUN_7ff7c8fd9012();
          puVar4 = (uint *)&local_60;
        }
        else {
          uVar2 = 8;
          puVar4 = param_2;
        }
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
        uVar1 = FUN_7ff7c8fd4de0(*(int *)(param_1 + 0x10),param_1 + 0x14,param_1 + 0x5c,puVar5,
                                 puVar5 + 1);
        puVar5 = puVar5 + 2;
      }
      *param_5 = (int)puVar5 - (int)param_4;
      *(undefined4 *)(param_1 + 8) = 0;
      return CONCAT71((int7)(uVar1 >> 8),1);
    }
    *(undefined4 *)(param_1 + 8) = 3;
  }
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_55620  FUN_7ff7c8fd5620  size=246 =====

longlong FUN_7ff7c8fd5620(longlong param_1,ulonglong param_2,int param_3,uint *param_4,int *param_5)

{
  ulonglong in_RAX;
  uint7 uVar1;
  longlong lVar2;
  uint *puVar3;
  
  uVar1 = (uint7)(in_RAX >> 8);
  if (*(int *)(param_1 + 0x10) < 0) {
    *(undefined4 *)(param_1 + 8) = 8;
    return (ulonglong)uVar1 << 8;
  }
  if ((((param_2 == 0) || (param_4 == (uint *)0x0)) || (param_5 == (int *)0x0)) ||
     (*param_5 < param_3)) {
    *(undefined4 *)(param_1 + 8) = 3;
    return (ulonglong)uVar1 << 8;
  }
  puVar3 = param_4;
  if (param_2 < (longlong)param_3 + param_2) {
    lVar2 = param_2 - (longlong)param_4;
    do {
      *puVar3 = *(uint *)(lVar2 + (longlong)puVar3);
      puVar3[1] = *(uint *)(lVar2 + 4 + (longlong)puVar3);
      FUN_7ff7c8fd4ee0(*(int *)(param_1 + 0x10),param_1 + 0x14,param_1 + 0x5c,puVar3,puVar3 + 1);
      puVar3 = puVar3 + 2;
      in_RAX = lVar2 + (longlong)puVar3;
    } while (in_RAX < (longlong)param_3 + param_2);
  }
  *param_5 = (int)puVar3 - (int)param_4;
  *(undefined4 *)(param_1 + 8) = 0;
  return CONCAT71((int7)(in_RAX >> 8),1);
}



// ===== sub_55720  FUN_7ff7c8fd5720  size=290 =====

bool FUN_7ff7c8fd5720(longlong param_1,longlong *param_2,undefined4 param_3,undefined8 param_4,
                     undefined4 param_5,longlong param_6,int param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined4 local_res10 [2];
  
  if (param_2 != (longlong *)0x0) {
    iVar2 = (**(code **)(*param_2 + 0x18))(param_2);
    if (iVar2 != 0) {
      iVar2 = 0;
      if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
        FUN_7ff7c8fd4a30(*(longlong **)(param_1 + 8));
        *(undefined8 *)(param_1 + 8) = 0;
      }
      *(longlong **)(param_1 + 8) = param_2;
      uVar3 = (**(code **)(*param_2 + 0x18))(param_2);
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      *(undefined4 *)(param_1 + 0x14) = 0;
      cVar1 = (**(code **)**(undefined8 **)(param_1 + 8))
                        (*(undefined8 **)(param_1 + 8),param_4,param_5,param_3);
      bVar6 = false;
      if (cVar1 != '\0') {
        *(undefined8 *)(param_1 + 0x18) = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x28) = 0;
        *(undefined8 *)(param_1 + 0x30) = 0;
        *(undefined8 *)(param_1 + 0x38) = 0;
        *(undefined8 *)(param_1 + 0x40) = 0;
        *(undefined8 *)(param_1 + 0x48) = 0;
        *(undefined8 *)(param_1 + 0x50) = 0;
        puVar5 = (undefined1 *)(param_1 + 0x18);
        while( true ) {
          iVar4 = param_7;
          if (*(int *)(param_1 + 0x10) < param_7) {
            iVar4 = *(int *)(param_1 + 0x10);
          }
          if (iVar4 <= iVar2) break;
          iVar2 = iVar2 + 1;
          *puVar5 = puVar5[(param_6 - param_1) + -0x18];
          puVar5 = puVar5 + 1;
        }
        local_res10[0] = 0x20;
        cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x30))
                          (*(longlong **)(param_1 + 8),param_1 + 0x18,
                           *(undefined4 *)(param_1 + 0x10),param_1 + 0x38,local_res10);
        bVar6 = cVar1 != '\0';
      }
      return bVar6;
    }
  }
  return false;
}



// ===== sub_55850  FUN_7ff7c8fd5850  size=180 =====

undefined8 FUN_7ff7c8fd5850(longlong param_1,longlong param_2,int param_3,byte *param_4)

{
  longlong in_RAX;
  char *pcVar1;
  ulonglong uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 local_res18 [4];
  
  if (param_3 != 0) {
    pbVar4 = param_4;
    do {
      if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10)) {
        iVar3 = 0;
        if (0 < *(int *)(param_1 + 0x10)) {
          pcVar1 = (char *)(param_1 + 0x18);
          do {
            *pcVar1 = *pcVar1 + '\x01';
            if (*pcVar1 != '\0') break;
            iVar3 = iVar3 + 1;
            pcVar1 = pcVar1 + 1;
          } while (iVar3 < *(int *)(param_1 + 0x10));
        }
        local_res18[0] = 0x20;
        uVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x30))
                          (*(longlong **)(param_1 + 8),param_1 + 0x18,
                           *(undefined4 *)(param_1 + 0x10),param_1 + 0x38,local_res18);
        if ((char)uVar2 == '\0') {
          return uVar2 & 0xffffffffffffff00;
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      in_RAX = (longlong)*(int *)(param_1 + 0x14);
      *pbVar4 = *(byte *)(in_RAX + 0x38 + param_1) ^ pbVar4[param_2 - (longlong)param_4];
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      param_3 = param_3 + -1;
      pbVar4 = pbVar4 + 1;
    } while (param_3 != 0);
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// ===== sub_55910  FUN_7ff7c8fd5910  size=26 =====

void FUN_7ff7c8fd5910(longlong *param_1)

{
  (**(code **)(*param_1 + 0x10))();
  return;
}



// ===== sub_55930  FUN_7ff7c8fd5930  size=5553 =====

void FUN_7ff7c8fd5930(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  
  uVar21 = param_2[3];
  uVar18 = param_2[1];
  uVar17 = param_2[2];
  iVar1 = *param_1;
  iVar2 = param_1[1];
  uVar19 = (uVar21 ^ uVar17 ^ uVar18) + *param_2 + iVar1;
  uVar19 = (uVar19 * 0x800 | uVar19 >> 0x15) + param_2[4];
  uVar17 = uVar17 << 10 | uVar17 >> 0x16;
  uVar20 = (uVar17 ^ uVar18 ^ uVar19) + iVar2 + param_2[4];
  iVar3 = param_1[2];
  uVar20 = (uVar20 * 0x4000 | uVar20 >> 0x12) + uVar21;
  uVar18 = uVar18 << 10 | uVar18 >> 0x16;
  uVar21 = (uVar20 ^ uVar18 ^ uVar19) + iVar3 + uVar21;
  iVar4 = param_1[3];
  uVar22 = (uVar21 * 0x8000 | uVar21 >> 0x11) + uVar17;
  uVar19 = uVar19 * 0x400 | uVar19 >> 0x16;
  iVar5 = param_1[4];
  uVar17 = (uVar20 ^ uVar22 ^ uVar19) + iVar4 + uVar17;
  uVar23 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar18;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  iVar6 = param_1[5];
  uVar18 = (uVar17 ^ uVar22 ^ uVar23) + iVar5 + uVar18;
  uVar21 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar19;
  uVar20 = uVar22 * 0x400 | uVar22 >> 0x16;
  iVar7 = param_1[6];
  uVar19 = (uVar20 ^ uVar23 ^ uVar21) + iVar6 + uVar19;
  uVar18 = (uVar19 * 0x100 | uVar19 >> 0x18) + uVar17;
  uVar22 = uVar23 * 0x400 | uVar23 >> 0x16;
  iVar8 = param_1[7];
  uVar17 = (uVar22 ^ uVar21 ^ uVar18) + iVar7 + uVar17;
  uVar17 = (uVar17 * 0x80 | uVar17 >> 0x19) + uVar20;
  uVar21 = uVar21 * 0x400 | uVar21 >> 0x16;
  iVar9 = param_1[10];
  iVar10 = param_1[0xc];
  iVar11 = param_1[0xe];
  iVar12 = param_1[0xf];
  iVar13 = param_1[8];
  uVar20 = (uVar17 ^ uVar21 ^ uVar18) + iVar8 + uVar20;
  uVar19 = (uVar20 * 0x200 | uVar20 >> 0x17) + uVar22;
  uVar18 = uVar18 * 0x400 | uVar18 >> 0x16;
  iVar14 = param_1[9];
  uVar22 = (uVar17 ^ uVar19 ^ uVar18) + iVar13 + uVar22;
  uVar20 = (uVar22 * 0x800 | uVar22 >> 0x15) + uVar21;
  uVar17 = uVar17 * 0x400 | uVar17 >> 0x16;
  uVar21 = (uVar17 ^ uVar19 ^ uVar20) + iVar14 + uVar21;
  uVar23 = (uVar21 * 0x2000 | uVar21 >> 0x13) + uVar18;
  uVar19 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = (uVar19 ^ uVar20 ^ uVar23) + iVar9 + uVar18;
  iVar15 = param_1[0xb];
  uVar21 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar22 = uVar20 * 0x400 | uVar20 >> 0x16;
  iVar16 = param_1[0xd];
  uVar17 = (uVar22 ^ uVar23 ^ uVar21) + iVar15 + uVar17;
  uVar25 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar20 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar19 = (uVar25 ^ uVar20 ^ uVar21) + iVar10 + uVar19;
  uVar18 = (uVar19 * 0x40 | uVar19 >> 0x1a) + uVar22;
  uVar17 = uVar21 * 0x400 | uVar21 >> 0x16;
  uVar22 = (uVar25 ^ uVar18 ^ uVar17) + iVar16 + uVar22;
  uVar19 = (uVar22 * 0x80 | uVar22 >> 0x19) + uVar20;
  uVar21 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar20 = (uVar21 ^ uVar18 ^ uVar19) + iVar11 + uVar20;
  uVar22 = (uVar20 * 0x200 | uVar20 >> 0x17) + uVar17;
  uVar18 = uVar18 * 0x400 | uVar18 >> 0x16;
  uVar17 = (uVar18 ^ uVar19 ^ uVar22) + iVar12 + uVar17;
  uVar20 = (uVar17 * 0x100 | uVar17 >> 0x18) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = (~uVar20 & uVar17 | uVar22 & uVar20) + iVar8 + 0x5a827999 + uVar21;
  uVar19 = (uVar21 * 0x80 | uVar21 >> 0x19) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar19 & uVar21 | uVar19 & uVar20) + iVar5 + 0x5a827999 + uVar18;
  uVar22 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar22 & uVar18 | uVar19 & uVar22) + iVar16 + 0x5a827999 + uVar17;
  uVar20 = (uVar17 * 0x100 | uVar17 >> 0x18) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = (~uVar20 & uVar17 | uVar22 & uVar20) + iVar2 + 0x5a827999 + uVar21;
  uVar23 = (uVar21 * 0x2000 | uVar21 >> 0x13) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar23 & uVar21 | uVar20 & uVar23) + iVar9 + 0x5a827999 + uVar18;
  uVar22 = (uVar18 * 0x800 | uVar18 >> 0x15) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar22 & uVar18 | uVar23 & uVar22) + iVar7 + 0x5a827999 + uVar17;
  uVar19 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar21;
  uVar17 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar21 = (~uVar19 & uVar17 | uVar19 & uVar22) + iVar12 + 0x5a827999 + uVar21;
  uVar20 = (uVar21 * 0x80 | uVar21 >> 0x19) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar20 & uVar21 | uVar19 & uVar20) + iVar4 + 0x5a827999 + uVar18;
  uVar23 = (uVar18 * 0x8000 | uVar18 >> 0x11) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar23 & uVar18 | uVar20 & uVar23) + iVar10 + 0x5a827999 + uVar17;
  uVar19 = (uVar17 * 0x80 | uVar17 >> 0x19) + uVar21;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar21 = (~uVar19 & uVar17 | uVar23 & uVar19) + iVar1 + 0x5a827999 + uVar21;
  uVar22 = (uVar21 * 0x1000 | uVar21 >> 0x14) + uVar18;
  uVar21 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar18 = (~uVar22 & uVar21 | uVar19 & uVar22) + iVar14 + 0x5a827999 + uVar18;
  uVar20 = (uVar18 * 0x8000 | uVar18 >> 0x11) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar20 & uVar18 | uVar20 & uVar22) + iVar6 + 0x5a827999 + uVar17;
  uVar19 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = (~uVar19 & uVar17 | uVar20 & uVar19) + iVar3 + 0x5a827999 + uVar21;
  uVar22 = (uVar21 * 0x800 | uVar21 >> 0x15) + uVar18;
  uVar21 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = (~uVar22 & uVar21 | uVar19 & uVar22) + iVar11 + 0x5a827999 + uVar18;
  uVar20 = (uVar18 * 0x80 | uVar18 >> 0x19) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar20 & uVar18 | uVar22 & uVar20) + iVar15 + 0x5a827999 + uVar17;
  uVar23 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = (~uVar23 & uVar17 | uVar20 & uVar23) + iVar13 + 0x5a827999 + uVar21;
  uVar22 = (uVar21 * 0x1000 | uVar21 >> 0x14) + uVar18;
  uVar21 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = ((~uVar23 | uVar22) ^ uVar21) + iVar4 + 0x6ed9eba1 + uVar18;
  uVar19 = (uVar18 * 0x800 | uVar18 >> 0x15) + uVar17;
  uVar18 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar17 = ((~uVar22 | uVar19) ^ uVar18) + iVar9 + 0x6ed9eba1 + uVar17;
  uVar20 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = ((~uVar19 | uVar20) ^ uVar17) + iVar11 + 0x6ed9eba1 + uVar21;
  uVar22 = (uVar21 * 0x40 | uVar21 >> 0x1a) + uVar18;
  uVar21 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = ((~uVar20 | uVar22) ^ uVar21) + iVar5 + 0x6ed9eba1 + uVar18;
  uVar19 = (uVar18 * 0x80 | uVar18 >> 0x19) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar22 | uVar19) ^ uVar18) + iVar14 + 0x6ed9eba1 + uVar17;
  uVar20 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = ((~uVar19 | uVar20) ^ uVar17) + iVar12 + 0x6ed9eba1 + uVar21;
  uVar22 = (uVar21 * 0x200 | uVar21 >> 0x17) + uVar18;
  uVar21 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = ((~uVar20 | uVar22) ^ uVar21) + iVar13 + 0x6ed9eba1 + uVar18;
  uVar19 = (uVar18 * 0x2000 | uVar18 >> 0x13) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar22 | uVar19) ^ uVar18) + iVar2 + 0x6ed9eba1 + uVar17;
  uVar20 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = ((~uVar19 | uVar20) ^ uVar17) + iVar3 + 0x6ed9eba1 + uVar21;
  uVar22 = (uVar21 * 0x4000 | uVar21 >> 0x12) + uVar18;
  uVar21 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = ((~uVar20 | uVar22) ^ uVar21) + iVar8 + 0x6ed9eba1 + uVar18;
  uVar19 = (uVar18 * 0x100 | uVar18 >> 0x18) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar22 | uVar19) ^ uVar18) + iVar1 + 0x6ed9eba1 + uVar17;
  uVar23 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = ((~uVar19 | uVar23) ^ uVar17) + iVar7 + 0x6ed9eba1 + uVar21;
  uVar20 = (uVar21 * 0x40 | uVar21 >> 0x1a) + uVar18;
  uVar21 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = ((~uVar23 | uVar20) ^ uVar21) + iVar16 + 0x6ed9eba1 + uVar18;
  uVar19 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar18 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar17 = ((~uVar20 | uVar19) ^ uVar18) + iVar15 + 0x6ed9eba1 + uVar17;
  uVar22 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar21;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar21 = ((~uVar19 | uVar22) ^ uVar17) + iVar6 + 0x6ed9eba1 + uVar21;
  uVar23 = (uVar21 * 0x80 | uVar21 >> 0x19) + uVar18;
  uVar21 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar18 = ((~uVar22 | uVar23) ^ uVar21) + iVar10 + 0x6ed9eba1 + uVar18;
  uVar25 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = (~uVar18 & uVar23 | uVar25 & uVar18) + iVar2 + -0x70e44324 + uVar17;
  uVar20 = (uVar17 * 0x800 | uVar17 >> 0x15) + uVar21;
  uVar17 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar21 = (~uVar17 & uVar25 | uVar17 & uVar20) + iVar14 + -0x70e44324 + uVar21;
  uVar19 = (uVar21 * 0x1000 | uVar21 >> 0x14) + uVar18;
  uVar21 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar18 = (~uVar21 & uVar20 | uVar21 & uVar19) + iVar15 + -0x70e44324 + uVar18;
  uVar22 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar18 & uVar19 | uVar18 & uVar22) + iVar9 + -0x70e44324 + uVar17;
  uVar23 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = (~uVar17 & uVar22 | uVar23 & uVar17) + iVar1 + -0x70e44324 + uVar21;
  uVar25 = (uVar21 * 0x4000 | uVar21 >> 0x12) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar21 & uVar23 | uVar25 & uVar21) + iVar13 + -0x70e44324 + uVar18;
  uVar20 = (uVar18 * 0x8000 | uVar18 >> 0x11) + uVar17;
  uVar18 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar17 = (~uVar18 & uVar25 | uVar18 & uVar20) + iVar10 + -0x70e44324 + uVar17;
  uVar19 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar21;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar21 = (~uVar17 & uVar20 | uVar17 & uVar19) + iVar5 + -0x70e44324 + uVar21;
  uVar22 = (uVar21 * 0x100 | uVar21 >> 0x18) + uVar18;
  uVar21 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = (~uVar21 & uVar19 | uVar21 & uVar22) + iVar16 + -0x70e44324 + uVar18;
  uVar23 = (uVar18 * 0x200 | uVar18 >> 0x17) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar18 & uVar22 | uVar23 & uVar18) + iVar4 + -0x70e44324 + uVar17;
  uVar19 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = (~uVar17 & uVar23 | uVar19 & uVar17) + iVar8 + -0x70e44324 + uVar21;
  uVar20 = (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar18;
  uVar21 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar18 = (~uVar21 & uVar19 | uVar21 & uVar20) + iVar12 + -0x70e44324 + uVar18;
  uVar23 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar18 & uVar20 | uVar18 & uVar23) + iVar11 + -0x70e44324 + uVar17;
  uVar19 = (uVar17 * 0x100 | uVar17 >> 0x18) + uVar21;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar21 = (~uVar17 & uVar23 | uVar17 & uVar19) + iVar6 + -0x70e44324 + uVar21;
  uVar22 = (uVar21 * 0x40 | uVar21 >> 0x1a) + uVar18;
  uVar21 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar18 = (~uVar21 & uVar19 | uVar22 & uVar21) + iVar7 + -0x70e44324 + uVar18;
  uVar23 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar18 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar17 = (~uVar18 & uVar22 | uVar23 & uVar18) + iVar3 + -0x70e44324 + uVar17;
  uVar20 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar21;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar21 = ((~uVar17 | uVar23) ^ uVar20) + iVar5 + -0x56ac02b2 + uVar21;
  uVar19 = (uVar21 * 0x200 | uVar21 >> 0x17) + uVar18;
  uVar21 = uVar23 * 0x400 | uVar23 >> 0x16;
  uVar18 = ((~uVar21 | uVar20) ^ uVar19) + iVar1 + -0x56ac02b2 + uVar18;
  uVar22 = (uVar18 * 0x8000 | uVar18 >> 0x11) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar18 | uVar19) ^ uVar22) + iVar6 + -0x56ac02b2 + uVar17;
  uVar20 = (uVar17 * 0x20 | uVar17 >> 0x1b) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = ((~uVar17 | uVar22) ^ uVar20) + iVar14 + -0x56ac02b2 + uVar21;
  uVar19 = (uVar21 * 0x800 | uVar21 >> 0x15) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar21 | uVar20) ^ uVar19) + iVar8 + -0x56ac02b2 + uVar18;
  uVar22 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar18 | uVar19) ^ uVar22) + iVar10 + -0x56ac02b2 + uVar17;
  uVar20 = (uVar17 * 0x100 | uVar17 >> 0x18) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = ((~uVar17 | uVar22) ^ uVar20) + iVar3 + -0x56ac02b2 + uVar21;
  uVar19 = (uVar21 * 0x2000 | uVar21 >> 0x13) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar21 | uVar20) ^ uVar19) + iVar9 + -0x56ac02b2 + uVar18;
  uVar22 = (uVar18 * 0x1000 | uVar18 >> 0x14) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar18 | uVar19) ^ uVar22) + iVar11 + -0x56ac02b2 + uVar17;
  uVar20 = (uVar17 * 0x20 | uVar17 >> 0x1b) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = ((~uVar17 | uVar22) ^ uVar20) + iVar2 + -0x56ac02b2 + uVar21;
  uVar19 = (uVar21 * 0x1000 | uVar21 >> 0x14) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar21 | uVar20) ^ uVar19) + iVar4 + -0x56ac02b2 + uVar18;
  uVar22 = (uVar18 * 0x2000 | uVar18 >> 0x13) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar18 | uVar19) ^ uVar22) + iVar13 + -0x56ac02b2 + uVar17;
  uVar20 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar21;
  uVar17 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = ((~uVar17 | uVar22) ^ uVar20) + iVar15 + -0x56ac02b2 + uVar21;
  uVar19 = (uVar21 * 0x800 | uVar21 >> 0x15) + uVar18;
  uVar21 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar21 | uVar20) ^ uVar19) + iVar7 + -0x56ac02b2 + uVar18;
  uVar27 = (uVar18 * 0x100 | uVar18 >> 0x18) + uVar17;
  uVar29 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar29 | uVar19) ^ uVar27) + iVar12 + -0x56ac02b2 + uVar17;
  uVar23 = (uVar17 * 0x20 | uVar17 >> 0x1b) + uVar21;
  uVar28 = uVar19 * 0x400 | uVar19 >> 0x16;
  uVar21 = ((~uVar28 | uVar27) ^ uVar23) + iVar16 + -0x56ac02b2 + uVar21;
  uVar17 = param_2[3];
  uVar19 = param_2[2];
  uVar20 = param_2[1];
  uVar18 = ((~uVar17 | uVar19) ^ uVar20) + iVar6 + 0x50a28be6 + *param_2;
  uVar22 = (uVar18 * 0x100 | uVar18 >> 0x18) + param_2[4];
  uVar19 = uVar19 << 10 | uVar19 >> 0x16;
  uVar18 = ((~uVar19 | uVar20) ^ uVar22) + iVar11 + 0x50a28be6 + param_2[4];
  uVar25 = (uVar18 * 0x200 | uVar18 >> 0x17) + uVar17;
  uVar18 = uVar20 << 10 | uVar20 >> 0x16;
  uVar17 = ((~uVar18 | uVar22) ^ uVar25) + iVar8 + 0x50a28be6 + uVar17;
  uVar24 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar19;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar19 = ((~uVar17 | uVar25) ^ uVar24) + iVar1 + 0x50a28be6 + uVar19;
  uVar26 = (uVar19 * 0x800 | uVar19 >> 0x15) + uVar18;
  uVar19 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar18 = ((~uVar19 | uVar24) ^ uVar26) + iVar14 + 0x50a28be6 + uVar18;
  uVar20 = (uVar18 * 0x2000 | uVar18 >> 0x13) + uVar17;
  uVar18 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar17 = ((~uVar18 | uVar26) ^ uVar20) + iVar3 + 0x50a28be6 + uVar17;
  uVar22 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar17 = uVar26 * 0x400 | uVar26 >> 0x16;
  uVar19 = ((~uVar17 | uVar20) ^ uVar22) + iVar15 + 0x50a28be6 + uVar19;
  uVar25 = (uVar19 * 0x8000 | uVar19 >> 0x11) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = ((~uVar19 | uVar22) ^ uVar25) + iVar5 + 0x50a28be6 + uVar18;
  uVar20 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = ((~uVar18 | uVar25) ^ uVar20) + iVar16 + 0x50a28be6 + uVar17;
  uVar22 = (uVar17 * 0x80 | uVar17 >> 0x19) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar17 | uVar20) ^ uVar22) + iVar7 + 0x50a28be6 + uVar19;
  uVar25 = (uVar19 * 0x80 | uVar19 >> 0x19) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = ((~uVar19 | uVar22) ^ uVar25) + iVar12 + 0x50a28be6 + uVar18;
  uVar20 = (uVar18 * 0x100 | uVar18 >> 0x18) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = ((~uVar18 | uVar25) ^ uVar20) + iVar13 + 0x50a28be6 + uVar17;
  uVar22 = (uVar17 * 0x800 | uVar17 >> 0x15) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar17 | uVar20) ^ uVar22) + iVar2 + 0x50a28be6 + uVar19;
  uVar25 = (uVar19 * 0x4000 | uVar19 >> 0x12) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = ((~uVar19 | uVar22) ^ uVar25) + iVar9 + 0x50a28be6 + uVar18;
  uVar20 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = ((~uVar18 | uVar25) ^ uVar20) + iVar4 + 0x50a28be6 + uVar17;
  uVar22 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar17 | uVar20) ^ uVar22) + iVar10 + 0x50a28be6 + uVar19;
  uVar25 = (uVar19 * 0x40 | uVar19 >> 0x1a) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = (~uVar19 & uVar22 | uVar19 & uVar25) + iVar7 + 0x5c4dd124 + uVar18;
  uVar20 = (uVar18 * 0x200 | uVar18 >> 0x17) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = (~uVar18 & uVar25 | uVar20 & uVar18) + iVar15 + 0x5c4dd124 + uVar17;
  uVar22 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = (~uVar17 & uVar20 | uVar22 & uVar17) + iVar4 + 0x5c4dd124 + uVar19;
  uVar25 = (uVar19 * 0x8000 | uVar19 >> 0x11) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = (~uVar19 & uVar22 | uVar19 & uVar25) + iVar8 + 0x5c4dd124 + uVar18;
  uVar24 = (uVar18 * 0x80 | uVar18 >> 0x19) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = (~uVar18 & uVar25 | uVar18 & uVar24) + iVar1 + 0x5c4dd124 + uVar17;
  uVar26 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = (~uVar17 & uVar24 | uVar17 & uVar26) + iVar16 + 0x5c4dd124 + uVar19;
  uVar20 = (uVar19 * 0x100 | uVar19 >> 0x18) + uVar18;
  uVar19 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar18 = (~uVar19 & uVar26 | uVar20 & uVar19) + iVar6 + 0x5c4dd124 + uVar18;
  uVar22 = (uVar18 * 0x200 | uVar18 >> 0x17) + uVar17;
  uVar18 = uVar26 * 0x400 | uVar26 >> 0x16;
  uVar17 = (~uVar18 & uVar20 | uVar22 & uVar18) + iVar9 + 0x5c4dd124 + uVar17;
  uVar25 = (uVar17 * 0x800 | uVar17 >> 0x15) + uVar19;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar19 = (~uVar17 & uVar22 | uVar17 & uVar25) + iVar11 + 0x5c4dd124 + uVar19;
  uVar24 = (uVar19 * 0x80 | uVar19 >> 0x19) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar19 & uVar25 | uVar19 & uVar24) + iVar12 + 0x5c4dd124 + uVar18;
  uVar22 = (uVar18 * 0x80 | uVar18 >> 0x19) + uVar17;
  uVar18 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar17 = (~uVar18 & uVar24 | uVar18 & uVar22) + iVar13 + 0x5c4dd124 + uVar17;
  uVar20 = (uVar17 * 0x1000 | uVar17 >> 0x14) + uVar19;
  uVar17 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar19 = (~uVar17 & uVar22 | uVar20 & uVar17) + iVar10 + 0x5c4dd124 + uVar19;
  uVar25 = (uVar19 * 0x80 | uVar19 >> 0x19) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar19 & uVar20 | uVar25 & uVar19) + iVar5 + 0x5c4dd124 + uVar18;
  uVar22 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar18 & uVar25 | uVar18 & uVar22) + iVar14 + 0x5c4dd124 + uVar17;
  uVar20 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = (~uVar17 & uVar22 | uVar17 & uVar20) + iVar2 + 0x5c4dd124 + uVar19;
  uVar25 = (uVar19 * 0x2000 | uVar19 >> 0x13) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar19 & uVar20 | uVar19 & uVar25) + iVar3 + 0x5c4dd124 + uVar18;
  uVar22 = (uVar18 * 0x800 | uVar18 >> 0x15) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar25 | uVar22) ^ uVar18) + iVar12 + 0x6d703ef3 + uVar17;
  uVar20 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar22 | uVar20) ^ uVar17) + iVar6 + 0x6d703ef3 + uVar19;
  uVar25 = (uVar19 * 0x80 | uVar19 >> 0x19) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar20 | uVar25) ^ uVar19) + iVar2 + 0x6d703ef3 + uVar18;
  uVar22 = (uVar18 * 0x8000 | uVar18 >> 0x11) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar25 | uVar22) ^ uVar18) + iVar4 + 0x6d703ef3 + uVar17;
  uVar20 = (uVar17 * 0x800 | uVar17 >> 0x15) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar22 | uVar20) ^ uVar17) + iVar8 + 0x6d703ef3 + uVar19;
  uVar25 = (uVar19 * 0x100 | uVar19 >> 0x18) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar20 | uVar25) ^ uVar19) + iVar11 + 0x6d703ef3 + uVar18;
  uVar22 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar25 | uVar22) ^ uVar18) + iVar7 + 0x6d703ef3 + uVar17;
  uVar20 = (uVar17 * 0x40 | uVar17 >> 0x1a) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar22 | uVar20) ^ uVar17) + iVar14 + 0x6d703ef3 + uVar19;
  uVar25 = (uVar19 * 0x4000 | uVar19 >> 0x12) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar20 | uVar25) ^ uVar19) + iVar15 + 0x6d703ef3 + uVar18;
  uVar22 = (uVar18 * 0x1000 | uVar18 >> 0x14) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = ((~uVar25 | uVar22) ^ uVar18) + iVar13 + 0x6d703ef3 + uVar17;
  uVar24 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar22 | uVar24) ^ uVar17) + iVar10 + 0x6d703ef3 + uVar19;
  uVar25 = (uVar19 * 0x20 | uVar19 >> 0x1b) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = ((~uVar24 | uVar25) ^ uVar19) + iVar3 + 0x6d703ef3 + uVar18;
  uVar20 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar18 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar17 = ((~uVar25 | uVar20) ^ uVar18) + iVar9 + 0x6d703ef3 + uVar17;
  uVar22 = (uVar17 * 0x2000 | uVar17 >> 0x13) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = ((~uVar20 | uVar22) ^ uVar17) + iVar1 + 0x6d703ef3 + uVar19;
  uVar25 = (uVar19 * 0x2000 | uVar19 >> 0x13) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = ((~uVar22 | uVar25) ^ uVar19) + iVar5 + 0x6d703ef3 + uVar18;
  uVar24 = (uVar18 * 0x80 | uVar18 >> 0x19) + uVar17;
  uVar18 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar17 = ((~uVar25 | uVar24) ^ uVar18) + iVar16 + 0x6d703ef3 + uVar17;
  uVar26 = (uVar17 * 0x20 | uVar17 >> 0x1b) + uVar19;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar19 = (~uVar26 & uVar17 | uVar24 & uVar26) + iVar13 + 0x7a6d76e9 + uVar19;
  uVar20 = (uVar19 * 0x8000 | uVar19 >> 0x11) + uVar18;
  uVar19 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar18 = (~uVar20 & uVar19 | uVar26 & uVar20) + iVar7 + 0x7a6d76e9 + uVar18;
  uVar22 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar18 = uVar26 * 0x400 | uVar26 >> 0x16;
  uVar17 = (~uVar22 & uVar18 | uVar20 & uVar22) + iVar5 + 0x7a6d76e9 + uVar17;
  uVar25 = (uVar17 * 0x100 | uVar17 >> 0x18) + uVar19;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar19 = (~uVar25 & uVar17 | uVar22 & uVar25) + iVar2 + 0x7a6d76e9 + uVar19;
  uVar24 = (uVar19 * 0x800 | uVar19 >> 0x15) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar24 & uVar19 | uVar24 & uVar25) + iVar4 + 0x7a6d76e9 + uVar18;
  uVar26 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar18 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar17 = (~uVar26 & uVar18 | uVar24 & uVar26) + iVar15 + 0x7a6d76e9 + uVar17;
  uVar20 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar19;
  uVar17 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar19 = (~uVar20 & uVar17 | uVar26 & uVar20) + iVar12 + 0x7a6d76e9 + uVar19;
  uVar22 = (uVar19 * 0x40 | uVar19 >> 0x1a) + uVar18;
  uVar19 = uVar26 * 0x400 | uVar26 >> 0x16;
  uVar18 = (~uVar22 & uVar19 | uVar20 & uVar22) + iVar1 + 0x7a6d76e9 + uVar18;
  uVar25 = (uVar18 * 0x4000 | uVar18 >> 0x12) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar25 & uVar18 | uVar22 & uVar25) + iVar6 + 0x7a6d76e9 + uVar17;
  uVar20 = (uVar17 * 0x40 | uVar17 >> 0x1a) + uVar19;
  uVar17 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar19 = (~uVar20 & uVar17 | uVar20 & uVar25) + iVar10 + 0x7a6d76e9 + uVar19;
  uVar24 = (uVar19 * 0x200 | uVar19 >> 0x17) + uVar18;
  uVar19 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar18 = (~uVar24 & uVar19 | uVar20 & uVar24) + iVar3 + 0x7a6d76e9 + uVar18;
  uVar22 = (uVar18 * 0x1000 | uVar18 >> 0x14) + uVar17;
  uVar18 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar22 & uVar18 | uVar24 & uVar22) + iVar16 + 0x7a6d76e9 + uVar17;
  uVar20 = (uVar17 * 0x200 | uVar17 >> 0x17) + uVar19;
  uVar17 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar19 = (~uVar20 & uVar17 | uVar22 & uVar20) + iVar14 + 0x7a6d76e9 + uVar19;
  uVar24 = (uVar19 * 0x1000 | uVar19 >> 0x14) + uVar18;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar18 = (~uVar24 & uVar19 | uVar20 & uVar24) + iVar8 + 0x7a6d76e9 + uVar18;
  uVar25 = (uVar18 * 0x20 | uVar18 >> 0x1b) + uVar17;
  uVar20 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar17 = (~uVar25 & uVar20 | uVar25 & uVar24) + iVar9 + 0x7a6d76e9 + uVar17;
  uVar22 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar24 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar19 = (~uVar22 & uVar24 | uVar25 & uVar22) + iVar11 + 0x7a6d76e9 + uVar19;
  uVar18 = (uVar19 * 0x100 | uVar19 >> 0x18) + uVar20;
  uVar25 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar20 = (uVar25 ^ uVar22 ^ uVar18) + iVar10 + uVar20;
  uVar17 = (uVar20 * 0x100 | uVar20 >> 0x18) + uVar24;
  uVar19 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar24 = (uVar19 ^ uVar18 ^ uVar17) + iVar12 + uVar24;
  uVar20 = (uVar24 * 0x20 | uVar24 >> 0x1b) + uVar25;
  uVar18 = uVar18 * 0x400 | uVar18 >> 0x16;
  uVar25 = (uVar18 ^ uVar17 ^ uVar20) + iVar9 + uVar25;
  uVar25 = (uVar25 * 0x1000 | uVar25 >> 0x14) + uVar19;
  uVar17 = uVar17 * 0x400 | uVar17 >> 0x16;
  uVar19 = (uVar25 ^ uVar17 ^ uVar20) + iVar5 + uVar19;
  uVar22 = (uVar19 * 0x200 | uVar19 >> 0x17) + uVar18;
  uVar19 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar18 = (uVar25 ^ uVar22 ^ uVar19) + iVar2 + uVar18;
  uVar20 = (uVar18 * 0x1000 | uVar18 >> 0x14) + uVar17;
  uVar25 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar17 = (uVar25 ^ uVar22 ^ uVar20) + iVar6 + uVar17;
  uVar18 = (uVar17 * 0x20 | uVar17 >> 0x1b) + uVar19;
  uVar22 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar19 = (uVar22 ^ uVar20 ^ uVar18) + iVar13 + uVar19;
  uVar17 = (uVar19 * 0x4000 | uVar19 >> 0x12) + uVar25;
  uVar20 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar25 = (uVar20 ^ uVar18 ^ uVar17) + iVar8 + uVar25;
  uVar25 = (uVar25 * 0x40 | uVar25 >> 0x1a) + uVar22;
  uVar18 = uVar18 * 0x400 | uVar18 >> 0x16;
  uVar22 = (uVar25 ^ uVar18 ^ uVar17) + iVar7 + uVar22;
  uVar22 = (uVar22 * 0x100 | uVar22 >> 0x18) + uVar20;
  uVar19 = uVar17 * 0x400 | uVar17 >> 0x16;
  uVar20 = (uVar25 ^ uVar22 ^ uVar19) + iVar3 + uVar20;
  uVar24 = (uVar20 * 0x2000 | uVar20 >> 0x13) + uVar18;
  uVar17 = uVar25 * 0x400 | uVar25 >> 0x16;
  uVar18 = (uVar17 ^ uVar22 ^ uVar24) + iVar16 + uVar18;
  uVar20 = (uVar18 * 0x40 | uVar18 >> 0x1a) + uVar19;
  uVar25 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar19 = (uVar25 ^ uVar24 ^ uVar20) + iVar11 + uVar19;
  uVar22 = (uVar19 * 0x20 | uVar19 >> 0x1b) + uVar17;
  uVar19 = uVar24 * 0x400 | uVar24 >> 0x16;
  uVar17 = (uVar19 ^ uVar20 ^ uVar22) + iVar1 + uVar17;
  uVar18 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar25;
  uVar17 = uVar20 * 0x400 | uVar20 >> 0x16;
  uVar25 = (uVar18 ^ uVar17 ^ uVar22) + iVar4 + uVar25;
  uVar25 = (uVar25 * 0x2000 | uVar25 >> 0x13) + uVar19;
  uVar20 = uVar22 * 0x400 | uVar22 >> 0x16;
  uVar19 = (uVar18 ^ uVar25 ^ uVar20) + iVar14 + uVar19;
  uVar19 = (uVar19 * 0x800 | uVar19 >> 0x15) + uVar17;
  uVar18 = uVar18 * 0x400 | uVar18 >> 0x16;
  uVar17 = (uVar18 ^ uVar25 ^ uVar19) + iVar15 + uVar17;
  iVar1 = param_2[1];
  param_2[1] = (uVar27 * 0x400 | uVar27 >> 0x16) + param_2[2] + uVar18;
  param_2[2] = param_2[3] + uVar20 + uVar28;
  param_2[3] = param_2[4] + (uVar17 * 0x800 | uVar17 >> 0x15) + uVar20 + uVar29;
  iVar2 = *param_2;
  *param_2 = (uVar25 * 0x400 | uVar25 >> 0x16) + iVar1 + uVar23;
  param_2[4] = iVar2 + uVar19 + (uVar21 * 0x40 | uVar21 >> 0x1a) + uVar29;
  return;
}



// ===== sub_56EF0  FUN_7ff7c8fd6ef0  size=694 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fd6ef0(undefined8 param_1,uint *param_2,uint param_3,longlong param_4,
                          int *param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  longlong lVar5;
  uint *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 auStack_b8 [32];
  uint local_98 [8];
  uint local_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_b8;
  if ((((param_2 == (uint *)0x0) || (param_4 == 0)) || (param_5 == (int *)0x0)) || (*param_5 < 0x14)
     ) {
    local_38 = local_38 & 0xffffffffffffff00;
  }
  else {
    FUN_7ff7c8fd9018();
    local_98[0] = 0x67452301;
    local_98[1] = 0xefcdab89;
    local_98[2] = 0x98badcfe;
    local_98[3] = 0x10325476;
    local_98[4] = 0xc3d2e1f0;
    if (0x3f < (int)param_3) {
      uVar7 = (ulonglong)((param_3 - 0x40 >> 6) + 1);
      do {
        lVar8 = 0;
        puVar6 = param_2;
        do {
          lVar5 = lVar8 + 4;
          param_2 = puVar6 + 4;
          bVar4 = *(byte *)((longlong)puVar6 + 6);
          local_98[lVar8 + 8] = *puVar6;
          bVar1 = *(byte *)((longlong)puVar6 + 10);
          local_98[lVar8 + 9] =
               CONCAT31(CONCAT21(CONCAT11(*(byte *)((longlong)puVar6 + 7),bVar4),
                                 *(byte *)((longlong)puVar6 + 5)),(byte)puVar6[1]);
          bVar4 = *(byte *)((longlong)puVar6 + 0xe);
          local_98[lVar8 + 10] =
               CONCAT31(CONCAT21(CONCAT11(*(byte *)((longlong)puVar6 + 0xb),bVar1),
                                 *(byte *)((longlong)puVar6 + 9)),(byte)puVar6[2]);
          local_98[lVar8 + 0xb] =
               CONCAT31(CONCAT21(CONCAT11(*(byte *)((longlong)puVar6 + 0xf),bVar4),
                                 *(byte *)((longlong)puVar6 + 0xd)),(byte)puVar6[3]);
          lVar8 = lVar5;
          puVar6 = param_2;
        } while (lVar5 < 0x10);
        FUN_7ff7c8fd5930((int *)(local_98 + 8),(int *)local_98);
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    FUN_7ff7c8fd9018();
    uVar10 = 0;
    if ((param_3 & 0x3f) != 0) {
      lVar8 = 0;
      do {
        uVar2 = *param_2;
        uVar3 = uVar10 & 3;
        lVar5 = lVar8 >> 2;
        uVar10 = uVar10 + 1;
        param_2 = (uint *)((longlong)param_2 + 1);
        lVar8 = lVar8 + 1;
        local_98[lVar5 + 8] = (uint)(byte)uVar2 << (sbyte)(uVar3 << 3);
      } while ((int)uVar10 < (int)(param_3 & 0x3f));
    }
    local_98[(ulonglong)((uint)((longlong)(ulonglong)param_3 >> 2) & 0xf) + 8] =
         local_98[(ulonglong)((uint)((longlong)(ulonglong)param_3 >> 2) & 0xf) + 8] ^
         1 << ((byte)param_3 & 3) * '\b' + 7;
    if (0x37 < (param_3 & 0x3f)) {
      FUN_7ff7c8fd5930((int *)(local_98 + 8),(int *)local_98);
      FUN_7ff7c8fd9018();
    }
    local_78[0xe] = param_3 * 8;
    local_78[0xf] = (int)param_3 >> 0x1d;
    FUN_7ff7c8fd5930((int *)(local_98 + 8),(int *)local_98);
    *param_5 = 0x14;
    lVar5 = 5;
    lVar8 = 0;
    puVar9 = (undefined1 *)(param_4 + 1);
    do {
      uVar10 = local_98[lVar8 >> 2];
      puVar9[-1] = (char)local_98[lVar8 >> 2];
      *puVar9 = (char)(uVar10 >> 8);
      lVar5 = lVar5 + -1;
      bVar4 = (byte)(uVar10 >> 0x18);
      puVar9[2] = bVar4;
      puVar9[1] = (char)(uVar10 >> 0x10);
      lVar8 = lVar8 + 4;
      puVar9 = puVar9 + 4;
    } while (lVar5 != 0);
    local_38 = CONCAT71((uint7)bVar4,1);
  }
  return local_38;
}



// ===== sub_571B0  FUN_7ff7c8fd71b0  size=589 =====

void FUN_7ff7c8fd71b0(longlong param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  FUN_7ff7c8fd9012();
  puVar2 = &DAT_7ff7c8fe5cc8;
  pbVar4 = (byte *)(param_1 + 0xd);
  do {
    uVar7 = *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)(*(uint *)(pbVar4 + -1) & 0xff) * 8) &
            0xff000000 ^ *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)pbVar4[2] * 8) & 0xff0000 ^
            *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)pbVar4[1] * 8) & 0xff00 ^
            (uint)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)*pbVar4 * 8] ^ *(uint *)(pbVar4 + -0xd) ^
            puVar2[-2];
    *(uint *)(pbVar4 + 3) = uVar7;
    uVar5 = *(uint *)(pbVar4 + -9) ^ uVar7;
    *(uint *)(pbVar4 + 7) = uVar5;
    uVar6 = *(uint *)(pbVar4 + -5) ^ uVar5;
    *(uint *)(pbVar4 + 0xb) = uVar6;
    uVar1 = uVar6 ^ *(uint *)(pbVar4 + -1);
    *(uint *)(pbVar4 + 0xf) = uVar1;
    uVar7 = *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)(uVar1 & 0xff) * 8) & 0xff000000 ^
            *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)pbVar4[0x12] * 8) & 0xff0000 ^
            (uint)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x10] * 8] ^
            *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)pbVar4[0x11] * 8) & 0xff00 ^ *puVar2 ^ uVar7;
    *(uint *)(pbVar4 + 0x13) = uVar7;
    uVar5 = uVar7 ^ uVar5;
    *(uint *)(pbVar4 + 0x17) = uVar5;
    uVar6 = uVar5 ^ uVar6;
    *(uint *)(pbVar4 + 0x1b) = uVar6;
    uVar1 = uVar6 ^ uVar1;
    *(uint *)(pbVar4 + 0x1f) = uVar1;
    uVar7 = *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)(uVar1 & 0xff) * 8) & 0xff000000 ^
            *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)pbVar4[0x22] * 8) & 0xff0000 ^
            (uint)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x20] * 8] ^
            *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)pbVar4[0x21] * 8) & 0xff00 ^ puVar2[2] ^ uVar7;
    *(uint *)(pbVar4 + 0x23) = uVar7;
    uVar5 = uVar7 ^ uVar5;
    *(uint *)(pbVar4 + 0x27) = uVar5;
    uVar6 = uVar5 ^ uVar6;
    *(uint *)(pbVar4 + 0x2b) = uVar6;
    uVar1 = uVar6 ^ uVar1;
    *(uint *)(pbVar4 + 0x2f) = uVar1;
    puVar3 = puVar2 + 10;
    uVar7 = *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)(uVar1 & 0xff) * 8) & 0xff000000 ^
            *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)pbVar4[0x32] * 8) & 0xff0000 ^
            (uint)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x30] * 8] ^
            *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)pbVar4[0x31] * 8) & 0xff00 ^ puVar2[4] ^ uVar7;
    *(uint *)(pbVar4 + 0x33) = uVar7;
    uVar5 = uVar7 ^ uVar5;
    *(uint *)(pbVar4 + 0x37) = uVar5;
    uVar6 = uVar5 ^ uVar6;
    *(uint *)(pbVar4 + 0x3b) = uVar6;
    uVar1 = uVar6 ^ uVar1;
    *(uint *)(pbVar4 + 0x3f) = uVar1;
    uVar7 = *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)(uVar1 & 0xff) * 8) & 0xff000000 ^
            *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)pbVar4[0x42] * 8) & 0xff0000 ^
            (uint)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x40] * 8] ^
            *(uint *)(&DAT_7ff7c8fe2cc0 + (ulonglong)pbVar4[0x41] * 8) & 0xff00 ^ puVar2[6] ^ uVar7;
    uVar5 = uVar5 ^ uVar7;
    *(uint *)(pbVar4 + 0x43) = uVar7;
    uVar6 = uVar6 ^ uVar5;
    *(uint *)(pbVar4 + 0x47) = uVar5;
    *(uint *)(pbVar4 + 0x4b) = uVar6;
    *(uint *)(pbVar4 + 0x4f) = uVar1 ^ uVar6;
    puVar2 = puVar3;
    pbVar4 = pbVar4 + 0x50;
  } while ((longlong)puVar3 < 0x7ff7c8fe5d18);
  return;
}



// ===== sub_57400  FUN_7ff7c8fd7400  size=462 =====

void FUN_7ff7c8fd7400(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  byte *pbVar4;
  
  lVar3 = 0xb;
  puVar1 = (undefined4 *)(param_2 + 0xa8);
  puVar2 = (undefined4 *)(param_1 + 8);
  do {
    lVar3 = lVar3 + -1;
    puVar2[-2] = puVar1[-2];
    puVar2[-1] = puVar1[-1];
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar1 = puVar1 + -4;
    puVar2 = puVar2 + 4;
  } while (lVar3 != 0);
  lVar3 = 9;
  pbVar4 = (byte *)(param_1 + 2);
  do {
    *(uint *)(pbVar4 + 0xe) =
         *(uint *)(&DAT_7ff7c8fe34c0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0xe] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe4cc0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x11] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe3cc0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0xf] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe44c0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x10] * 8] * 8);
    *(uint *)(pbVar4 + 0x12) =
         *(uint *)(&DAT_7ff7c8fe34c0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x12] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe4cc0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x15] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe44c0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x14] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe3cc0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x13] * 8] * 8);
    *(uint *)(pbVar4 + 0x16) =
         *(uint *)(&DAT_7ff7c8fe34c0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x16] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe4cc0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x19] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe44c0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x18] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe3cc0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x17] * 8] * 8);
    lVar3 = lVar3 + -1;
    *(uint *)(pbVar4 + 0x1a) =
         *(uint *)(&DAT_7ff7c8fe34c0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x1a] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe4cc0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x1d] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe44c0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x1c] * 8] * 8) ^
         *(uint *)(&DAT_7ff7c8fe3cc0 +
                  (ulonglong)(byte)(&DAT_7ff7c8fe2cc0)[(ulonglong)pbVar4[0x1b] * 8] * 8);
    pbVar4 = pbVar4 + 0x10;
  } while (lVar3 != 0);
  return;
}



// ===== sub_575D0  FUN_7ff7c8fd75d0  size=1396 =====

void FUN_7ff7c8fd75d0(uint *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint *puVar25;
  
  uVar19 = (ulonglong)(*param_2 ^ *param_3);
  uVar18 = (ulonglong)(param_2[1] ^ param_3[1]);
  lVar17 = 4;
  uVar23 = (ulonglong)(param_2[2] ^ param_3[2]);
  uVar24 = (ulonglong)(param_2[3] ^ param_3[3]);
  puVar16 = param_3 + 4;
  do {
    puVar25 = puVar16;
    uVar22 = *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar24 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar23 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar18 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar19 & 0xff) * 8) ^ (ulonglong)*puVar25;
    uVar21 = *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar24 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar23 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar19 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar18 & 0xff) * 8) ^ (ulonglong)puVar25[1];
    uVar20 = *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar24 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar18 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar19 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar23 & 0xff) * 8) ^ (ulonglong)puVar25[2];
    uVar24 = *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar23 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar18 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar19 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[3];
    uVar19 = *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar24 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar20 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar21 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar22 & 0xff) * 8) ^ (ulonglong)puVar25[4];
    uVar18 = *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar24 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar20 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar22 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar21 & 0xff) * 8) ^ (ulonglong)puVar25[5];
    uVar23 = *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar24 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar21 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar22 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar20 & 0xff) * 8) ^ (ulonglong)puVar25[6];
    uVar24 = *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar20 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar21 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar22 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[7];
    lVar17 = lVar17 + -1;
    puVar16 = puVar25 + 8;
  } while (lVar17 != 0);
  uVar22 = *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar24 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar23 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar18 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar19 & 0xff) * 8) ^ (ulonglong)puVar25[8];
  uVar21 = *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar24 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar23 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar19 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar18 & 0xff) * 8) ^ (ulonglong)puVar25[9];
  uVar20 = *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar24 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar18 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar19 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar23 & 0xff) * 8) ^ (ulonglong)puVar25[10];
  uVar18 = *(ulonglong *)(&DAT_7ff7c8fe24c0 + (uVar23 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe1cc0 + (uVar18 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe14c0 + (uVar19 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe0cc0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[0xb];
  uVar4 = *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar22 >> 0x10 & 0xff) * 8);
  uVar5 = *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar18 >> 8 & 0xff) * 8);
  uVar6 = *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar21 >> 0x18 & 0xff) * 8);
  bVar1 = (&DAT_7ff7c8fe2cc0)[(uVar20 & 0xff) * 8];
  uVar7 = puVar25[0xe];
  uVar8 = *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar21 >> 0x10 & 0xff) * 8);
  uVar9 = *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar20 >> 0x18 & 0xff) * 8);
  uVar10 = *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar22 >> 8 & 0xff) * 8);
  bVar2 = (&DAT_7ff7c8fe2cc0)[(uVar18 & 0xff) * 8];
  uVar11 = puVar25[0xf];
  uVar12 = *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar20 >> 0x10 & 0xff) * 8);
  uVar13 = *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar18 >> 0x18 & 0xff) * 8);
  uVar14 = *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar21 >> 8 & 0xff) * 8);
  bVar3 = (&DAT_7ff7c8fe2cc0)[(uVar22 & 0xff) * 8];
  uVar15 = puVar25[0xc];
  param_1[1] = *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar18 >> 0x10 & 0xff) * 8) & 0xff0000 ^
               *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar20 >> 8 & 0xff) * 8) & 0xff00 ^
               *(uint *)(&DAT_7ff7c8fe2cc0 + (uVar22 >> 0x18 & 0xff) * 8) & 0xff000000 ^
               (uint)(byte)(&DAT_7ff7c8fe2cc0)[(uVar21 & 0xff) * 8] ^ puVar25[0xd];
  param_1[2] = uVar4 & 0xff0000 ^ uVar5 & 0xff00 ^ uVar6 & 0xff000000 ^ (uint)bVar1 ^ uVar7;
  *param_1 = uVar12 & 0xff0000 ^ uVar13 & 0xff000000 ^ uVar14 & 0xff00 ^ (uint)bVar3 ^ uVar15;
  param_1[3] = uVar8 & 0xff0000 ^ uVar9 & 0xff000000 ^ uVar10 & 0xff00 ^ (uint)bVar2 ^ uVar11;
  return;
}



// ===== sub_57B50  FUN_7ff7c8fd7b50  size=1396 =====

void FUN_7ff7c8fd7b50(uint *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint *puVar25;
  
  uVar19 = (ulonglong)(*param_2 ^ *param_3);
  uVar18 = (ulonglong)(param_2[1] ^ param_3[1]);
  lVar17 = 4;
  uVar23 = (ulonglong)(param_2[2] ^ param_3[2]);
  uVar24 = (ulonglong)(param_2[3] ^ param_3[3]);
  puVar16 = param_3 + 4;
  do {
    puVar25 = puVar16;
    uVar22 = *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar24 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar23 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar18 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar19 & 0xff) * 8) ^ (ulonglong)*puVar25;
    uVar21 = *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar24 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar23 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar19 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar18 & 0xff) * 8) ^ (ulonglong)puVar25[1];
    uVar20 = *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar24 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar18 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar19 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar23 & 0xff) * 8) ^ (ulonglong)puVar25[2];
    uVar24 = *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar23 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar18 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar19 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[3];
    uVar19 = *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar24 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar20 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar21 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar22 & 0xff) * 8) ^ (ulonglong)puVar25[4];
    uVar18 = *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar24 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar20 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar22 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar21 & 0xff) * 8) ^ (ulonglong)puVar25[5];
    uVar23 = *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar24 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar21 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar22 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar20 & 0xff) * 8) ^ (ulonglong)puVar25[6];
    uVar24 = *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar20 >> 8 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar21 >> 0x10 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar22 >> 0x18 & 0xff) * 8) ^
             *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[7];
    lVar17 = lVar17 + -1;
    puVar16 = puVar25 + 8;
  } while (lVar17 != 0);
  uVar22 = *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar24 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar23 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar18 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar19 & 0xff) * 8) ^ (ulonglong)puVar25[8];
  uVar21 = *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar24 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar23 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar19 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar18 & 0xff) * 8) ^ (ulonglong)puVar25[9];
  uVar20 = *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar24 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar18 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar19 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar23 & 0xff) * 8) ^ (ulonglong)puVar25[10];
  uVar18 = *(ulonglong *)(&DAT_7ff7c8fe3cc0 + (uVar23 >> 8 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe44c0 + (uVar18 >> 0x10 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe4cc0 + (uVar19 >> 0x18 & 0xff) * 8) ^
           *(ulonglong *)(&DAT_7ff7c8fe34c0 + (uVar24 & 0xff) * 8) ^ (ulonglong)puVar25[0xb];
  uVar4 = *(uint *)(&DAT_7ff7c8fe54c0 + (uVar22 >> 0x10 & 0xff) * 8);
  uVar5 = *(uint *)(&DAT_7ff7c8fe54c0 + (uVar18 >> 0x18 & 0xff) * 8);
  uVar6 = *(uint *)(&DAT_7ff7c8fe54c0 + (uVar21 >> 8 & 0xff) * 8);
  bVar1 = (&DAT_7ff7c8fe54c0)[(uVar20 & 0xff) * 8];
  uVar7 = puVar25[0xe];
  uVar8 = *(uint *)(&DAT_7ff7c8fe54c0 + (uVar21 >> 0x10 & 0xff) * 8);
  uVar9 = *(uint *)(&DAT_7ff7c8fe54c0 + (uVar20 >> 8 & 0xff) * 8);
  uVar10 = *(uint *)(&DAT_7ff7c8fe54c0 + (uVar22 >> 0x18 & 0xff) * 8);
  bVar2 = (&DAT_7ff7c8fe54c0)[(uVar18 & 0xff) * 8];
  uVar11 = puVar25[0xf];
  uVar12 = *(uint *)(&DAT_7ff7c8fe54c0 + (uVar20 >> 0x10 & 0xff) * 8);
  uVar13 = *(uint *)(&DAT_7ff7c8fe54c0 + (uVar18 >> 8 & 0xff) * 8);
  uVar14 = *(uint *)(&DAT_7ff7c8fe54c0 + (uVar21 >> 0x18 & 0xff) * 8);
  bVar3 = (&DAT_7ff7c8fe54c0)[(uVar22 & 0xff) * 8];
  uVar15 = puVar25[0xc];
  param_1[1] = *(uint *)(&DAT_7ff7c8fe54c0 + (uVar18 >> 0x10 & 0xff) * 8) & 0xff0000 ^
               *(uint *)(&DAT_7ff7c8fe54c0 + (uVar20 >> 0x18 & 0xff) * 8) & 0xff000000 ^
               *(uint *)(&DAT_7ff7c8fe54c0 + (uVar22 >> 8 & 0xff) * 8) & 0xff00 ^
               (uint)(byte)(&DAT_7ff7c8fe54c0)[(uVar21 & 0xff) * 8] ^ puVar25[0xd];
  param_1[2] = uVar4 & 0xff0000 ^ uVar5 & 0xff000000 ^ uVar6 & 0xff00 ^ (uint)bVar1 ^ uVar7;
  *param_1 = uVar12 & 0xff0000 ^ uVar13 & 0xff00 ^ uVar14 & 0xff000000 ^ (uint)bVar3 ^ uVar15;
  param_1[3] = uVar8 & 0xff0000 ^ uVar9 & 0xff00 ^ uVar10 & 0xff000000 ^ (uint)bVar2 ^ uVar11;
  return;
}



// ===== sub_580D0  FUN_7ff7c8fd80d0  size=73 =====

undefined1 FUN_7ff7c8fd80d0(longlong param_1,undefined8 param_2,int param_3)

{
  if (param_3 < 0x10) {
    *(undefined4 *)(param_1 + 8) = 5;
    return 0;
  }
  FUN_7ff7c8fd71b0(param_1 + 0x10);
  FUN_7ff7c8fd7400(param_1 + 0xc0,param_1 + 0x10);
  return 1;
}



// ===== sub_58120  FUN_7ff7c8fd8120  size=279 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fd8120(longlong param_1,uint *param_2,int param_3,uint *param_4,int *param_5)

{
  ulonglong uVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  uVar1 = DAT_7ff7c9014020 ^ (ulonglong)auStack_88;
  if ((((param_2 == (uint *)0x0) || (param_4 == (uint *)0x0)) || (param_5 == (int *)0x0)) ||
     (*param_5 < param_3)) {
    *(undefined4 *)(param_1 + 8) = 3;
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    puVar4 = (uint *)((longlong)param_3 + (longlong)param_2);
    local_58 = uVar1;
    puVar5 = param_4;
    for (; param_2 < puVar4; param_2 = (uint *)((longlong)param_2 + uVar3)) {
      uVar3 = (longlong)puVar4 - (longlong)param_2;
      if (uVar3 < 0x10) {
        local_68 = 0;
        local_60 = 0;
        FUN_7ff7c8fd9012();
        puVar2 = (uint *)&local_68;
      }
      else {
        uVar3 = 0x10;
        puVar2 = param_2;
      }
      uVar1 = FUN_7ff7c8fd75d0(puVar5,puVar2,(uint *)(param_1 + 0x10));
      puVar5 = puVar5 + 4;
    }
    uVar1 = CONCAT71((int7)(uVar1 >> 8),1);
    *param_5 = (int)puVar5 - (int)param_4;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return uVar1;
}



// ===== sub_58240  FUN_7ff7c8fd8240  size=183 =====

undefined1 FUN_7ff7c8fd8240(longlong param_1,uint *param_2,int param_3,uint *param_4,int *param_5)

{
  uint *puVar1;
  uint *puVar2;
  
  if ((((param_2 == (uint *)0x0) || (param_4 == (uint *)0x0)) || (param_5 == (int *)0x0)) ||
     (*param_5 < param_3)) {
    *(undefined4 *)(param_1 + 8) = 3;
    return 0;
  }
  puVar2 = (uint *)((longlong)param_3 + (longlong)param_2);
  puVar1 = param_4;
  for (; param_2 < puVar2; param_2 = param_2 + 4) {
    FUN_7ff7c8fd7b50(puVar1,param_2,(uint *)(param_1 + 0xc0));
    puVar1 = puVar1 + 4;
  }
  *param_5 = (int)puVar1 - (int)param_4;
  *(undefined4 *)(param_1 + 8) = 0;
  return 1;
}



// ===== sub_58300  FUN_7ff7c8fd8300  size=213 =====

/* WARNING: Removing unreachable block (ram,0x7ff7c8fd83a8) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8fd83b1) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8fd83ba) */

ulonglong FUN_7ff7c8fd8300(longlong param_1,undefined1 (*param_2) [16],int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulonglong in_RAX;
  longlong lVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  ulonglong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined4 uVar11;
  
  if (param_3 < 0x10) {
    *(undefined4 *)(param_1 + 8) = 5;
    return in_RAX & 0xffffffffffffff00;
  }
  auVar9 = *param_2;
  pauVar1 = (undefined1 (*) [16])(param_1 + 0x10);
  iVar6 = 0;
  *pauVar1 = auVar9;
  do {
    switch(iVar6) {
    case 0:
      auVar10 = aeskeygenassist(auVar9,1);
      break;
    case 1:
      auVar10 = aeskeygenassist(auVar9,2);
      break;
    case 2:
      auVar10 = aeskeygenassist(auVar9,4);
      break;
    case 3:
      auVar10 = aeskeygenassist(auVar9,8);
      break;
    case 4:
      auVar10 = aeskeygenassist(auVar9,0x10);
      break;
    case 5:
      auVar10 = aeskeygenassist(auVar9,0x20);
      break;
    case 6:
      auVar10 = aeskeygenassist(auVar9,0x40);
      break;
    case 7:
      auVar10 = aeskeygenassist(auVar9,0x80);
      break;
    case 8:
      auVar10 = aeskeygenassist(auVar9,0x1b);
      break;
    case 9:
      auVar10 = aeskeygenassist(auVar9,0x36);
      break;
    default:
      auVar10 = auVar9;
    }
    lVar4 = (longlong)iVar6;
    iVar6 = iVar6 + 1;
    uVar7 = auVar9._0_8_;
    auVar8._0_8_ = uVar7 << 0x20;
    auVar8._8_8_ = auVar9._8_8_ << 0x20 | uVar7 >> 0x20;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (uVar7 >> 0x20) << 0x20 | uVar7 & 0xffffffff;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar7 << 0x20;
    uVar11 = auVar10._12_4_;
    auVar10._4_4_ = uVar11;
    auVar10._0_4_ = uVar11;
    auVar10._8_4_ = uVar11;
    auVar10._12_4_ = uVar11;
    auVar9 = auVar9 ^ auVar8 ^ auVar2 << 0x40 ^ auVar3 << 0x40 ^ auVar10;
    pauVar1[lVar4 + 1] = auVar9;
  } while (iVar6 < 10);
  pauVar5 = (undefined1 (*) [16])(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)*pauVar1;
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0x18);
  lVar4 = 9;
  do {
    auVar9 = aesimc(*pauVar5);
    pauVar5 = pauVar5 + 1;
    lVar4 = lVar4 + -1;
    *(undefined1 (*) [16])(param_1 + 0xc0 + (-0x10 - (longlong)pauVar1) + (longlong)pauVar5) =
         auVar9;
  } while (lVar4 != 0);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0xb8);
  return CONCAT71((int7)((ulonglong)pauVar5 >> 8),1);
}



// ===== sub_58450  FUN_7ff7c8fd8450  size=311 =====

undefined8
FUN_7ff7c8fd8450(longlong param_1,undefined1 (*param_2) [16],int param_3,undefined1 (*param_4) [16],
                int *param_5)

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*in_RAX) [16];
  longlong lVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 local_38 [16];
  
  if ((((param_2 == (undefined1 (*) [16])0x0) || (param_4 == (undefined1 (*) [16])0x0)) ||
      (param_5 == (int *)0x0)) || (*param_5 < param_3)) {
    *(undefined4 *)(param_1 + 8) = 3;
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  puVar1 = *param_2;
  pauVar2 = param_4;
  for (; param_2 < (undefined1 (*) [16])(puVar1 + param_3);
      param_2 = (undefined1 (*) [16])(*param_2 + uVar4)) {
    uVar4 = (longlong)(puVar1 + param_3) - (longlong)param_2;
    if (uVar4 < 0x10) {
      local_38 = ZEXT816(0);
      FUN_7ff7c8fd9012();
    }
    else {
      local_38 = *param_2;
      uVar4 = 0x10;
    }
    local_38 = local_38 ^ *(undefined1 (*) [16])(param_1 + 0x10);
    in_RAX = (undefined1 (*) [16])(param_1 + 0x20);
    lVar3 = 9;
    do {
      local_38 = aesenc(local_38,*in_RAX);
      in_RAX = in_RAX + 1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    auVar5 = aesenclast(local_38,*(undefined1 (*) [16])(param_1 + 0xb0));
    *pauVar2 = auVar5;
    pauVar2 = pauVar2 + 1;
  }
  *param_5 = (int)pauVar2 - (int)param_4;
  *(undefined4 *)(param_1 + 8) = 0;
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// ===== sub_58590  FUN_7ff7c8fd8590  size=199 =====

undefined8
FUN_7ff7c8fd8590(longlong param_1,undefined1 (*param_2) [16],int param_3,undefined1 (*param_4) [16],
                int *param_5)

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined1 (*in_RAX) [16];
  undefined1 (*pauVar4) [16];
  undefined1 auVar5 [16];
  
  if ((((param_2 == (undefined1 (*) [16])0x0) || (param_4 == (undefined1 (*) [16])0x0)) ||
      (param_5 == (int *)0x0)) || (*param_5 < param_3)) {
    *(undefined4 *)(param_1 + 8) = 3;
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  puVar1 = *param_2;
  pauVar2 = param_4;
  while (param_2 < (undefined1 (*) [16])(puVar1 + param_3)) {
    iVar3 = 9;
    pauVar4 = (undefined1 (*) [16])(param_1 + 0x150);
    auVar5 = *param_2 ^ *(undefined1 (*) [16])(param_1 + 0x160);
    do {
      auVar5 = aesdec(auVar5,*pauVar4);
      iVar3 = iVar3 + -1;
      pauVar4 = pauVar4 + -1;
    } while (0 < iVar3);
    param_2 = param_2 + 1;
    in_RAX = (undefined1 (*) [16])((longlong)iVar3 * 0x10 + param_1 + 0xc0);
    auVar5 = aesdeclast(auVar5,*in_RAX);
    *pauVar2 = auVar5;
    pauVar2 = pauVar2 + 1;
  }
  *param_5 = (int)pauVar2 - (int)param_4;
  *(undefined4 *)(param_1 + 8) = 0;
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// ===== sub_58670  __security_check_cookie  size=31 =====

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __security_check_cookie
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2010 Debug, Visual
   Studio 2010 Release */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie != DAT_7ff7c9014020) || ((short)(_StackCookie >> 0x30) != 0)) {
                    /* WARNING: Subroutine does not return */
    __report_gsfailure(_StackCookie);
  }
  return;
}



// ===== sub_58698  _onexit  size=176 =====

/* Library Function - Single Match
    _onexit
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  longlong lVar1;
  _onexit_t p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar1 = (*(code *)0x7ffe26c132d0)(DAT_7ff7c9017430);
  if (lVar1 == -1) {
    p_Var2 = (_onexit_t)(*(code *)0x5cbf0724)(_Func);
  }
  else {
    FUN_7ff7c8fd8d04();
    uVar3 = (*(code *)0x7ffe26c132d0)(DAT_7ff7c9017430);
    uVar4 = (*(code *)0x7ffe26c132d0)(DAT_7ff7c9017428);
    (*(code *)0x7ffe26cecef0)(_Func);
    p_Var2 = (_onexit_t)FUN_7ff7c8fd8cfe();
    DAT_7ff7c9017430 = (*(code *)0x7ffe26cecef0)(uVar3);
    DAT_7ff7c9017428 = (*(code *)0x7ffe26cecef0)(uVar4);
    FUN_7ff7c8fd8cf8();
  }
  return p_Var2;
}



// ===== sub_58748  atexit  size=23 =====

/* Library Function - Single Match
    atexit
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



// ===== sub_58760  __ArrayUnwind  size=74 =====

/* Library Function - Single Match
    void __cdecl __ArrayUnwind(void * __ptr64,unsigned __int64,int,void (__cdecl*)(void * __ptr64))
   
   Library: Visual Studio 2010 Release */

void __cdecl __ArrayUnwind(void *param_1,__uint64 param_2,int param_3,_func_void_void_ptr *param_4)

{
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    param_1 = (void *)((longlong)param_1 - param_2);
    (*param_4)(param_1);
  }
  return;
}



// ===== sub_587AC  `eh_vector_destructor_iterator'  size=93 =====

/* Library Function - Single Match
    void __cdecl `eh vector destructor iterator'(void * __ptr64,unsigned __int64,int,void
   (__cdecl*)(void * __ptr64))
   
   Library: Visual Studio 2010 Release */

void __cdecl
_eh_vector_destructor_iterator_
          (void *param_1,__uint64 param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *pvVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)param_3;
  pvVar1 = (void *)(uVar3 * param_2 + (longlong)param_1);
  while( true ) {
    uVar2 = (int)uVar3 - 1;
    uVar3 = (ulonglong)uVar2;
    if ((int)uVar2 < 0) break;
    pvVar1 = (void *)((longlong)pvVar1 - param_2);
    (*param_4)(pvVar1);
  }
  return;
}



// ===== sub_5880C  `eh_vector_constructor_iterator'  size=100 =====

/* Library Function - Single Match
    void __cdecl `eh vector constructor iterator'(void * __ptr64,unsigned __int64,int,void
   (__cdecl*)(void * __ptr64),void (__cdecl*)(void * __ptr64))
   
   Library: Visual Studio 2010 Release */

void __cdecl
_eh_vector_constructor_iterator_
          (void *param_1,__uint64 param_2,int param_3,_func_void_void_ptr *param_4,
          _func_void_void_ptr *param_5)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    (*param_4)(param_1);
    param_1 = (void *)((longlong)param_1 + param_2);
  }
  return;
}



// ===== sub_58870  FUN_7ff7c8fd8870  size=101 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fd8870(void)

{
  atexit(FUN_7ff7c8fd8dac);
  _DAT_7ff7c9015b9c = DAT_7ff7c9016124;
  _DAT_7ff7c9015b98 =
       (*(code *)0x5cba107c)
                 (&DAT_7ff7c9015b80,&DAT_7ff7c9015b90,&DAT_7ff7c9015b88,DAT_7ff7c9016120,
                  &DAT_7ff7c9015b9c);
  if (_DAT_7ff7c9015b98 < 0) {
    FUN_7ff7c8fd8d6c();
  }
  return;
}



// ===== sub_588D8  __tmainCRTStartup  size=339 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __tmainCRTStartup
   
   Library: Visual Studio 2010 Release */

ulonglong __tmainCRTStartup(void)

{
  void *pvVar1;
  bool bVar2;
  int iVar3;
  BOOL BVar4;
  void *pvVar5;
  ulonglong uVar6;
  wchar_t *in_R9;
  bool bVar7;
  
  pvVar1 = StackBase;
  bVar2 = false;
  while( true ) {
    pvVar5 = (void *)0x0;
    LOCK();
    bVar7 = DAT_7ff7c9017418 == (void *)0x0;
    if (bVar7) {
      DAT_7ff7c9017418 = pvVar1;
    }
    else {
      pvVar5 = DAT_7ff7c9017418;
    }
    UNLOCK();
    if (bVar7) goto LAB_7ff7c8fd891e;
    if (pvVar5 == pvVar1) break;
    (*(code *)0x7ffe253d1a30)(1000);
  }
  bVar2 = true;
LAB_7ff7c8fd891e:
  if (DAT_7ff7c9017414 == 1) {
    FUN_7ff7c8fd8d6c();
  }
  else if (DAT_7ff7c9017414 == 0) {
    DAT_7ff7c9017414 = 1;
    iVar3 = FUN_7ff7c8fd8eb8();
    if (iVar3 != 0) {
      return 0xff;
    }
  }
  else {
    DAT_7ff7c9015ba4 = 1;
  }
  if (DAT_7ff7c9017414 == 1) {
    FUN_7ff7c8fd8eb2();
    DAT_7ff7c9017414 = 2;
  }
  if (!bVar2) {
    LOCK();
    DAT_7ff7c9017418 = (void *)0x0;
    UNLOCK();
  }
  if ((DAT_7ff7c9017420 != (code *)0x0) &&
     (BVar4 = _IsNonwritableInCurrentImage((PBYTE)&DAT_7ff7c9017420), BVar4 != 0)) {
    (*DAT_7ff7c9017420)(0,2);
  }
  _DAT_5cc373f0 = DAT_7ff7c9015b88;
  uVar6 = FUN_7ff7c8f85400(DAT_7ff7c9015b80,DAT_7ff7c9015b90,DAT_7ff7c9015b88,in_R9);
  DAT_7ff7c9015ba0 = (uint)uVar6;
  if (DAT_7ff7c9015b84 == 0) {
    uVar6 = (*(code *)0x5cba0d20)(uVar6 & 0xffffffff);
  }
  if (DAT_7ff7c9015ba4 == 0) {
    (*(code *)0x5cba0d44)();
    uVar6 = (ulonglong)DAT_7ff7c9015ba0;
  }
  return uVar6;
}



// ===== sub_58A58  FUN_7ff7c8fd8a58  size=206 =====

/* WARNING: Removing unreachable block (ram,0x7ff7c8fd8a6a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_7ff7c8fd8a58(void)

{
  DAT_7ff7c9015b84 = 0;
  (*(code *)0x5cb9f394)(1);
  DAT_7ff7c9017428 = (*(code *)0x7ffe26cecef0)(0xffffffffffffffff);
  _DAT_5cc38358 = DAT_7ff7c901612c;
  _DAT_5cc380f4 = DAT_7ff7c9016128;
  DAT_7ff7c9017430 = DAT_7ff7c9017428;
  FUN_7ff7c8fd8d74();
  FUN_7ff7c8fd8ec0();
  if (DAT_7ff7c901403c == 0) {
    (*(code *)0x5cba02f4)(FUN_7ff7c8fd8ec0);
  }
  if (DAT_7ff7c9014038 == -1) {
    (*(code *)0x5cbf2dcc)(0xffffffff);
  }
  return 0;
}



// ===== sub_58B28  FID_conflict:mainCRTStartup  size=18 =====

/* Library Function - Multiple Matches With Different Base Names
    mainCRTStartup
    wmainCRTStartup
   
   Library: Visual Studio 2010 Release */

void FID_conflict_mainCRTStartup(void)

{
  __security_init_cookie();
  __tmainCRTStartup();
  return;
}



// ===== sub_58B3C  `vector_deleting_destructor'  size=105 =====

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl type_info::`vector deleting destructor'(unsigned int)
   __ptr64
   
   Library: Visual Studio 2010 Release */

void * __thiscall type_info::_vector_deleting_destructor_(type_info *this,uint param_1)

{
  if ((param_1 & 2) == 0) {
    FUN_7ff7c8fd8f7e();
    if ((param_1 & 1) != 0) {
      FUN_7ff7c8fcd910();
    }
  }
  else {
    _eh_vector_destructor_iterator_(this,0x18,*(int *)(this + -8),FUN_7ff7c8fd8f7e);
    if ((param_1 & 1) != 0) {
      FUN_7ff7c8fcd910();
    }
    this = this + -8;
  }
  return this;
}



// ===== sub_58BA8  __report_gsfailure  size=330 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __report_gsfailure
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2010 Debug, Visual
   Studio 2010 Release */

void __cdecl __report_gsfailure(uintptr_t _StackCookie)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 unaff_retaddr;
  uintptr_t local_res8 [4];
  
  local_res8[0] = _StackCookie;
  (*(code *)0x7ffe253f6cd0)(&DAT_7ff7c9015c50);
  lVar1 = FUN_7ff7c8fd8f8a();
  if (lVar1 == 0) {
    _DAT_7ff7c9015ce8 = local_res8;
    DAT_7ff7c9015d48 = unaff_retaddr;
  }
  else {
    FUN_7ff7c8fd8f84();
  }
  _DAT_7ff7c9015bc0 = DAT_7ff7c9015d48;
  _DAT_7ff7c9015cd0 = local_res8[0];
  _DAT_7ff7c9015bb0 = 0xc0000409;
  _DAT_7ff7c9015bb4 = 1;
  DAT_7ff7c9015c48 = (*(code *)0x7ffe253dda50)();
  FUN_7ff7c8fd8f78();
  (*(code *)0x7ffe253e36b0)(0);
  (*(code *)0x7ffe253fbf30)(&PTR_DAT_7ff7c8fdc750);
  if (DAT_7ff7c9015c48 == 0) {
    FUN_7ff7c8fd8f78();
  }
  uVar2 = (*(code *)0x7ffe253c4a20)();
  (*(code *)0x7ffe253e2650)(uVar2,0xc0000409);
  return;
}



// ===== sub_58CF2  FUN_7ff7c8fd8cf2  size=6 =====

void FUN_7ff7c8fd8cf2(void)

{
  (*(code *)0x5cbf124c)();
  return;
}



// ===== sub_58CF8  FUN_7ff7c8fd8cf8  size=6 =====

void FUN_7ff7c8fd8cf8(void)

{
  (*(code *)0x5cba1634)();
  return;
}



// ===== sub_58CFE  FUN_7ff7c8fd8cfe  size=6 =====

void FUN_7ff7c8fd8cfe(void)

{
  (*(code *)0x5cbf0854)();
  return;
}



// ===== sub_58D04  FUN_7ff7c8fd8d04  size=6 =====

void FUN_7ff7c8fd8d04(void)

{
  (*(code *)0x5cba1740)();
  return;
}



// ===== sub_58D0A  FUN_7ff7c8fd8d0a  size=6 =====

void FUN_7ff7c8fd8d0a(void)

{
  (*(code *)0x5cbdfa94)();
  return;
}



// ===== sub_58D10  __CxxUnhandledExceptionFilter  size=65 =====

/* Library Function - Single Match
    long __cdecl __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS * __ptr64)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __cdecl __CxxUnhandledExceptionFilter(_EXCEPTION_POINTERS *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  long lVar4;
  
  piVar2 = *(int **)param_1;
  if (((*piVar2 == -0x1f928c9d) && (piVar2[6] == 4)) &&
     ((iVar1 = piVar2[8], iVar1 == 0x19930520 ||
      (((iVar1 == 0x19930521 || (iVar1 == 0x19930522)) || (iVar1 == 0x1994000)))))) {
    FUN_7ff7c8fd8d0a();
    pcVar3 = (code *)swi(3);
    lVar4 = (*pcVar3)();
    return lVar4;
  }
  return 0;
}



// ===== sub_58D54  FUN_7ff7c8fd8d54  size=24 =====

undefined8 FUN_7ff7c8fd8d54(void)

{
  (*(code *)0x7ffe253e36b0)(__CxxUnhandledExceptionFilter);
  return 0;
}



// ===== sub_58D6C  FUN_7ff7c8fd8d6c  size=6 =====

void FUN_7ff7c8fd8d6c(void)

{
  (*(code *)0x5cba0d70)();
  return;
}



// ===== sub_58D74  FUN_7ff7c8fd8d74  size=56 =====

void FUN_7ff7c8fd8d74(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_7ff7c900aea0; puVar1 < &DAT_7ff7c900aea0; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



// ===== sub_58DAC  FUN_7ff7c8fd8dac  size=56 =====

void FUN_7ff7c8fd8dac(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &DAT_7ff7c900aeb0; puVar1 < &DAT_7ff7c900aeb0; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}



// ===== sub_58DE4  FUN_7ff7c8fd8de4  size=6 =====

void FUN_7ff7c8fd8de4(void)

{
  (*(code *)0x5cbf1d60)();
  return;
}



// ===== sub_58DF0  _ValidateImageBase  size=47 =====

/* Library Function - Single Match
    _ValidateImageBase
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

BOOL __cdecl _ValidateImageBase(PBYTE pImageBase)

{
  uint uVar1;
  
  if (*(short *)pImageBase != 0x5a4d) {
    return 0;
  }
  uVar1 = 0;
  if (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550) {
    uVar1 = (uint)((short)*(int *)((longlong)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) ==
                  0x20b);
  }
  return uVar1;
}



// ===== sub_58E20  _FindPESection  size=70 =====

/* Library Function - Single Match
    _FindPESection
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

PIMAGE_SECTION_HEADER __cdecl _FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase +
           (ulonglong)*(ushort *)(pImageBase + (longlong)iVar1 + 0x14) + 0x18 + (longlong)iVar1);
  if (*(ushort *)(pImageBase + (longlong)iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + (longlong)iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



// ===== sub_58E70  _IsNonwritableInCurrentImage  size=63 =====

/* Library Function - Single Match
    _IsNonwritableInCurrentImage
   
   Library: Visual Studio 2010 Release */

BOOL __cdecl _IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  uint uVar2;
  PIMAGE_SECTION_HEADER p_Var3;
  IMAGE_DOS_HEADER *pImageBase;
  
  pImageBase = &IMAGE_DOS_HEADER_7ff7c8f80000;
  BVar1 = _ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_7ff7c8f80000);
  uVar2 = 0;
  if (BVar1 != 0) {
    p_Var3 = _FindPESection((PBYTE)pImageBase,(longlong)pTarget - (longlong)pImageBase);
    uVar2 = 0;
    if (p_Var3 != (PIMAGE_SECTION_HEADER)0x0) {
      uVar2 = ~(p_Var3->Characteristics >> 0x1f) & 1;
    }
  }
  return uVar2;
}



// ===== sub_58EB2  FUN_7ff7c8fd8eb2  size=6 =====

void FUN_7ff7c8fd8eb2(void)

{
  (*(code *)0x5cba09cc)();
  return;
}



// ===== sub_58EB8  FUN_7ff7c8fd8eb8  size=6 =====

void FUN_7ff7c8fd8eb8(void)

{
  (*(code *)0x5cba0a08)();
  return;
}



// ===== sub_58EC0  FUN_7ff7c8fd8ec0  size=3 =====

undefined8 FUN_7ff7c8fd8ec0(void)

{
  return 0;
}



// ===== sub_58EC4  __security_init_cookie  size=179 =====

/* Library Function - Single Match
    __security_init_cookie
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __security_init_cookie(void)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong local_res8;
  ulonglong local_res10;
  
  local_res8 = 0;
  if (DAT_7ff7c9014020 == 0x2b992ddfa232) {
    (*(code *)0x7ffe253d1a50)(&local_res8);
    uVar1 = local_res8;
    uVar2 = (*(code *)0x7ffe253c3790)();
    uVar3 = (*(code *)0x7ffe253b8620)();
    uVar4 = (*(code *)0x7ffe253b8600)();
    (*(code *)0x7ffe253c4060)(&local_res10);
    DAT_7ff7c9014020 =
         (local_res10 ^ uVar1 ^ uVar2 ^ (ulonglong)uVar3 ^ (ulonglong)uVar4) & 0xffffffffffff;
    if (DAT_7ff7c9014020 == 0x2b992ddfa232) {
      DAT_7ff7c9014020 = 0x2b992ddfa233;
    }
  }
  DAT_7ff7c9014028 = ~DAT_7ff7c9014020;
  return;
}



// ===== sub_58F78  FUN_7ff7c8fd8f78  size=6 =====

void FUN_7ff7c8fd8f78(void)

{
  (*(code *)0x5cbf4930)();
  return;
}



// ===== sub_58F7E  FUN_7ff7c8fd8f7e  size=6 =====

void FUN_7ff7c8fd8f7e(void)

{
  (*(code *)0x5cbdf2cc)();
  return;
}



// ===== sub_58F84  FUN_7ff7c8fd8f84  size=6 =====

void FUN_7ff7c8fd8f84(void)

{
  (*(code *)0x7ffe253c8d70)();
  return;
}



// ===== sub_58F8A  FUN_7ff7c8fd8f8a  size=6 =====

void FUN_7ff7c8fd8f8a(void)

{
  (*(code *)0x7ffe253dc710)();
  return;
}



// ===== sub_58F90  __GSHandlerCheckCommon  size=99 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __GSHandlerCheckCommon
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

longlong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  lVar2 = (ulonglong)*(uint *)(lVar1 + 8) + *(longlong *)(param_2 + 8);
  if ((*(byte *)(lVar2 + 3) & 0xf) != 0) {
    lVar1 = (longlong)(int)(*(byte *)(lVar2 + 3) & 0xfffffff0);
  }
  return lVar1;
}



// ===== sub_58FF4  __GSHandlerCheck  size=29 =====

/* Library Function - Single Match
    __GSHandlerCheck
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2019 Release */

undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4);
  return 1;
}



// ===== sub_59012  FUN_7ff7c8fd9012  size=6 =====

void FUN_7ff7c8fd9012(void)

{
  (*(code *)0x5cbbbf60)();
  return;
}



// ===== sub_59018  FUN_7ff7c8fd9018  size=6 =====

void FUN_7ff7c8fd9018(void)

{
  (*(code *)0x5cbbc2b0)();
  return;
}



// ===== sub_5901E  FUN_7ff7c8fd901e  size=6 =====

void FUN_7ff7c8fd901e(void)

{
  (*(code *)0x5cbdf5f4)();
  return;
}



// ===== sub_59024  FUN_7ff7c8fd9024  size=6 =====

void FUN_7ff7c8fd9024(void)

{
  (*(code *)0x5cbe1470)();
  return;
}



// ===== sub_59040  __chkstk  size=78 =====

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}



// ===== sub_59090  __GSHandlerCheck_SEH  size=148 =====

/* Library Function - Single Match
    __GSHandlerCheck_SEH
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2019 Release */

undefined4
__GSHandlerCheck_SEH(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  puVar2 = *(uint **)(param_4 + 0x38);
  uVar1 = *puVar2;
  __GSHandlerCheckCommon(param_2,param_4);
  uVar1 = puVar2[(ulonglong)uVar1 * 4 + 1];
  uVar3 = 1;
  uVar4 = uVar1 & 2;
  if ((*(uint *)(param_1 + 4) & 0x66) == 0) {
    uVar4 = uVar1 & 1;
  }
  if (uVar4 != 0) {
    uVar3 = FUN_7ff7c8fd8cf2();
  }
  return uVar3;
}



// ===== sub_59124  __GSHandlerCheck_EH  size=143 =====

/* Library Function - Single Match
    __GSHandlerCheck_EH
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

undefined4
__GSHandlerCheck_EH(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  
  lVar2 = *(longlong *)(param_4 + 0x38);
  __GSHandlerCheckCommon(param_2,param_4);
  uVar1 = *(uint *)(lVar2 + 4);
  uVar3 = 1;
  uVar4 = uVar1 & 2;
  if ((*(uint *)(param_1 + 4) & 0x66) == 0) {
    uVar4 = uVar1 & 1;
  }
  if (uVar4 != 0) {
    uVar3 = FUN_7ff7c8fd901e();
  }
  return uVar3;
}



// ===== sub_591C0  FUN_7ff7c8fd91c0  size=26 =====

void FUN_7ff7c8fd91c0(void)

{
  FUN_7ff7c8fd8cf8();
  return;
}



// ===== sub_591DB  filt$0  size=64 =====

/* Library Function - Single Match
    int `void __cdecl __ArrayUnwind(void * __ptr64,unsigned __int64,int,void (__cdecl*)(void *
   __ptr64))'::`1'::filt$0
   
   Library: Visual Studio 2005 Release */

ulonglong `void___cdecl___ArrayUnwind(void*___ptr64,unsigned___int64,int,void_(__cdecl*)(void*___ptr64))'
          ::__l1::filt_0(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  
  *(undefined8 *)(param_2 + 0x38) = param_1;
  *(undefined8 *)(param_2 + 0x28) = param_1;
  *(undefined8 *)(param_2 + 0x30) = **(undefined8 **)(param_2 + 0x28);
  if (**(int **)(param_2 + 0x30) == -0x1f928c9d) {
    uVar1 = FUN_7ff7c8fd8d0a();
  }
  else {
    *(undefined4 *)(param_2 + 0x20) = 0;
    uVar1 = (ulonglong)*(uint *)(param_2 + 0x20);
  }
  return uVar1;
}



// ===== sub_5921C  fin$0  size=43 =====

/* Library Function - Single Match
    int `void __cdecl `eh vector destructor iterator'(void * __ptr64,unsigned __int64,int,void
   (__cdecl*)(void * __ptr64))'::`1'::fin$0
   
   Library: Visual Studio 2005 Release */

void `void___cdecl_`eh_vector_destructor_iterator'(void*___ptr64,unsigned___int64,int,void_(__cdecl*)(void*___ptr64))'
     ::__l1::fin_0(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x20) == 0) {
    __ArrayUnwind(*(void **)(param_2 + 0x60),*(__uint64 *)(param_2 + 0x68),*(int *)(param_2 + 0x70),
                  *(_func_void_void_ptr **)(param_2 + 0x78));
  }
  return;
}



// ===== sub_59248  FUN_7ff7c8fd9248  size=43 =====

void FUN_7ff7c8fd9248(undefined8 param_1,longlong param_2)

{
  if (*(int *)(param_2 + 0x20) == 0) {
    __ArrayUnwind(*(void **)(param_2 + 0x50),*(__uint64 *)(param_2 + 0x58),*(int *)(param_2 + 0x24),
                  *(_func_void_void_ptr **)(param_2 + 0x70));
  }
  return;
}



// ===== sub_59274  FUN_7ff7c8fd9274  size=29 =====

void FUN_7ff7c8fd9274(void)

{
  FUN_7ff7c8fd8de4();
  return;
}



// ===== sub_592A0  FUN_7ff7c8fd92a0  size=33 =====

bool FUN_7ff7c8fd92a0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}



// ===== sub_592D0  Catch_All@7ff7c8fd92d0  size=22 =====

void Catch_All_7ff7c8fd92d0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_7ff7c8fd9024();
}



// ===== sub_592F0  Catch_All@7ff7c8fd92f0  size=22 =====

void Catch_All_7ff7c8fd92f0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_7ff7c8fd9024();
}



// ===== sub_59310  Unwind@7ff7c8fd9310  size=12 =====

void Unwind_7ff7c8fd9310(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fc2e50(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_593F0  FUN_7ff7c8fd93f0  size=17 =====

undefined8 FUN_7ff7c8fd93f0(void)

{
  return 0;
}



// ===== sub_59410  Catch_All@7ff7c8fd9410  size=22 =====

void Catch_All_7ff7c8fd9410(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_7ff7c8fd9024();
}



// ===== sub_59430  Catch_All@7ff7c8fd9430  size=52 =====

void Catch_All_7ff7c8fd9430(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*(undefined8 *)(param_2 + 0x48),
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  FUN_7ff7c8fd9024();
}



// ===== sub_59470  Catch_All@7ff7c8fd9470  size=52 =====

void Catch_All_7ff7c8fd9470(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*(undefined8 *)(param_2 + 0x48),
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  FUN_7ff7c8fd9024();
}



// ===== sub_594C0  Unwind@7ff7c8fd94c0  size=16 =====

void Unwind_7ff7c8fd94c0(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_594E0  FUN_7ff7c8fd94e0  size=33 =====

void FUN_7ff7c8fd94e0(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x28) = param_1;
  *(undefined8 *)(param_2 + 0x20) = param_1;
  FUN_7ff7c8fc24a0(*(undefined8 **)(param_2 + 0x20));
  return;
}



// ===== sub_59700  Catch_All@7ff7c8fd9700  size=52 =====

void Catch_All_7ff7c8fd9700(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*(undefined8 *)(param_2 + 0x40),
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  FUN_7ff7c8fd9024();
}



// ===== sub_59740  Catch_All@7ff7c8fd9740  size=52 =====

void Catch_All_7ff7c8fd9740(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*(undefined8 *)(param_2 + 0x40),
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  FUN_7ff7c8fd9024();
}



// ===== sub_59780  Catch_All@7ff7c8fd9780  size=52 =====

void Catch_All_7ff7c8fd9780(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*(undefined8 *)(param_2 + 0x40),
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  FUN_7ff7c8fd9024();
}



// ===== sub_597C0  Unwind@7ff7c8fd97c0  size=28 =====

void Unwind_7ff7c8fd97c0(void)

{
  FUN_7ff7c8fad0a0();
  return;
}



// ===== sub_597E0  Unwind@7ff7c8fd97e0  size=28 =====

void Unwind_7ff7c8fd97e0(void)

{
  FUN_7ff7c8fad0a0();
  return;
}



// ===== sub_59800  Catch_All@7ff7c8fd9800  size=52 =====

void Catch_All_7ff7c8fd9800(undefined8 param_1,longlong param_2)

{
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*(undefined8 *)(param_2 + 0x40),
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
                    /* WARNING: Subroutine does not return */
  FUN_7ff7c8fd9024();
}



// ===== sub_598D0  Unwind@7ff7c8fd98d0  size=28 =====

void Unwind_7ff7c8fd98d0(void)

{
  entry();
  return;
}



// ===== sub_59910  Unwind@7ff7c8fd9910  size=28 =====

void Unwind_7ff7c8fd9910(void)

{
  entry();
  return;
}



// ===== sub_59930  Unwind@7ff7c8fd9930  size=28 =====

void Unwind_7ff7c8fd9930(void)

{
  entry();
  return;
}


