// #### module: Port.cpp   (66 functions) ####

// ===== sub_52260  FUN_7ff7c8fd2260  size=237 =====

void FUN_7ff7c8fd2260(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_7ff7c9007ba0;
  if (*(char *)((longlong)param_1 + 0x1c) != '\0') {
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x2b,L"== CRASH == [port], not cleared, id: %d",
                     (char)*(undefined4 *)(param_1 + 3));
    FUN_7ff7c8fc3160(0x7ff7c9007830,0x2b,L"== CRASH == [port], not cleared, id: %d",
                     (ulonglong)*(uint *)(param_1 + 3));
    (*(code *)0x7ffe26c0d780)(param_1 + 6);
    *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
    (*(code *)0x7ffe26c0d880)(param_1 + 6);
  }
  puVar1 = param_1 + 0x14;
  FUN_7ff7c8fd3440((longlong)puVar1);
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*puVar1,
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  *puVar1 = 0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 0xf);
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c9007b80;
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_52350  FUN_7ff7c8fd2350  size=294 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_7ff7c8fd2350(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x36,
                     L"== CRASH == [port], session pool is already initialized, id: %d",
                     (char)*(undefined4 *)(param_1 + 0x18));
    uVar2 = FUN_7ff7c8fc3160(0x7ff7c9007830,0x36,
                             L"== CRASH == [port], session pool is already initialized, id: %d",
                             (ulonglong)*(uint *)(param_1 + 0x18));
    return uVar2 & 0xffffffffffffff00;
  }
  *(undefined1 *)(param_1 + 0x1d) = 0;
  uVar1 = (param_2 * param_3) / 100;
  uVar2 = (ulonglong)(uint)-(param_2 * param_3 >> 0x1f);
  if (0 < (int)uVar1) {
    uVar5 = (ulonglong)uVar1;
    do {
      (*(code *)0x7ffe26c0d780)(param_1 + 0x78);
      if (*(ulonglong *)(param_1 + 0x70) <= *(ulonglong *)(param_1 + 0x68)) {
        lVar3 = (*(code *)0x7ffe253d3d40)(0,*(undefined8 *)(param_1 + 0x60),0x3000,4);
        *(longlong *)(param_1 + 0x68) = lVar3;
        *(longlong *)(param_1 + 0x70) = lVar3 + *(longlong *)(param_1 + 0x60);
      }
      puVar4 = *(undefined8 **)(param_1 + 0x68);
      *(longlong *)(param_1 + 0x68) = (longlong)puVar4 + *(longlong *)(param_1 + 0x58);
      (*(code *)0x7ffe26c0d880)(param_1 + 0x78);
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        puVar4 = FUN_7ff7c8fc65d0(puVar4);
      }
      uVar2 = FUN_7ff7c8fd2730(param_1,puVar4);
      LOCK();
      _DAT_7ff7c9016580 = _DAT_7ff7c9016580 + 1;
      UNLOCK();
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return CONCAT71((int7)(uVar2 >> 8),1);
}



// ===== sub_52480  FUN_7ff7c8fd2480  size=514 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7c8fd2480(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined4 local_res8 [2];
  undefined8 local_38 [4];
  
  (*(code *)0x7ffe26c0d780)(param_1 + 0x30);
  if (*(char *)(param_1 + 0x1c) == '\0') {
    (*(code *)0x7ffe26c0d880)();
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x59,L"[port], cannot make session, id: %d",
                     (char)*(undefined4 *)(param_1 + 0x18));
    return (undefined8 *)0x0;
  }
  if (*(char *)(param_1 + 0x1d) == '\0') {
    puVar3 = *(undefined8 **)(param_1 + 0x20);
    if (puVar3 != (undefined8 *)0x0) {
      lVar2 = puVar3[0xc];
      *(longlong *)(param_1 + 0x20) = lVar2;
      if (lVar2 == 0) {
        *(undefined8 *)(param_1 + 0x28) = 0;
      }
      goto LAB_7ff7c8fd25ff;
    }
  }
  else if (*(longlong *)(param_1 + 0xc0) != 0) {
    plVar1 = FUN_7ff7c8fd32e0((undefined8 *)(param_1 + 0xa0),local_38);
    if ((longlong *)*plVar1 == (longlong *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = *(longlong *)*plVar1;
    }
    uVar4 = (ulonglong)plVar1[2] >> 1;
    if (*(ulonglong *)(lVar2 + 0x10) <= uVar4) {
      uVar4 = uVar4 - *(ulonglong *)(lVar2 + 0x10);
    }
    puVar3 = *(undefined8 **)
              (*(longlong *)(*(longlong *)(lVar2 + 8) + uVar4 * 8) +
              (ulonglong)((uint)plVar1[2] & 1) * 8);
    if (*(longlong *)(param_1 + 0xc0) != 0) {
      *(longlong *)(param_1 + 0xb8) = *(longlong *)(param_1 + 0xb8) + 1;
      uVar4 = *(ulonglong *)(param_1 + 0xb8);
      lVar2 = *(longlong *)(param_1 + 0xc0) + -1;
      if ((ulonglong)(*(longlong *)(param_1 + 0xb0) * 2) <= uVar4) {
        uVar4 = 0;
      }
      *(longlong *)(param_1 + 0xc0) = lVar2;
      *(ulonglong *)(param_1 + 0xb8) = uVar4;
      if (lVar2 == 0) {
        *(undefined8 *)(param_1 + 0xb8) = 0;
      }
    }
    local_res8[0] = 0;
    (*(code *)0x7ffe253d8360)(puVar3,*(undefined8 *)(param_1 + 0x58),4,local_res8);
    goto LAB_7ff7c8fd25ff;
  }
  puVar3 = (undefined8 *)FUN_7ff7c8fd16e0((longlong *)(param_1 + 0x58));
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = FUN_7ff7c8fc65d0(puVar3);
  }
  LOCK();
  _DAT_7ff7c9016580 = _DAT_7ff7c9016580 + 1;
  UNLOCK();
LAB_7ff7c8fd25ff:
  (*(code *)0x7ffe26c0d880)();
  if (puVar3 == (undefined8 *)0x0) {
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x85,L"[port], cannot make session, id: %d",
                     (char)*(undefined4 *)(param_1 + 0x18));
    return (undefined8 *)0x0;
  }
  LOCK();
  _DAT_7ff7c90165c0 = _DAT_7ff7c90165c0 + 1;
  UNLOCK();
  FUN_7ff7c8fc66f0(puVar3,*(undefined4 *)(param_1 + 0x18),param_2);
  FUN_7ff7c8f82260(param_1,L"source\\Port.cpp",0x8c);
  return puVar3;
}



// ===== sub_52690  FUN_7ff7c8fd2690  size=153 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fd2690(longlong *param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x95,
                     L"== CRASH == [port], invalid session in removing, id: %d",(char)param_1[3]);
    FUN_7ff7c8fc3160(0x7ff7c9007830,0x95,L"== CRASH == [port], invalid session in removing, id: %d",
                     (ulonglong)*(uint *)(param_1 + 3));
    return;
  }
  LOCK();
  _DAT_7ff7c90165c0 = _DAT_7ff7c90165c0 + -1;
  UNLOCK();
  (**(code **)*param_2)(param_2,0);
  FUN_7ff7c8fd2730((longlong)param_1,param_2);
  FUN_7ff7c8f82340(param_1,L"source\\Port.cpp",0x9c);
  return;
}



// ===== sub_52730  FUN_7ff7c8fd2730  size=146 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fd2730(longlong param_1,undefined8 param_2)

{
  undefined4 local_res8 [2];
  undefined8 local_res10;
  
  local_res10 = param_2;
  (*(code *)0x7ffe26c0d780)(param_1 + 0x30);
  if (*(char *)(param_1 + 0x1d) == '\0') {
    if (*(longlong *)(param_1 + 0x28) == 0) {
      *(undefined8 *)(param_1 + 0x20) = param_2;
      *(undefined8 *)(param_1 + 0x28) = param_2;
    }
    else {
      *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x60) = param_2;
      *(undefined8 *)(param_1 + 0x28) = param_2;
    }
  }
  else {
    local_res8[0] = 0;
    (*(code *)0x7ffe253d8360)(param_2,*(undefined8 *)(param_1 + 0x58),2,local_res8);
    FUN_7ff7c8fd3220(param_1 + 0xa0,&local_res10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_527D0  FUN_7ff7c8fd27d0  size=505 =====

undefined8
FUN_7ff7c8fd27d0(undefined4 *param_1,undefined4 param_2,short param_3,undefined4 param_4,
                undefined8 param_5,longlong param_6,longlong *param_7)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  wchar_t *pwVar6;
  
  if ((*(longlong *)(param_1 + 0x18) != 0) || (param_6 == 0)) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0xd8,L"== CRASH == ASSERT CRASH",0xfe);
    FUN_7ff7c8fc3160(0x7ff7c9007830,0xd8,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff7c8fc23f0("source\\Port.cpp",0xd8,&DAT_7ff7c8fdc760,pwVar6);
  }
  *param_1 = param_2;
  *(short *)(param_1 + 1) = param_3;
  *(undefined1 *)((longlong)param_1 + 0x12) = 0;
  param_1[6] = param_4;
  *(longlong *)(param_1 + 0x1c) = param_6;
  uVar1 = (**(code **)(*param_7 + 8))(param_7,0);
  *(undefined8 *)(param_1 + 0x1e) = uVar1;
  param_1[5] = 1;
  puVar2 = (undefined8 *)(**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))(&PTR_PTR_7ff7c90154c0,0xd0);
  plVar5 = (longlong *)0x0;
  if (puVar2 == (undefined8 *)0x0) {
    plVar3 = plVar5;
  }
  else {
    plVar3 = FUN_7ff7c8fd2140(puVar2,*param_1);
  }
  *(longlong **)(param_1 + 0x16) = plVar3;
  FUN_7ff7c8fd2350((longlong)plVar3,param_1[6],0);
  param_1[7] = 1;
  uVar1 = (**(code **)(PTR_PTR_7ff7c90154c0 + 0x20))
                    (&PTR_PTR_7ff7c90154c0,(ulonglong)(uint)param_1[6] << 3,L"source\\Port.cpp",0xf8
                    );
  *(undefined8 *)(param_1 + 0x14) = uVar1;
  *(undefined8 *)(param_1 + 2) = param_5;
  if (param_3 != 0) {
    plVar3 = (longlong *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x6428,L"source\\Port.cpp",0xff);
    if (plVar3 != (longlong *)0x0) {
      *(undefined4 *)((longlong)plVar3 + 0xc) = 1;
      plVar3[2] = 0;
      *plVar3 = (longlong)&PTR_FUN_7ff7c90082e0;
      *(undefined4 *)(plVar3 + 1) = 0x30a;
      plVar3[3] = 0;
      plVar3[4] = -1;
      FUN_7ff7c8fd9018();
      plVar5 = plVar3;
    }
    *(longlong **)(param_1 + 0x18) = plVar5;
    uVar1 = FUN_7ff7c8fd40f0(plVar5,(longlong)param_1,param_5,param_3);
    if ((char)uVar1 == '\0') {
      FUN_7ff7c8fd29d0(param_1);
      uVar4 = FUN_7ff7c8fd3160((longlong)param_1);
      return uVar4 & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_529D0  FUN_7ff7c8fd29d0  size=330 =====

void FUN_7ff7c8fd29d0(undefined4 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 4) = 0;
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    lVar2 = plVar1[4];
    plVar1[4] = -1;
    UNLOCK();
    if (lVar2 != -1) {
      (*(code *)0x7ffe24aa0cf0)();
      plVar1[3] = 0;
      FUN_7ff7c8f82340(plVar1,L"source\\Listener.cpp",0x71);
    }
    FUN_7ff7c8f82340(*(longlong **)(param_1 + 0x18),L"source\\Port.cpp",0x118);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 0x14) != 0) {
    uVar3 = 0;
    if (param_1[6] != 0) {
      lVar2 = 0;
      do {
        if (*(longlong *)(*(longlong *)(param_1 + 0x14) + lVar2) != 0) {
          FUN_7ff7c8fd2d00(param_1,*(longlong **)(*(longlong *)(param_1 + 0x14) + lVar2));
        }
        uVar3 = uVar3 + 1;
        lVar2 = lVar2 + 8;
      } while (uVar3 < (uint)param_1[6]);
    }
    (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
              (&PTR_PTR_7ff7c90154c0,*(undefined8 *)(param_1 + 0x14),L"source\\Port.cpp",0x127);
    *(undefined8 *)(param_1 + 0x14) = 0;
  }
  plVar1 = *(longlong **)(param_1 + 0x1e);
  *(undefined8 *)(param_1 + 0x1c) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))(plVar1,0);
    *(undefined8 *)(param_1 + 0x1e) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x16);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)((longlong)param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 7) = 0;
  if (lVar2 != 0) {
    (*(code *)0x7ffe26c0d780)(lVar2 + 0x30);
    *(undefined1 *)(lVar2 + 0x1c) = 0;
    (*(code *)0x7ffe26c0d880)(lVar2 + 0x30);
    FUN_7ff7c8f82340(*(longlong **)(param_1 + 0x16),L"source\\Port.cpp",0x13f);
    *(undefined8 *)(param_1 + 0x16) = 0;
  }
  return;
}



// ===== sub_52B20  FUN_7ff7c8fd2b20  size=198 =====

longlong *
FUN_7ff7c8fd2b20(undefined4 *param_1,longlong *param_2,int param_3,short param_4,undefined4 param_5)

{
  longlong *plVar1;
  undefined8 uVar2;
  ulonglong local_18 [2];
  
  local_18[0] = 0;
  plVar1 = FUN_7ff7c8fd2ff0(param_1,(longlong *)local_18);
  if (plVar1 != (longlong *)0x0) {
    FUN_7ff7c8f82260((longlong)plVar1,L"source\\Port.cpp",0x183);
    uVar2 = FUN_7ff7c8fc6ed0((longlong)plVar1,param_1,local_18[0],param_2,param_3,param_4,param_5);
    if ((char)uVar2 != '\0') {
      return plVar1;
    }
    FUN_7ff7c8f82340(plVar1,L"source\\Port.cpp",0x186);
    FUN_7ff7c8fd2d00(param_1,plVar1);
  }
  return (longlong *)0x0;
}



// ===== sub_52BF0  FUN_7ff7c8fd2bf0  size=265 =====

ulonglong FUN_7ff7c8fd2bf0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,
                          longlong param_4,undefined8 *param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  uint7 extraout_var;
  ulonglong uVar4;
  longlong local_28 [2];
  
  local_28[0] = 0;
  plVar2 = FUN_7ff7c8fd2ff0(param_1,local_28);
  uVar4 = 0;
  if (plVar2 != (longlong *)0x0) {
    if (param_5 != (undefined8 *)0x0) {
      FUN_7ff7c8f82260((longlong)plVar2,L"source\\Port.cpp",0x1a0);
      if (param_4 != 0) {
        FUN_7ff7c8fc7fc0((longlong)plVar2,param_4);
      }
      *param_5 = plVar2;
      uVar3 = FUN_7ff7c8fc6c80((longlong)plVar2,param_1,local_28[0],param_2,param_3);
      if ((char)uVar3 != '\0') {
        return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
      }
      plVar1 = (longlong *)plVar2[0x18];
      if (plVar1 != (longlong *)0x0) {
        plVar2[0x18] = 0;
        FUN_7ff7c8f82340(plVar1,L"source\\Port.cpp",0x1ab);
      }
      *param_5 = 0;
      FUN_7ff7c8f82340(plVar2,L"source\\Port.cpp",0x1ae);
      FUN_7ff7c8fd2d00(param_1,plVar2);
      plVar2 = (longlong *)((ulonglong)extraout_var << 8);
    }
    uVar4 = (ulonglong)plVar2 & 0xffffffffffffff00;
  }
  return uVar4;
}



// ===== sub_52D00  FUN_7ff7c8fd2d00  size=360 =====

bool FUN_7ff7c8fd2d00(undefined4 *param_1,longlong *param_2)

{
  uint uVar1;
  longlong *plVar2;
  wchar_t *pwVar3;
  undefined1 in_stack_ffffffffffffffd8;
  
  if (param_2 == (longlong *)0x0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x1c2,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7c8fc3160(0x7ff7c9007830,0x1c2,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\Port.cpp",0x1c2,&DAT_7ff7c8fdc760,pwVar3);
  }
  uVar1 = *(uint *)(param_2 + 0xd);
  if ((uint)param_1[6] <= uVar1) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x1c5,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7c8fc3160(0x7ff7c9007830,0x1c5,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\Port.cpp",0x1c5,&DAT_7ff7c8fdc760,pwVar3);
  }
  (*(code *)0x7ffe26c0d780)(param_1 + 10);
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x14) + (ulonglong)uVar1 * 8);
  if (plVar2 == param_2) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x14) + (ulonglong)uVar1 * 8) = 0;
    param_1[8] = param_1[8] + -1;
    FUN_7ff7c8f82340(plVar2,L"source\\Port.cpp",0x1ce);
  }
  else {
    plVar2 = (longlong *)0x0;
  }
  (*(code *)0x7ffe26c0d880)(param_1 + 10);
  if (plVar2 != (longlong *)0x0) {
    FUN_7ff7c8fc3dd0(1,L"source\\Port.cpp",0x1dc,
                     L"[session], removed, port-id:%u, session-id:%I64x, session:%p",(char)*param_1)
    ;
  }
  return plVar2 != (longlong *)0x0;
}



// ===== sub_52E70  FUN_7ff7c8fd2e70  size=383 =====

void FUN_7ff7c8fd2e70(int *param_1,ulonglong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined1 unaff_DIL;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  if ((int)(param_2 >> 0x20) != *param_1) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x222,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9007830,0x222,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7c8fc23f0("source\\Port.cpp",0x222,&DAT_7ff7c8fdc760,pwVar4);
  }
  if ((uint)param_1[6] <= (uint)param_2) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x223,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9007830,0x223,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7c8fc23f0("source\\Port.cpp",0x223,&DAT_7ff7c8fdc760,pwVar4);
  }
  (*(code *)0x7ffe26c0d780)(param_1 + 10);
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x14) + (param_2 & 0xffffffff) * 8);
  if ((((plVar2 == (longlong *)0x0) || (plVar2[0xd] != param_2)) ||
      (*(int *)((longlong)plVar2 + 0x54) != 2)) ||
     (((int)plVar2[10] == 5 && (*(longlong *)(plVar2[8] + 8) != -1)))) {
    plVar2 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260((longlong)plVar2,L"source\\Port.cpp",0x22b);
  }
  (*(code *)0x7ffe26c0d880)(param_1 + 10);
  if (plVar2 != (longlong *)0x0) {
    (*(code *)0x7ffe26c0d780)(plVar2 + 3);
    uVar1 = FUN_7ff7c8fc7320((longlong)plVar2);
    (*(code *)0x7ffe26c0d880)(plVar2 + 3);
    if ((char)uVar1 == '\0') {
      FUN_7ff7c8fd2d00(param_1,plVar2);
      uVar3 = 0x23a;
    }
    else {
      uVar3 = 0x23e;
    }
    FUN_7ff7c8f82340(plVar2,L"source\\Port.cpp",uVar3);
  }
  return;
}



// ===== sub_52FF0  FUN_7ff7c8fd2ff0  size=355 =====

longlong * FUN_7ff7c8fd2ff0(undefined4 *param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  int iVar4;
  
  if ((uint)param_1[6] <= (uint)param_1[8]) {
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x25d,L"Session List if full, %d",(char)param_1[6]);
    return (longlong *)0x0;
  }
  iVar4 = 0;
  plVar3 = FUN_7ff7c8fd2480(*(longlong *)(param_1 + 0x16),*(longlong **)(param_1 + 0x1e));
  if (plVar3 != (longlong *)0x0) {
    *param_2 = 0;
    (*(code *)0x7ffe26c0d780)(param_1 + 10);
    uVar1 = param_1[6];
    if (0 < (int)uVar1) {
      do {
        uVar2 = param_1[7];
        if ((uVar2 != 0) &&
           (*(longlong *)(*(longlong *)(param_1 + 0x14) + (ulonglong)uVar2 * 8) == 0)) {
          *(longlong **)(*(longlong *)(param_1 + 0x14) + (ulonglong)(uint)param_1[7] * 8) = plVar3;
          iVar4 = param_1[7];
          param_1[8] = param_1[8] + 1;
          *param_2 = CONCAT44(*param_1,iVar4);
          param_1[7] = (iVar4 + 1U) % (uint)param_1[6];
          break;
        }
        iVar4 = iVar4 + 1;
        param_1[7] = (uVar2 + 1) % uVar1;
      } while (iVar4 < (int)uVar1);
    }
    (*(code *)0x7ffe26c0d880)(param_1 + 10);
    if (*param_2 != 0) {
      FUN_7ff7c8fc3dd0(1,L"source\\Port.cpp",0x288,
                       L"[session], created, port-id:%u, session-id:%I64x, session:%p",
                       (char)*param_1);
      return plVar3;
    }
    FUN_7ff7c8f82340(plVar3,L"source\\Port.cpp",0x282);
    FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x283,
                     L"[port], Cannot find empty slot in session list, id: %d",(char)*param_1);
  }
  return (longlong *)0x0;
}



// ===== sub_53160  FUN_7ff7c8fd3160  size=97 =====

void FUN_7ff7c8fd3160(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x58);
  if (lVar1 != 0) {
    (*(code *)0x7ffe26c0d780)(lVar1 + 0x30);
    *(undefined1 *)(lVar1 + 0x1c) = 0;
    (*(code *)0x7ffe26c0d880)(lVar1 + 0x30);
    FUN_7ff7c8f82340(*(longlong **)(param_1 + 0x58),L"source\\Port.cpp",0x293);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  return;
}



// ===== sub_531D0  FUN_7ff7c8fd31d0  size=70 =====

void FUN_7ff7c8fd31d0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_7ff7c8fd3440((longlong)param_1);
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*param_1,
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40,uVar1);
  *param_1 = 0;
  return;
}



// ===== sub_53220  FUN_7ff7c8fd3220  size=188 =====

void FUN_7ff7c8fd3220(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (((*(char *)(param_1 + 0x18) + (char)*(longlong *)(param_1 + 0x20) & 1U) == 0) &&
     (*(ulonglong *)(param_1 + 0x10) <= *(longlong *)(param_1 + 0x20) + 2U >> 1)) {
    FUN_7ff7c8fd3300(param_1);
  }
  uVar3 = *(longlong *)(param_1 + 0x18) + *(longlong *)(param_1 + 0x20);
  uVar4 = uVar3 >> 1;
  if (*(ulonglong *)(param_1 + 0x10) <= uVar4) {
    uVar4 = uVar4 - *(ulonglong *)(param_1 + 0x10);
  }
  if (*(longlong *)(*(longlong *)(param_1 + 8) + uVar4 * 8) == 0) {
    uVar2 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                      (DAT_7ff7c9016568,0x10,
                       L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      );
    *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar4 * 8) = uVar2;
  }
  puVar1 = (undefined8 *)
           (*(longlong *)(*(longlong *)(param_1 + 8) + uVar4 * 8) + (ulonglong)((uint)uVar3 & 1) * 8
           );
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = *param_2;
  }
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  return;
}



// ===== sub_532E0  FUN_7ff7c8fd32e0  size=26 =====

undefined8 * FUN_7ff7c8fd32e0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[3];
  param_2[1] = 0;
  *param_2 = uVar1;
  param_2[2] = uVar2;
  return param_2;
}



// ===== sub_53300  FUN_7ff7c8fd3300  size=319 =====

void FUN_7ff7c8fd3300(longlong param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar7 = 1;
  if (uVar1 == 0xfffffffffffffff) {
    (*(code *)0x5c65f96c)("deque<T> too long");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar3 = uVar1 >> 1;
  if (uVar3 < 8) {
    uVar3 = 8;
  }
  else if (uVar3 < 2) goto LAB_7ff7c8fd3365;
  if (uVar1 <= 0xfffffffffffffff - uVar3) {
    uVar7 = uVar3;
  }
LAB_7ff7c8fd3365:
  uVar3 = *(ulonglong *)(param_1 + 0x18) >> 1;
  puVar4 = (undefined8 *)
           (**(code **)(*DAT_7ff7c9016568 + 0x18))
                     (DAT_7ff7c9016568,(uVar1 + uVar7) * 8,
                      L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c);
  puVar5 = FUN_7ff7c8fd3530((undefined8 *)(*(longlong *)(param_1 + 8) + uVar3 * 8),
                            (undefined8 *)
                            (*(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 0x10) * 8),
                            puVar4 + uVar3);
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (uVar7 < uVar3) {
    FUN_7ff7c8fd3530(puVar6,puVar6 + uVar7,puVar5);
    puVar6 = FUN_7ff7c8fd3530((undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8),
                              (undefined8 *)(*(longlong *)(param_1 + 8) + uVar3 * 8),puVar4);
    uVar3 = uVar7;
  }
  else {
    puVar6 = FUN_7ff7c8fd3530(puVar6,puVar6 + uVar3,puVar5);
    FUN_7ff7c8fd3570(puVar6,uVar7 - uVar3);
    puVar6 = puVar4;
  }
  FUN_7ff7c8fd3570(puVar6,uVar3);
  if (*(longlong *)(param_1 + 8) != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,*(longlong *)(param_1 + 8),
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar7;
  *(undefined8 **)(param_1 + 8) = puVar4;
  return;
}



// ===== sub_53440  FUN_7ff7c8fd3440  size=172 =====

void FUN_7ff7c8fd3440(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x20);
  lVar1 = lVar2;
  while (lVar1 != 0) {
    if (lVar2 != 0) {
      lVar2 = lVar2 + -1;
      *(longlong *)(param_1 + 0x20) = lVar2;
      if (lVar2 == 0) {
        *(undefined8 *)(param_1 + 0x18) = 0;
      }
    }
    lVar1 = *(longlong *)(param_1 + 0x20);
  }
  lVar2 = *(longlong *)(param_1 + 0x10);
  while (lVar2 != 0) {
    lVar2 = lVar2 + -1;
    if (*(longlong *)(*(longlong *)(param_1 + 8) + lVar2 * 8) != 0) {
      (**(code **)(*DAT_7ff7c9016568 + 0x38))
                (DAT_7ff7c9016568,*(undefined8 *)(*(longlong *)(param_1 + 8) + lVar2 * 8),
                 L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,*(longlong *)(param_1 + 8),
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



// ===== sub_534F0  FUN_7ff7c8fd34f0  size=64 =====

void FUN_7ff7c8fd34f0(undefined8 *param_1)

{
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*param_1,
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40,0xfffffffffffffffe);
  *param_1 = 0;
  return;
}



// ===== sub_53530  FUN_7ff7c8fd3530  size=50 =====

undefined8 * FUN_7ff7c8fd3530(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}



// ===== sub_53570  FUN_7ff7c8fd3570  size=43 =====

void FUN_7ff7c8fd3570(undefined8 *param_1,longlong param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = 0;
    }
    param_1 = param_1 + 1;
  }
  return;
}



// ===== sub_535A0  FUN_7ff7c8fd35a0  size=52 =====

undefined8 * FUN_7ff7c8fd35a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9007e08;
  if (param_1[1] != -1) {
    (*(code *)0x7ffe24aa0cf0)();
    param_1[1] = 0xffffffffffffffff;
  }
  return param_1;
}



// ===== sub_59950  Unwind@7ff7c8fd9950  size=37 =====

void Unwind_7ff7c8fd9950(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f82200(*(undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_59980  Unwind@7ff7c8fd9980  size=34 =====

void Unwind_7ff7c8fd9980(void)

{
  entry();
  return;
}



// ===== sub_599C0  Unwind@7ff7c8fd99c0  size=28 =====

void Unwind_7ff7c8fd99c0(void)

{
  entry();
  return;
}



// ===== sub_59B60  Unwind@7ff7c8fd9b60  size=28 =====

void Unwind_7ff7c8fd9b60(void)

{
  entry();
  return;
}



// ===== sub_59C00  Unwind@7ff7c8fd9c00  size=34 =====

void Unwind_7ff7c8fd9c00(void)

{
  entry();
  return;
}



// ===== sub_59C30  Unwind@7ff7c8fd9c30  size=28 =====

void Unwind_7ff7c8fd9c30(void)

{
  entry();
  return;
}



// ===== sub_59CE0  FUN_7ff7c8fd9ce0  size=289 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fd9ce0(void)

{
  undefined1 auStack_b8 [32];
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined1 local_68 [40];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_b8;
  local_8c = 1;
  local_90 = 10;
  local_78 = 1;
  local_98 = &PTR_FUN_7ff7c8fea1b0;
  local_88 = 0;
  local_80 = 0;
  local_74 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_68);
  local_98 = &PTR_FUN_7ff7c8fea1e0;
  PTR_PTR_7ff7c9016870 = (undefined *)&PTR_FUN_7ff7c8fea1e0;
  local_40 = 0;
  local_38 = 0;
  PTR_PTR_7ff7c9016850 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  _DAT_7ff7c9016858 = 0x13;
  _DAT_7ff7c9016868 = 0x80;
  _DAT_7ff7c9016878 = 0;
  _DAT_7ff7c9016880 = 0;
  _DAT_7ff7c9016888 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016890);
  _DAT_7ff7c90168b8 = 0;
  _DAT_7ff7c90168c0 = 0;
  _DAT_7ff7c90168c8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c90168d0);
  atexit(FUN_7ff7c8fdae40);
  return;
}



// ===== sub_59E10  FUN_7ff7c8fd9e10  size=281 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fd9e10(void)

{
  undefined1 auStack_b8 [32];
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined1 local_68 [40];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_b8;
  local_8c = 1;
  local_90 = 10;
  local_78 = 1;
  local_98 = &PTR_FUN_7ff7c8fea1b0;
  local_88 = 0;
  local_80 = 0;
  local_74 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_68);
  local_98 = &PTR_FUN_7ff7c8fea590;
  PTR_PTR_7ff7c9016920 = (undefined *)&PTR_FUN_7ff7c8fea590;
  local_40 = 0;
  local_38 = 0;
  PTR_PTR_7ff7c9016900 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  local_30 = 0;
  local_28 = 0;
  _DAT_7ff7c9016908 = 0xe;
  _DAT_7ff7c9016918 = 0x78;
  _DAT_7ff7c9016928 = 0;
  _DAT_7ff7c9016930 = 0;
  _DAT_7ff7c9016938 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016940);
  _DAT_7ff7c9016968 = 0;
  _DAT_7ff7c9016970 = 0;
  _DAT_7ff7c9016978 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016980);
  atexit(FUN_7ff7c8fdae80);
  return;
}



// ===== sub_59F30  FUN_7ff7c8fd9f30  size=289 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fd9f30(void)

{
  undefined1 auStack_b8 [32];
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined1 local_68 [40];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_b8;
  local_8c = 1;
  local_90 = 10;
  local_78 = 1;
  local_98 = &PTR_FUN_7ff7c8fea1b0;
  local_88 = 0;
  local_80 = 0;
  local_74 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_68);
  local_98 = &PTR_FUN_7ff7c8fecc70;
  PTR_PTR_7ff7c90169d0 = (undefined *)&PTR_FUN_7ff7c8fecc70;
  local_40 = 0;
  local_38 = 0;
  PTR_PTR_7ff7c90169b0 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  _DAT_7ff7c90169b8 = 0x10;
  _DAT_7ff7c90169c8 = 0x80;
  _DAT_7ff7c90169d8 = 0;
  _DAT_7ff7c90169e0 = 0;
  _DAT_7ff7c90169e8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c90169f0);
  _DAT_7ff7c9016a18 = 0;
  _DAT_7ff7c9016a20 = 0;
  _DAT_7ff7c9016a28 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016a30);
  atexit(FUN_7ff7c8fdaec0);
  return;
}



// ===== sub_5A060  FUN_7ff7c8fda060  size=289 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fda060(void)

{
  undefined1 auStack_b8 [32];
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined1 local_68 [40];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_b8;
  local_8c = 1;
  local_90 = 10;
  local_78 = 1;
  local_98 = &PTR_FUN_7ff7c8fea1b0;
  local_88 = 0;
  local_80 = 0;
  local_74 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_68);
  local_98 = &PTR_FUN_7ff7c8fecd30;
  PTR_PTR_7ff7c9016a80 = (undefined *)&PTR_FUN_7ff7c8fecd30;
  local_40 = 0;
  local_38 = 0;
  PTR_PTR_7ff7c9016a60 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  _DAT_7ff7c9016a68 = 0x15;
  _DAT_7ff7c9016a78 = 0x80;
  _DAT_7ff7c9016a88 = 0;
  _DAT_7ff7c9016a90 = 0;
  _DAT_7ff7c9016a98 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016aa0);
  _DAT_7ff7c9016ac8 = 0;
  _DAT_7ff7c9016ad0 = 0;
  _DAT_7ff7c9016ad8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016ae0);
  atexit(FUN_7ff7c8fdaf00);
  return;
}



// ===== sub_5A190  FUN_7ff7c8fda190  size=281 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fda190(void)

{
  undefined1 auStack_b8 [32];
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined1 local_68 [40];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_b8;
  local_8c = 1;
  local_90 = 10;
  local_78 = 1;
  local_98 = &PTR_FUN_7ff7c8fea1b0;
  local_88 = 0;
  local_80 = 0;
  local_74 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_68);
  local_98 = &PTR_FUN_7ff7c8fecdd8;
  PTR_PTR_7ff7c9016b30 = (undefined *)&PTR_FUN_7ff7c8fecdd8;
  local_40 = 0;
  local_38 = 0;
  PTR_PTR_7ff7c9016b10 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  local_30 = 0;
  local_28 = 0;
  _DAT_7ff7c9016b18 = 0xb;
  _DAT_7ff7c9016b28 = 0x78;
  _DAT_7ff7c9016b38 = 0;
  _DAT_7ff7c9016b40 = 0;
  _DAT_7ff7c9016b48 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016b50);
  _DAT_7ff7c9016b78 = 0;
  _DAT_7ff7c9016b80 = 0;
  _DAT_7ff7c9016b88 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016b90);
  atexit(FUN_7ff7c8fdaf40);
  return;
}



// ===== sub_5A2B0  FUN_7ff7c8fda2b0  size=187 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fda2b0(void)

{
  undefined8 *puVar1;
  undefined1 auStack_9c8 [32];
  undefined8 local_9a8 [306];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_9c8;
  puVar1 = FUN_7ff7c8f8f6d0(local_9a8);
  PTR_PTR_7ff7c9016be0 = (undefined *)*puVar1;
  _DAT_7ff7c9016bc8 = 0x17;
  PTR_PTR_7ff7c9016bc0 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  _DAT_7ff7c9016bd8 = 0x990;
  _DAT_7ff7c9016be8 = 0;
  _DAT_7ff7c9016bf0 = 0;
  _DAT_7ff7c9016bf8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016c00);
  _DAT_7ff7c9016c28 = 0;
  _DAT_7ff7c9016c30 = 0;
  _DAT_7ff7c9016c38 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016c40);
  atexit(FUN_7ff7c8fdaf80);
  return;
}



// ===== sub_5A370  FUN_7ff7c8fda370  size=304 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fda370(void)

{
  undefined1 auStack_c8 [32];
  undefined **local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined1 local_78 [40];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_c8;
  local_9c = 1;
  local_a0 = 10;
  local_88 = 1;
  local_a8 = &PTR_FUN_7ff7c8fea1b0;
  local_98 = 0;
  local_90 = 0;
  local_84 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_78);
  local_a8 = &PTR_FUN_7ff7c8ffe5c0;
  PTR_PTR_7ff7c9016c90 = (undefined *)&PTR_FUN_7ff7c8ffe5c0;
  local_50 = 0;
  local_48 = 0;
  PTR_PTR_7ff7c9016c70 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  _DAT_7ff7c9016c78 = 0x11;
  _DAT_7ff7c9016c88 = 0x90;
  _DAT_7ff7c9016c98 = 0;
  _DAT_7ff7c9016ca0 = 0;
  _DAT_7ff7c9016ca8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016cb0);
  _DAT_7ff7c9016cd8 = 0;
  _DAT_7ff7c9016ce0 = 0;
  _DAT_7ff7c9016ce8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016cf0);
  atexit(FUN_7ff7c8fdafc0);
  return;
}



// ===== sub_5A4A0  FUN_7ff7c8fda4a0  size=304 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fda4a0(void)

{
  undefined1 auStack_c8 [32];
  undefined **local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined1 local_78 [40];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_c8;
  local_9c = 1;
  local_a0 = 10;
  local_88 = 1;
  local_a8 = &PTR_FUN_7ff7c8fea1b0;
  local_98 = 0;
  local_90 = 0;
  local_84 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_78);
  local_a8 = &PTR_FUN_7ff7c8ffe958;
  PTR_PTR_7ff7c9016d40 = (undefined *)&PTR_FUN_7ff7c8ffe958;
  local_50 = 0;
  local_48 = 0;
  PTR_PTR_7ff7c9016d20 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  _DAT_7ff7c9016d28 = 0x16;
  _DAT_7ff7c9016d38 = 0x90;
  _DAT_7ff7c9016d48 = 0;
  _DAT_7ff7c9016d50 = 0;
  _DAT_7ff7c9016d58 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016d60);
  _DAT_7ff7c9016d88 = 0;
  _DAT_7ff7c9016d90 = 0;
  _DAT_7ff7c9016d98 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016da0);
  atexit(FUN_7ff7c8fdb000);
  return;
}



// ===== sub_5A5D0  FUN_7ff7c8fda5d0  size=311 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fda5d0(void)

{
  undefined1 auStack_d8 [32];
  undefined **local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_94;
  undefined1 local_88 [40];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined1 local_28;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_d8;
  local_ac = 1;
  local_b0 = 10;
  local_98 = 1;
  local_b8 = &PTR_FUN_7ff7c8fea1b0;
  local_a8 = 0;
  local_a0 = 0;
  local_94 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_88);
  local_b8 = &PTR_FUN_7ff7c8ffed70;
  PTR_PTR_7ff7c9016df0 = (undefined *)&PTR_FUN_7ff7c8ffed70;
  local_60 = 0;
  local_58 = 0;
  PTR_PTR_7ff7c9016dd0 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  _DAT_7ff7c9016dd8 = 0xc;
  _DAT_7ff7c9016de8 = 0x98;
  _DAT_7ff7c9016df8 = 0;
  _DAT_7ff7c9016e00 = 0;
  _DAT_7ff7c9016e08 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016e10);
  _DAT_7ff7c9016e38 = 0;
  _DAT_7ff7c9016e40 = 0;
  _DAT_7ff7c9016e48 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016e50);
  atexit(FUN_7ff7c8fdb040);
  return;
}



// ===== sub_5A710  FUN_7ff7c8fda710  size=315 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fda710(void)

{
  undefined1 auStack_168 [32];
  undefined **local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_124;
  undefined1 local_118 [40];
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_168;
  local_13c = 1;
  local_140 = 10;
  local_128 = 1;
  local_148 = &PTR_FUN_7ff7c8fea1b0;
  local_138 = 0;
  local_130 = 0;
  local_124 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_118);
  local_148 = &PTR_FUN_7ff7c8fff060;
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_30 = 0;
  local_28 = 0;
  FUN_7ff7c8fd9018();
  PTR_PTR_7ff7c9016ea0 = (undefined *)local_148;
  PTR_PTR_7ff7c9016e80 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  _DAT_7ff7c9016e88 = 0xf;
  _DAT_7ff7c9016e98 = 0x128;
  _DAT_7ff7c9016ea8 = 0;
  _DAT_7ff7c9016eb0 = 0;
  _DAT_7ff7c9016eb8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016ec0);
  _DAT_7ff7c9016ee8 = 0;
  _DAT_7ff7c9016ef0 = 0;
  _DAT_7ff7c9016ef8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016f00);
  atexit(FUN_7ff7c8fdb080);
  return;
}



// ===== sub_5A850  FUN_7ff7c8fda850  size=315 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fda850(void)

{
  undefined1 auStack_168 [32];
  undefined **local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_124;
  undefined1 local_118 [40];
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_168;
  local_13c = 1;
  local_140 = 10;
  local_128 = 1;
  local_148 = &PTR_FUN_7ff7c8fea1b0;
  local_138 = 0;
  local_130 = 0;
  local_124 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_118);
  local_148 = &PTR_FUN_7ff7c8fff420;
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_30 = 0;
  local_28 = 0;
  FUN_7ff7c8fd9018();
  PTR_PTR_7ff7c9016f50 = (undefined *)local_148;
  PTR_PTR_7ff7c9016f30 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  _DAT_7ff7c9016f38 = 0x14;
  _DAT_7ff7c9016f48 = 0x128;
  _DAT_7ff7c9016f58 = 0;
  _DAT_7ff7c9016f60 = 0;
  _DAT_7ff7c9016f68 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016f70);
  _DAT_7ff7c9016f98 = 0;
  _DAT_7ff7c9016fa0 = 0;
  _DAT_7ff7c9016fa8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9016fb0);
  atexit(FUN_7ff7c8fdb0c0);
  return;
}



// ===== sub_5A990  FUN_7ff7c8fda990  size=322 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fda990(void)

{
  undefined1 auStack_168 [32];
  undefined **local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_124;
  undefined1 local_118 [40];
  undefined8 local_f0;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_168;
  local_13c = 1;
  local_140 = 10;
  local_128 = 1;
  local_148 = &PTR_FUN_7ff7c8fea1b0;
  local_138 = 0;
  local_130 = 0;
  local_124 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_118);
  local_148 = &PTR_FUN_7ff7c8fff4e0;
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  FUN_7ff7c8fd9018();
  PTR_PTR_7ff7c9017000 = (undefined *)local_148;
  _DAT_7ff7c9016fe8 = 10;
  _DAT_7ff7c9016ff8 = 0x130;
  _DAT_7ff7c9017008 = 0;
  PTR_PTR_7ff7c9016fe0 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  _DAT_7ff7c9017010 = 0;
  _DAT_7ff7c9017018 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9017020);
  _DAT_7ff7c9017048 = 0;
  _DAT_7ff7c9017050 = 0;
  _DAT_7ff7c9017058 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9017060);
  atexit(FUN_7ff7c8fdb100);
  return;
}



// ===== sub_5AAE0  FUN_7ff7c8fdaae0  size=305 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fdaae0(void)

{
  undefined1 auStack_c8 [32];
  undefined **local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined1 local_78 [40];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_c8;
  local_9c = 1;
  local_a0 = 10;
  local_88 = 1;
  local_a8 = &PTR_FUN_7ff7c8fea1b0;
  local_98 = 0;
  local_90 = 0;
  local_84 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_78);
  local_a8 = &PTR_FUN_7ff7c8fff7e8;
  PTR_PTR_7ff7c90170b0 = (undefined *)&PTR_FUN_7ff7c8fff7e8;
  local_50 = 0;
  local_48 = 0;
  PTR_PTR_7ff7c9017090 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  _DAT_7ff7c9017098 = 0x12;
  _DAT_7ff7c90170a8 = 0x90;
  _DAT_7ff7c90170b8 = 0;
  _DAT_7ff7c90170c0 = 0;
  _DAT_7ff7c90170c8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c90170d0);
  _DAT_7ff7c90170f8 = 0;
  _DAT_7ff7c9017100 = 0;
  _DAT_7ff7c9017108 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9017110);
  atexit(FUN_7ff7c8fdb140);
  return;
}



// ===== sub_5AC20  FUN_7ff7c8fdac20  size=289 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fdac20(void)

{
  undefined1 auStack_b8 [32];
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined1 local_68 [40];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_b8;
  local_8c = 1;
  local_90 = 10;
  local_78 = 1;
  local_98 = &PTR_FUN_7ff7c8fea1b0;
  local_88 = 0;
  local_80 = 0;
  local_74 = 1;
  (*(code *)0x7ffe26cd9ee0)(local_68);
  local_98 = &PTR_FUN_7ff7c8fffaf0;
  PTR_PTR_7ff7c9017160 = (undefined *)&PTR_FUN_7ff7c8fffaf0;
  local_40 = 0;
  local_38 = 0;
  PTR_PTR_7ff7c9017140 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  _DAT_7ff7c9017148 = 0xd;
  _DAT_7ff7c9017158 = 0x80;
  _DAT_7ff7c9017168 = 0;
  _DAT_7ff7c9017170 = 0;
  _DAT_7ff7c9017178 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9017180);
  _DAT_7ff7c90171a8 = 0;
  _DAT_7ff7c90171b0 = 0;
  _DAT_7ff7c90171b8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c90171c0);
  atexit(FUN_7ff7c8fdb180);
  return;
}



// ===== sub_5AD50  FUN_7ff7c8fdad50  size=33 =====

void FUN_7ff7c8fdad50(void)

{
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c90171e8);
  atexit(FUN_7ff7c8fdb1c0);
  return;
}



// ===== sub_5AD80  FUN_7ff7c8fdad80  size=25 =====

void FUN_7ff7c8fdad80(void)

{
  FUN_7ff7c8fc2ea0();
  atexit(FUN_7ff7c8fdb1d0);
  return;
}



// ===== sub_5ADA0  FUN_7ff7c8fdada0  size=38 =====

void FUN_7ff7c8fdada0(void)

{
  (*(code *)0x7ffe253f7010)(&DAT_7ff7c90173c0,4000);
  atexit(FUN_7ff7c8fdb220);
  return;
}



// ===== sub_5ADD0  FUN_7ff7c8fdadd0  size=38 =====

void FUN_7ff7c8fdadd0(void)

{
  (*(code *)0x7ffe253f7010)(&DAT_7ff7c90173e8,4000);
  atexit(FUN_7ff7c8fdb230);
  return;
}



// ===== sub_5AE00  FUN_7ff7c8fdae00  size=54 =====

void FUN_7ff7c8fdae00(void)

{
  DAT_7ff7c90154c8 = (*(code *)0x7ffe253e2550)(0,0,0);
  PTR_PTR_7ff7c90154c0 = (undefined *)&PTR_FUN_7ff7c9005e30;
  atexit(FUN_7ff7c8fdb240);
  return;
}



// ===== sub_5AE40  FUN_7ff7c8fdae40  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdae40(void)

{
  PTR_PTR_7ff7c9016850 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c90168d0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5AE80  FUN_7ff7c8fdae80  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdae80(void)

{
  PTR_PTR_7ff7c9016900 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9016980);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5AEC0  FUN_7ff7c8fdaec0  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdaec0(void)

{
  PTR_PTR_7ff7c90169b0 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9016a30);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5AF00  FUN_7ff7c8fdaf00  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdaf00(void)

{
  PTR_PTR_7ff7c9016a60 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9016ae0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5AF40  FUN_7ff7c8fdaf40  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdaf40(void)

{
  PTR_PTR_7ff7c9016b10 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9016b90);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5AF80  FUN_7ff7c8fdaf80  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdaf80(void)

{
  PTR_PTR_7ff7c9016bc0 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9016c40);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5AFC0  FUN_7ff7c8fdafc0  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdafc0(void)

{
  PTR_PTR_7ff7c9016c70 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9016cf0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5B000  FUN_7ff7c8fdb000  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdb000(void)

{
  PTR_PTR_7ff7c9016d20 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9016da0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5B040  FUN_7ff7c8fdb040  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdb040(void)

{
  PTR_PTR_7ff7c9016dd0 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9016e50);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5B080  FUN_7ff7c8fdb080  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdb080(void)

{
  PTR_PTR_7ff7c9016e80 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9016f00);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5B0C0  FUN_7ff7c8fdb0c0  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdb0c0(void)

{
  PTR_PTR_7ff7c9016f30 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9016fb0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5B100  FUN_7ff7c8fdb100  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdb100(void)

{
  PTR_PTR_7ff7c9016fe0 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9017060);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5B140  FUN_7ff7c8fdb140  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdb140(void)

{
  PTR_PTR_7ff7c9017090 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9017110);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5B180  FUN_7ff7c8fdb180  size=49 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fdb180(void)

{
  PTR_PTR_7ff7c9017140 = (undefined *)&PTR_FUN_7ff7c8fdeb88;
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c90171c0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_5B1C0  FUN_7ff7c8fdb1c0  size=14 =====

void FUN_7ff7c8fdb1c0(void)

{
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c90171e8);
  return;
}



// ===== sub_5B1D0  FUN_7ff7c8fdb1d0  size=72 =====

void FUN_7ff7c8fdb1d0(void)

{
  PTR_PTR_7ff7c9017210 = (undefined *)&PTR_FUN_7ff7c9002810;
  FUN_7ff7c8fc2fb0(0x7ff7c9017210);
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c9017380);
  PTR_PTR_7ff7c9017210 = (undefined *)&PTR_LAB_7ff7c90027e8;
  return;
}



// ===== sub_5B220  FUN_7ff7c8fdb220  size=14 =====

void FUN_7ff7c8fdb220(void)

{
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c90173c0);
  return;
}



// ===== sub_5B230  FUN_7ff7c8fdb230  size=14 =====

void FUN_7ff7c8fdb230(void)

{
  (*(code *)0x7ffe26cd45b0)(&DAT_7ff7c90173e8);
  return;
}



// ===== sub_5B240  FUN_7ff7c8fdb240  size=50 =====

void FUN_7ff7c8fdb240(void)

{
  PTR_PTR_7ff7c90154c0 = (undefined *)&PTR_FUN_7ff7c9005e30;
  (*(code *)0x7ffe253e3350)(DAT_7ff7c90154c8);
  PTR_PTR_7ff7c90154c0 = (undefined *)&PTR_LAB_7ff7c90074c0;
  return;
}


