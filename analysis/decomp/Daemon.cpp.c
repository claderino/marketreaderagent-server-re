// #### module: Daemon.cpp   (13 functions) ####

// ===== sub_441A0  FUN_7ff7c8fc41a0  size=322 =====

undefined8 * FUN_7ff7c8fc41a0(void)

{
  undefined8 *puVar1;
  wchar_t *pwVar2;
  undefined1 in_stack_fffffffffffffff8;
  
  if (DAT_7ff7c9016348 == 0) {
    puVar1 = (undefined8 *)
             (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                       (&PTR_PTR_7ff7c90154c0,0xe8,L"source\\Daemon.cpp");
    if (puVar1 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    FUN_7ff7c8fcd8a0(puVar1);
    puVar1[0x17] = 0;
    puVar1[0x1c] = 0;
    *puVar1 = &PTR_FUN_7ff7c9006f30;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    *(undefined4 *)(puVar1 + 0x1b) = 0;
    return puVar1;
  }
  if (DAT_7ff7c9016348 == 1) {
    puVar1 = (undefined8 *)
             (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                       (&PTR_PTR_7ff7c90154c0,0x8c8,L"source\\Daemon.cpp",0x78);
    if (puVar1 != (undefined8 *)0x0) {
      puVar1 = FUN_7ff7c8fcd920(puVar1);
      return puVar1;
    }
  }
  else if (DAT_7ff7c9016348 == 2) {
    puVar1 = (undefined8 *)
             (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                       (&PTR_PTR_7ff7c90154c0,0x118,L"source\\Daemon.cpp",0x7a);
    if (puVar1 != (undefined8 *)0x0) {
      puVar1 = FUN_7ff7c8fd0190(puVar1);
      return puVar1;
    }
  }
  else {
    pwVar2 = L"== CRASH == [daemon], invalid run mode";
    FUN_7ff7c8fc3dd0(0,L"source\\Daemon.cpp",0x7d,L"== CRASH == [daemon], invalid run mode",
                     in_stack_fffffffffffffff8);
    FUN_7ff7c8fc3160(0x7ff7c9002e58,0x7d,L"== CRASH == [daemon], invalid run mode",pwVar2);
  }
  return (undefined8 *)0x0;
}



// ===== sub_446F0  FUN_7ff7c8fc46f0  size=458 =====

undefined8 * FUN_7ff7c8fc46f0(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  wchar_t *pwVar3;
  
  *param_1 = &PTR_FUN_7ff7c90036f0;
  param_1[5] = 0;
  if (DAT_7ff7c90166f0 != (undefined8 *)0x0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Daemon.cpp",0x107,L"== CRASH == ASSERT CRASH",0xfe);
    FUN_7ff7c8fc3160(0x7ff7c9002e58,0x107,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\Daemon.cpp",0x107,&DAT_7ff7c8fdc760,pwVar3);
  }
  DAT_7ff7c90166f0 = param_1;
  DAT_7ff7c90166f8 = (*(code *)0x5cbbaba4)(0);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  uVar1 = (*(code *)0x7ffe253b8600)();
  *(undefined4 *)(param_1 + 6) = uVar1;
  uVar2 = (*(code *)0x7ffe253b2b00)();
  param_1[7] = uVar2;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar2 = (*(code *)0x5cbbaba4)(0);
  param_1[9] = uVar2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  FUN_7ff7c8fd9018();
  *(undefined8 *)((longlong)param_1 + 0x29c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2ac) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2b4) = 0;
  *(undefined8 *)((longlong)param_1 + 700) = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  FUN_7ff7c8fd9018();
  *(undefined4 *)(param_1 + 0x53) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2c4) = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe0] = 0;
  *(undefined2 *)(param_1 + 0xe2) = 0;
  param_1[0xe1] = 0;
  FUN_7ff7c8fc5730((undefined2 *)(param_1 + 10),(longlong)(param_1 + 0xb));
  return param_1;
}



// ===== sub_448C0  FUN_7ff7c8fc48c0  size=62 =====

undefined8 * FUN_7ff7c8fc48c0(undefined8 *param_1)

{
  DAT_7ff7c90166f0 = 0;
  *param_1 = &PTR_FUN_7ff7c90036f0;
  if (param_1[5] != 0) {
    (*(code *)0x7ffe253f6f10)();
    param_1[5] = 0;
  }
  return param_1;
}



// ===== sub_44900  FUN_7ff7c8fc4900  size=476 =====

ulonglong FUN_7ff7c8fc4900(longlong *param_1,char param_2)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  uint *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  wchar_t *pwVar9;
  undefined8 uVar10;
  undefined1 in_stack_ffffffffffffffe8;
  
  plVar2 = DAT_7ff7c90166f0;
  if (param_1 == (longlong *)0x0) {
    pwVar9 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Daemon.cpp",0x13f,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7c8fc3160(0x7ff7c9002e58,0x13f,L"== CRASH == ASSERT CRASH",pwVar9);
    FUN_7ff7c8fc23f0("source\\Daemon.cpp",0x13f,&DAT_7ff7c8fdc760,pwVar9);
  }
  puVar4 = (uint *)(**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                             (&PTR_PTR_7ff7c90154c0,0x20,L"source\\Daemon.cpp",0x143);
  puVar7 = (undefined8 *)0x0;
  if (puVar4 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
    uVar5 = 0;
  }
  else {
    puVar4[0] = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    uVar5 = (*(code *)0x5cbbaba4)(0);
    *(ulonglong *)(puVar4 + 6) = uVar5;
  }
  plVar2[3] = (longlong)puVar4;
  if ((puVar4 != (uint *)0x0) && (uVar5 = FUN_7ff7c8fcc7c0(puVar4,0x80), (char)uVar5 != '\0')) {
    pwVar9 = L"source\\Daemon.cpp";
    uVar10 = 0x148;
    uVar8 = 0x10aa8;
    puVar6 = (undefined8 *)(**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))(&PTR_PTR_7ff7c90154c0);
    if (puVar6 != (undefined8 *)0x0) {
      puVar7 = FUN_7ff7c8fce190(puVar6);
    }
    plVar2[2] = (longlong)puVar7;
    uVar5 = 0;
    if ((puVar7 != (undefined8 *)0x0) &&
       (uVar5 = FUN_7ff7c8fce370((longlong)puVar7,uVar8,pwVar9,uVar10), (char)uVar5 != '\0')) {
      plVar2[1] = (longlong)param_1;
      cVar3 = (**(code **)(*param_1 + 0x30))(param_1);
      if (cVar3 != '\0') {
        if (param_2 == '\0') {
          uVar8 = FUN_7ff7c8fc5680(plVar2);
        }
        else {
          uVar8 = FUN_7ff7c8fc4cf0(plVar2);
          if ((char)uVar8 == '\0') {
            lVar1 = *param_1;
            uVar8 = (**(code **)(*plVar2 + 0x20))(plVar2);
            uVar10 = (**(code **)(*plVar2 + 0x10))(plVar2);
            (**(code **)(lVar1 + 0x48))(param_1,0,L"[%s], cannot start, daemon: %s",uVar10,uVar8);
            uVar5 = (**(code **)(*param_1 + 0x38))(param_1);
            goto LAB_7ff7c8fc4a6b;
          }
        }
        return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
      }
      lVar1 = *param_1;
      uVar8 = (**(code **)(*plVar2 + 0x20))();
      uVar10 = (**(code **)(*plVar2 + 0x10))(plVar2);
      uVar5 = (**(code **)(lVar1 + 0x48))
                        (param_1,0,L"[%s], cannot open console, daemon: %s",uVar10,uVar8);
    }
  }
LAB_7ff7c8fc4a6b:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_44AE0  FUN_7ff7c8fc4ae0  size=278 =====

ulonglong FUN_7ff7c8fc4ae0(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined1 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  plVar3 = DAT_7ff7c90166f0;
  if ((int)DAT_7ff7c90166f0[4] != 4) {
    uVar4 = (**(code **)(*DAT_7ff7c90166f0 + 0x10))();
    uVar5 = FUN_7ff7c8fc3dd0(0,L"source\\Daemon.cpp",0x16a,L"[%s], reload failed; not running",uVar4
                            );
    return uVar5 & 0xffffffffffffff00;
  }
  lVar1 = DAT_7ff7c90166f0[2];
  *(undefined4 *)(DAT_7ff7c90166f0 + 4) = 9;
  if (lVar1 != 0) {
    (*(code *)0x7ffe26c0d780)(lVar1 + 0x30);
    *(undefined4 *)(lVar1 + 0x58) = 9;
    (*(code *)0x7ffe26c0d880)(lVar1 + 0x30);
  }
  plVar2 = (longlong *)plVar3[1];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x40))(plVar2,9);
  }
  uVar6 = (**(code **)(*plVar3 + 0x70))(plVar3,param_1,param_2);
  if ((char)uVar6 != '\0') {
    lVar1 = plVar3[2];
    *(undefined4 *)(plVar3 + 4) = 4;
    if (lVar1 != 0) {
      (*(code *)0x7ffe26c0d780)(lVar1 + 0x30);
      *(undefined4 *)(lVar1 + 0x58) = 4;
      uVar6 = (*(code *)0x7ffe26c0d880)(lVar1 + 0x30);
    }
    plVar3 = (longlong *)plVar3[1];
    if (plVar3 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar3 + 0x40))(plVar3,4);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}



// ===== sub_44C00  FUN_7ff7c8fc4c00  size=235 =====

ulonglong FUN_7ff7c8fc4c00(void)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined1 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  plVar3 = DAT_7ff7c90166f0;
  if ((int)DAT_7ff7c90166f0[4] != 4) {
    uVar4 = (**(code **)(*DAT_7ff7c90166f0 + 0x10))();
    uVar5 = FUN_7ff7c8fc3dd0(0,L"source\\Daemon.cpp",399,L"[%s], cooldown failed; not running",uVar4
                            );
    return uVar5 & 0xffffffffffffff00;
  }
  lVar1 = DAT_7ff7c90166f0[2];
  *(undefined4 *)(DAT_7ff7c90166f0 + 4) = 7;
  if (lVar1 != 0) {
    (*(code *)0x7ffe26c0d780)(lVar1 + 0x30);
    *(undefined4 *)(lVar1 + 0x58) = 7;
    (*(code *)0x7ffe26c0d880)(lVar1 + 0x30);
  }
  plVar2 = (longlong *)plVar3[1];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x40))(plVar2,7);
  }
  uVar6 = (**(code **)(*plVar3 + 0x78))(plVar3);
  if ((char)uVar6 != '\0') {
    lVar1 = plVar3[2];
    *(undefined4 *)(plVar3 + 4) = 8;
    if (lVar1 != 0) {
      (*(code *)0x7ffe26c0d780)(lVar1 + 0x30);
      *(undefined4 *)(lVar1 + 0x58) = 8;
      uVar6 = (*(code *)0x7ffe26c0d880)(lVar1 + 0x30);
    }
    plVar3 = (longlong *)plVar3[1];
    if (plVar3 != (longlong *)0x0) {
      uVar6 = (**(code **)(*plVar3 + 0x40))(plVar3,8);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}



// ===== sub_44CF0  FUN_7ff7c8fc4cf0  size=2438 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fc4cf0(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  wchar_t *pwVar12;
  undefined1 auStack_898 [32];
  undefined1 local_838 [2048];
  ulonglong local_38;
  
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_898;
  uVar7 = (*(code *)0x5cbbaba4)(0);
  (*(code *)0x5cbf9458)(uVar7);
  FUN_7ff7c8fccf50();
  FUN_7ff7c8fcc490();
  lVar8 = (*(code *)0x7ffe253f6f90)(0,0,0,0);
  param_1[5] = lVar8;
  FUN_7ff7c8fca900((short *)(param_1 + 0x13));
  plVar1 = (longlong *)param_1[1];
  (**(code **)(*DAT_7ff7c90166f0 + 0x20))();
  FUN_7ff7c8fc1550();
  (**(code **)(*plVar1 + 0x68))(plVar1,local_838);
  *(undefined4 *)(param_1 + 4) = 3;
  lVar8 = param_1[2];
  if (lVar8 != 0) {
    (*(code *)0x7ffe26c0d780)(lVar8 + 0x30);
    *(undefined4 *)(lVar8 + 0x58) = 3;
    (*(code *)0x7ffe26c0d880)(lVar8 + 0x30);
  }
  plVar1 = (longlong *)param_1[1];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x40))(plVar1,3);
  }
  (*(code *)0x7ffe253b2b00)();
  lVar8 = *(longlong *)param_1[1];
  (**(code **)(*param_1 + 0x20))(param_1);
  uVar7 = (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(lVar8 + 0x48))(param_1[1],1,L"[%s], starting, daemon: %s, version: %s",uVar7);
  if (DAT_7ff7c9016558 == (longlong *)0x0) {
    DAT_7ff7c9016558 = FUN_7ff7c8fc6540(0);
  }
  else {
    FUN_7ff7c8fc3dd0(0,L"source\\Memory.cpp",0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",0);
    FUN_7ff7c8fc3160(0x7ff7c9003a48,0x39,
                     L"== CRASH == [memory], already initialized memory manager, section: %d",0);
  }
  FUN_7ff7c8fc3940();
  if (DAT_7ff7c90166e8 != 0) {
    *(undefined1 *)(DAT_7ff7c90166e8 + 0x30) = 1;
  }
  if (DAT_7ff7c9016348 == 0) {
    FUN_7ff7c8fc58c0();
  }
  cVar2 = (**(code **)(*param_1 + 0x40))(param_1);
  if (cVar2 == '\0') {
    lVar8 = *(longlong *)param_1[1];
    (**(code **)(*param_1 + 0x20))();
    uVar7 = (**(code **)(*param_1 + 0x10))(param_1);
    uVar9 = (**(code **)(lVar8 + 0x48))
                      (param_1[1],0,L"[%s], log initialize failed, daemon: %s",uVar7);
  }
  else {
    FUN_7ff7c8fc59a0(param_1);
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*param_1 + 0x20))(param_1);
    uVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    FUN_7ff7c8fc3dd0(1,L"source\\Daemon.cpp",0x1e3,
                     L"[%s], Starting, daemon: %s, version: %s, desc: %s",uVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    uVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    FUN_7ff7c8fc3dd0(1,L"source\\Daemon.cpp",0x1e4,
                     L"[%s], Network Configuration, daemon: %s, hostname: %s, public: %s, internal: %s"
                     ,uVar3);
    cVar2 = (**(code **)(*param_1 + 0x50))(param_1);
    if (cVar2 == '\0') {
      (**(code **)(*param_1 + 0x20))(param_1);
      uVar3 = (**(code **)(*param_1 + 0x10))();
      pwVar12 = L"[%s], initialize error, daemon: %s";
      uVar4 = 0x1ee;
    }
    else {
      uVar4 = (*(code *)0x7ffe253b8600)();
      *(undefined4 *)(param_1 + 6) = uVar4;
      lVar8 = (*(code *)0x7ffe253b2b00)();
      param_1[7] = lVar8;
      *(undefined4 *)(param_1 + 8) = 0;
      iVar5 = (**(code **)(*param_1 + 0x28))(param_1);
      if (iVar5 != 0) {
        puVar10 = (undefined8 *)
                  (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                            (&PTR_PTR_7ff7c90154c0,0x78,L"source\\Daemon.cpp",0x1f9);
        if (puVar10 == (undefined8 *)0x0) {
          puVar10 = (undefined8 *)0x0;
        }
        else {
          *puVar10 = &PTR_FUN_7ff7c90069b0;
          (*(code *)0x7ffe253f7010)(puVar10 + 2,4000);
          puVar10[10] = 0;
          puVar10[0xb] = 0;
          puVar10[0xc] = 0;
          *(undefined1 *)(puVar10 + 0xe) = 0;
          *(undefined4 *)(puVar10 + 1) = 0;
          *(undefined4 *)(puVar10 + 7) = 0;
          puVar10[8] = 0;
          *(undefined4 *)(puVar10 + 9) = 0;
        }
        param_1[0xe3] = (longlong)puVar10;
        iVar5 = (**(code **)(*param_1 + 0x28))(param_1);
        iVar6 = (**(code **)(*param_1 + 0x30))(param_1);
        uVar4 = (**(code **)(*param_1 + 0x28))(param_1);
        FUN_7ff7c8fcf7c0(param_1[0xe3],uVar4,iVar6 * (int)(1000 / (longlong)iVar5) + 1);
      }
      lVar8 = (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                        (&PTR_PTR_7ff7c90154c0,0x50,L"source\\Daemon.cpp",0x1fe);
      if (lVar8 == 0) {
        lVar8 = 0;
      }
      else {
        (*(code *)0x7ffe26cd9ee0)(lVar8);
        *(undefined8 *)(lVar8 + 0x28) = 0;
        *(undefined8 *)(lVar8 + 0x30) = 0;
        *(undefined4 *)(lVar8 + 0x38) = 0;
        *(undefined8 *)(lVar8 + 0x40) = 0;
        *(undefined4 *)(lVar8 + 0x48) = 1000;
        *(undefined4 *)(lVar8 + 0x4c) = 10000;
      }
      param_1[0xe4] = lVar8;
      puVar11 = FUN_7ff7c8fca1f0(param_1[3]);
      if ((puVar11 != (undefined4 *)0x0) &&
         (cVar2 = (**(code **)(*param_1 + 0x58))(param_1), cVar2 != '\0')) {
        cVar2 = (**(code **)(*param_1 + 0x60))(param_1);
        if (cVar2 != '\0') {
          if (DAT_7ff7c9016558 != (longlong *)0x0) {
            (**(code **)(*DAT_7ff7c9016558 + 0x10))();
            if (DAT_7ff7c9016558 != (longlong *)0x0) {
              (**(code **)*DAT_7ff7c9016558)(DAT_7ff7c9016558,1);
            }
            (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
                      (&PTR_PTR_7ff7c90154c0,DAT_7ff7c9016558,L"source\\Memory.cpp",0x55);
            DAT_7ff7c9016558 = (longlong *)0x0;
          }
          *(undefined4 *)(param_1 + 4) = 4;
          lVar8 = param_1[2];
          if (lVar8 != 0) {
            (*(code *)0x7ffe26c0d780)(lVar8 + 0x30);
            *(undefined4 *)(lVar8 + 0x58) = 4;
            (*(code *)0x7ffe26c0d880)(lVar8 + 0x30);
          }
          plVar1 = (longlong *)param_1[1];
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x40))(plVar1,4);
          }
          (*(code *)0x7ffe253b2b00)();
          (**(code **)(*param_1 + 0x20))(param_1);
          uVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          FUN_7ff7c8fc3dd0(1,L"source\\Daemon.cpp",0x212,
                           L"[%s], start, daemon: %s, version: %s, loading time: %I64d",uVar3);
          lVar8 = *(longlong *)param_1[1];
          (**(code **)(*param_1 + 0x20))(param_1);
          uVar7 = (**(code **)(*param_1 + 0x10))(param_1);
          (**(code **)(lVar8 + 0x48))(param_1[1],1,L"[%s], start, daemon: %s, version: %s",uVar7);
          iVar5 = (**(code **)(*param_1 + 0x28))(param_1);
          if (iVar5 == 0) {
            FUN_7ff7c8fc5e20((longlong)param_1);
          }
          else {
            FUN_7ff7c8fc5f70(param_1,(longlong)puVar11);
          }
          (**(code **)(*param_1 + 0x20))(param_1);
          uVar3 = (**(code **)(*param_1 + 0x10))(param_1);
          FUN_7ff7c8fc3dd0(1,L"source\\Daemon.cpp",0x21a,L"[%s], stop, daemon: %s, version: %s",
                           uVar3);
          lVar8 = *(longlong *)param_1[1];
          (**(code **)(*param_1 + 0x20))(param_1);
          uVar7 = (**(code **)(*param_1 + 0x10))(param_1);
          (**(code **)(lVar8 + 0x48))(param_1[1],1,L"[%s], stopping, daemon: %s, version: %s",uVar7)
          ;
          *(undefined4 *)(param_1 + 4) = 2;
          lVar8 = param_1[2];
          if (lVar8 != 0) {
            (*(code *)0x7ffe26c0d780)(lVar8 + 0x30);
            *(undefined4 *)(lVar8 + 0x58) = 2;
            (*(code *)0x7ffe26c0d880)(lVar8 + 0x30);
          }
          plVar1 = (longlong *)param_1[1];
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x40))(plVar1,2);
          }
          (**(code **)(*param_1 + 0x68))(param_1);
          FUN_7ff7c8fcd640(param_1[0xe4]);
          FUN_7ff7c8fc3b20();
          FUN_7ff7c8fc2fb0(0x7ff7c9017210);
          FUN_7ff7c8fcf430(param_1[2]);
          FUN_7ff7c8fcc9d0((uint *)param_1[3],3000);
          if ((uint *)param_1[3] != (uint *)0x0) {
            FUN_7ff7c8fcc740((uint *)param_1[3]);
          }
          (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
                    (&PTR_PTR_7ff7c90154c0,param_1[3],L"source\\Daemon.cpp",0x22b);
          param_1[3] = 0;
          puVar10 = (undefined8 *)param_1[2];
          if (puVar10 != (undefined8 *)0x0) {
            (**(code **)*puVar10)(puVar10,1);
          }
          (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
                    (&PTR_PTR_7ff7c90154c0,param_1[2],L"source\\Daemon.cpp",0x22c);
          param_1[2] = 0;
          puVar10 = (undefined8 *)param_1[0xe3];
          if (puVar10 != (undefined8 *)0x0) {
            (**(code **)*puVar10)(puVar10,1);
          }
          (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
                    (&PTR_PTR_7ff7c90154c0,param_1[0xe3],L"source\\Daemon.cpp",0x22d);
          param_1[0xe3] = 0;
          lVar8 = param_1[0xe4];
          if (lVar8 != 0) {
            (*(code *)0x7ffe26c0d780)(lVar8);
            plVar1 = *(longlong **)(lVar8 + 0x28);
            *(undefined8 *)(lVar8 + 0x28) = 0;
            *(undefined8 *)(lVar8 + 0x30) = 0;
            *(undefined4 *)(lVar8 + 0x38) = 0;
            (*(code *)0x7ffe26c0d880)(lVar8);
            FUN_7ff7c8fcd680(plVar1);
            (*(code *)0x7ffe26cd45b0)(lVar8);
          }
          (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
                    (&PTR_PTR_7ff7c90154c0,param_1[0xe4],L"source\\Daemon.cpp",0x22e);
          param_1[0xe4] = 0;
          *(undefined4 *)(param_1 + 4) = 1;
          lVar8 = param_1[2];
          if (lVar8 != 0) {
            (*(code *)0x7ffe26c0d780)(lVar8 + 0x30);
            *(undefined4 *)(lVar8 + 0x58) = 1;
            (*(code *)0x7ffe26c0d880)(lVar8 + 0x30);
          }
          plVar1 = (longlong *)param_1[1];
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x40))(plVar1,1);
          }
          lVar8 = *(longlong *)param_1[1];
          (**(code **)(*param_1 + 0x20))(param_1);
          uVar7 = (**(code **)(*param_1 + 0x10))(param_1);
          (**(code **)(lVar8 + 0x48))(param_1[1],1,L"[%s], stopped, daemon: %s, version: %s",uVar7);
          uVar7 = (**(code **)(*(longlong *)param_1[1] + 0x38))();
          return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
        }
        (**(code **)(*param_1 + 0x20))(param_1);
        uVar3 = (**(code **)(*param_1 + 0x10))();
        FUN_7ff7c8fc3dd0(0,L"source\\Daemon.cpp",0x20a,L"[%s], onStart fail, daemon: %s",uVar3);
        uVar9 = FUN_7ff7c8fc3b20();
        goto LAB_7ff7c8fc5643;
      }
      (**(code **)(*param_1 + 0x20))(param_1);
      uVar3 = (**(code **)(*param_1 + 0x10))();
      pwVar12 = L"[%s], network initialize error, daemon: %s";
      uVar4 = 0x203;
    }
    uVar9 = FUN_7ff7c8fc3dd0(0,L"source\\Daemon.cpp",uVar4,pwVar12,uVar3);
    lVar8 = DAT_7ff7c90166e8;
    if (DAT_7ff7c90166e8 != 0) {
      if ((*(char *)(DAT_7ff7c90166e8 + 0x30) != '\0') &&
         (*(undefined1 *)(DAT_7ff7c90166e8 + 0x31) = 1, *(longlong *)(lVar8 + 0x38) != 0)) {
        uVar9 = (*(code *)0x7ffe253f70b0)();
        lVar8 = DAT_7ff7c90166e8;
      }
      *(undefined1 *)(lVar8 + 0x30) = 0;
    }
  }
LAB_7ff7c8fc5643:
  return uVar9 & 0xffffffffffffff00;
}



// ===== sub_45680  FUN_7ff7c8fc5680  size=171 =====

ulonglong FUN_7ff7c8fc5680(longlong *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 local_28;
  code *local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_28 = (**(code **)(*param_1 + 8))();
  local_20 = FUN_7ff7c8fd0a10;
  local_18 = 0;
  local_10 = 0;
  uVar3 = (*(code *)0x7ffe24c098e0)(&local_28);
  if ((int)uVar3 == 0) {
    lVar1 = *(longlong *)param_1[1];
    uVar2 = (*(code *)0x7ffe253b8640)();
    uVar3 = (**(code **)(*param_1 + 0x20))(param_1);
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1);
    uVar5 = (**(code **)(lVar1 + 0x48))
                      (param_1[1],0,L"[%s], service control dispatcher faild, daemon: %s, code: %s",
                       uVar4,uVar3,uVar2);
    return uVar5 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_45730  FUN_7ff7c8fc5730  size=398 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc5730(undefined2 *param_1,longlong param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  wchar_t *pwVar12;
  undefined8 uStack_490;
  undefined1 auStack_488 [32];
  undefined1 in_stack_fffffffffffffb98;
  uint auStack_460 [6];
  undefined1 local_448 [8];
  longlong local_440;
  undefined1 local_438 [16];
  undefined1 local_428 [1024];
  ulonglong local_28;
  
  local_28 = DAT_7ff7c9014020 ^ (ulonglong)local_448;
  puVar10 = auStack_488;
  if ((param_1 != (undefined2 *)0x0) && (puVar10 = auStack_488, param_2 != 0)) {
    uStack_490 = 0x7ff7c8fc5782;
    iVar7 = (*(code *)0x7ffe253dc630)(0,local_428,0x200);
    if (iVar7 == 0x200) {
      pwVar12 = L"== CRASH == ASSERT CRASH";
      uStack_490 = 0x7ff7c8fc57a2;
      FUN_7ff7c8fc3dd0(0,L"source\\Daemon.cpp",0x27e,L"== CRASH == ASSERT CRASH",
                       in_stack_fffffffffffffb98);
      uStack_490 = 0x7ff7c8fc57ba;
      FUN_7ff7c8fc3160(0x7ff7c9002e58,0x27e,L"== CRASH == ASSERT CRASH",pwVar12);
      uStack_490 = 0x7ff7c8fc57d2;
      FUN_7ff7c8fc23f0("source\\Daemon.cpp",0x27e,&DAT_7ff7c8fdc760,pwVar12);
    }
    uStack_490 = 0x7ff7c8fc57e0;
    uVar8 = (*(code *)0x7ffe1de71010)(local_428,local_438);
    puVar10 = auStack_488;
    uVar11 = (ulonglong)uVar8;
    if (uVar8 != 0) {
      uVar9 = uVar11 + 0xf;
      if (uVar9 <= uVar11) {
        uVar9 = 0xffffffffffffff0;
      }
      uStack_490 = 0x7ff7c8fc5807;
      lVar6 = -(uVar9 & 0xfffffffffffffff0);
      puVar10 = auStack_488 + lVar6;
      puVar1 = local_448 + lVar6;
      if (puVar1 != (undefined1 *)0x0) {
        *(undefined8 *)(auStack_488 + lVar6 + -8) = 0x7ff7c8fc5827;
        iVar7 = (*(code *)0x7ffe1de71050)(local_428,0,uVar11,puVar1);
        puVar10 = auStack_488 + lVar6;
        if (iVar7 != 0) {
          *(undefined8 *)(auStack_488 + lVar6 + -8) = 0x7ff7c8fc5843;
          iVar7 = (*(code *)0x7ffe1de71030)(puVar1,&DAT_7ff7c9001fa4,&local_440,local_448);
          puVar10 = auStack_488 + lVar6;
          if (iVar7 != 0) {
            uVar2 = *(undefined2 *)(local_440 + 10);
            *param_1 = uVar2;
            uVar3 = *(ushort *)(local_440 + 8);
            param_1[1] = uVar3;
            uVar4 = *(ushort *)(local_440 + 0xe);
            param_1[2] = uVar4;
            uVar5 = *(ushort *)(local_440 + 0xc);
            param_1[3] = uVar5;
            *(uint *)((longlong)auStack_460 + lVar6 + 8) = (uint)uVar5;
            *(uint *)((longlong)auStack_460 + lVar6) = (uint)uVar4;
            *(uint *)(auStack_488 + lVar6 + 0x20) = (uint)uVar3;
            *(undefined8 *)(auStack_488 + lVar6 + -8) = 0x7ff7c8fc589d;
            (*(code *)0x5cbb2070)(param_2,0x20,L"%d.%d.%d.%d",uVar2);
            puVar10 = auStack_488 + lVar6;
          }
        }
      }
    }
  }
  *(undefined8 *)(puVar10 + -8) = 0x7ff7c8fc58ac;
  return;
}



// ===== sub_458C0  FUN_7ff7c8fc58c0  size=209 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc58c0(void)

{
  undefined1 auStack_ac8 [32];
  undefined1 *local_aa8;
  undefined1 *local_aa0;
  undefined8 local_a98;
  undefined1 *local_a90;
  undefined8 local_a88;
  undefined1 local_a78 [16];
  undefined1 local_a68 [528];
  undefined1 local_858 [528];
  undefined1 local_648 [528];
  undefined1 local_438 [528];
  undefined1 local_228 [528];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_ac8;
  (*(code *)0x7ffe253dc630)(0,local_648,0x104);
  local_a88 = 0x104;
  local_a90 = local_438;
  local_aa0 = local_228;
  local_a98 = 0x104;
  local_aa8 = (undefined1 *)0x104;
  (*(code *)0x5cbf85bc)(local_648,local_a78,3,local_a68);
  local_aa8 = local_a68;
  (*(code *)0x5cbb2070)(local_858,0x104,L"%s%s",local_a78);
  (*(code *)0x7ffe253e3bb0)(local_858);
  return;
}



// ===== sub_459A0  FUN_7ff7c8fc59a0  size=1138 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc59a0(longlong *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined1 uVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined2 *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  bool bVar18;
  undefined1 uStack0000000000000000;
  undefined1 auStack_f8 [32];
  uint local_c8 [4];
  uint local_b8 [16];
  undefined4 auStack_78 [16];
  ulonglong local_38;
  
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_f8;
  uVar10 = 0;
  local_c8[0] = 0x10;
  uVar14 = 0;
  if (&uStack0000000000000000 != (undefined1 *)0xc8) {
    FUN_7ff7c8fcaa60((longlong)(param_1 + 0x13),(int *)local_c8,(longlong)local_b8);
  }
  if (((char)param_1[0xe2] != '\0') && (iVar7 = 0, 0 < (int)local_c8[0])) {
    puVar13 = local_b8;
    do {
      if ((*(uint *)(param_1 + 0xe0) & *(uint *)((longlong)param_1 + 0x704)) ==
          (*(uint *)((longlong)param_1 + 0x704) & *puVar13)) {
        uVar10 = *puVar13;
        break;
      }
      iVar7 = iVar7 + 1;
      puVar13 = puVar13 + 1;
    } while (iVar7 < (int)local_c8[0]);
  }
  uVar15 = 0;
  if (*(char *)((longlong)param_1 + 0x711) != '\0') {
    iVar7 = 0;
    if ((int)local_c8[0] < 1) goto LAB_7ff7c8fc5c8d;
    puVar13 = local_b8;
    do {
      if ((*(uint *)(param_1 + 0xe1) & *(uint *)((longlong)param_1 + 0x70c)) ==
          (*(uint *)((longlong)param_1 + 0x70c) & *puVar13)) {
        uVar15 = *puVar13;
        break;
      }
      iVar7 = iVar7 + 1;
      puVar13 = puVar13 + 1;
    } while (iVar7 < (int)local_c8[0]);
  }
  uVar14 = uVar15;
  if (0 < (int)local_c8[0]) {
    uVar17 = (ulonglong)local_c8[0];
    lVar16 = 0;
    uVar15 = uVar14;
    do {
      uVar1 = *(uint *)((longlong)local_b8 + lVar16);
      uVar5 = (*(code *)0x7ffe24ab6020)(uVar1);
      if ((((uVar5 & 0xff000000) == 0xa000000) ||
          (uVar5 = (*(code *)0x7ffe24ab6020)(uVar1), (uVar5 & 0xfff00000) + 0x53f00000 < 0xf0001))
         || (uVar5 = (*(code *)0x7ffe24ab6020)(uVar1), (uVar5 & 0xffff0000) == 0xc0a80000)) {
        if (((char)param_1[0xe2] == '\0') || (uVar10 == 0)) {
          if (uVar10 != 0) {
            uVar5 = (*(code *)0x7ffe24ab6020)(uVar10);
            if ((uVar5 & 0xff000000) == 0xa000000) {
              uVar11 = 3;
            }
            else {
              uVar5 = (*(code *)0x7ffe24ab6020)(uVar10);
              if ((uVar5 & 0xfff00000) + 0x53f00000 < 0xf0001) {
                uVar11 = 2;
              }
              else {
                uVar5 = (*(code *)0x7ffe24ab6020)(uVar10);
                uVar11 = 0;
                if ((uVar5 & 0xffff0000) == 0xc0a80000) {
                  uVar11 = 1;
                }
              }
            }
            uVar5 = (*(code *)0x7ffe24ab6020)(uVar1);
            if ((uVar5 & 0xff000000) == 0xa000000) {
              uVar8 = 3;
            }
            else {
              uVar5 = (*(code *)0x7ffe24ab6020)(uVar1);
              if ((uVar5 & 0xfff00000) + 0x53f00000 < 0xf0001) {
                uVar8 = 2;
              }
              else {
                uVar5 = (*(code *)0x7ffe24ab6020)(uVar1);
                uVar8 = 0;
                if ((uVar5 & 0xffff0000) == 0xc0a80000) {
                  uVar8 = 1;
                }
              }
            }
            if (uVar8 <= uVar11) goto LAB_7ff7c8fc5c70;
          }
          uVar10 = uVar1;
        }
      }
      else {
        uVar5 = (*(code *)0x7ffe24ab6020)(uVar1);
        if (((((uVar5 & 0xffff0000) != 0xa9fe0000) &&
             (uVar5 = (*(code *)0x7ffe24ab6020)(uVar1), (uVar5 & 0xff000000) != 0x7f000000)) &&
            ((uVar5 = (*(code *)0x7ffe24ab6020)(uVar1), (uVar5 & 0xf0000000) != 0xe0000000 &&
             (uVar5 = (*(code *)0x7ffe24ab6020)(uVar1), (uVar5 & 0xf0000000) != 0xf0000000)))) &&
           (((*(char *)((longlong)param_1 + 0x711) == '\0' || (uVar14 == 0)) &&
            (bVar18 = uVar14 == 0, *(undefined4 *)((longlong)auStack_78 + lVar16) = 2,
            uVar14 = uVar15, bVar18)))) {
          uVar14 = uVar1;
          uVar15 = uVar1;
        }
      }
LAB_7ff7c8fc5c70:
      lVar16 = lVar16 + 4;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
LAB_7ff7c8fc5c8d:
  if (uVar10 == 0) {
    uVar4 = (**(code **)(*param_1 + 0x10))();
    FUN_7ff7c8fc3dd0(0,L"source\\Daemon.cpp",0x349,
                     L"[%s], internal address is not found; set public address",uVar4);
    if (uVar14 == 0) {
      uVar4 = (**(code **)(*param_1 + 0x10))();
      FUN_7ff7c8fc3dd0(0,L"source\\Daemon.cpp",0x34d,L"[%s], public address is not found",uVar4);
    }
    *(uint *)((longlong)param_1 + 0x2c4) = uVar14;
  }
  else {
    *(uint *)((longlong)param_1 + 0x2c4) = uVar10;
  }
  pvVar3 = ThreadLocalStoragePointer;
  *(uint *)(param_1 + 0x53) = uVar14;
  lVar16 = *(longlong *)pvVar3;
  puVar12 = (undefined2 *)(lVar16 + 0x70);
  puVar9 = (undefined1 *)(lVar16 + 0x50);
  *puVar12 = 0;
  *puVar9 = 0;
  lVar6 = (*(code *)0x7ffe24ab3f80)(uVar14);
  if (lVar6 != 0) {
    (*(code *)0x5cbb6420)(puVar9,0x20,lVar6);
  }
  if (puVar9 != (undefined1 *)0x0) {
    *(undefined2 *)(lVar16 + 0xae) = 0;
    (*(code *)0x7ffe253d2070)(0,0,puVar9,0xffffffff);
  }
  (*(code *)0x5cbb6cb8)((longlong)param_1 + 0x29c,puVar12,0x14);
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x2c4);
  *puVar12 = 0;
  *puVar9 = 0;
  lVar6 = (*(code *)0x7ffe24ab3f80)(uVar2);
  if (lVar6 != 0) {
    (*(code *)0x5cbb6420)(puVar9,0x20,lVar6);
  }
  if (puVar9 != (undefined1 *)0x0) {
    *(undefined2 *)(lVar16 + 0xae) = 0;
    (*(code *)0x7ffe253d2070)(0,0,puVar9,0xffffffff);
  }
  (*(code *)0x5cbb6cb8)(param_1 + 0x59,puVar12,0x14);
  return;
}



// ===== sub_45E20  FUN_7ff7c8fc5e20  size=334 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc5e20(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined1 auStack_68 [32];
  longlong local_48 [6];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_68;
  iVar6 = 1;
  local_48[0] = *(longlong *)(DAT_7ff7c90166f0 + 0x48) + 600;
  (*(code *)0x5cbba410)(local_48 + 1,local_48);
  local_48[1] = 0;
  lVar3 = (*(code *)0x5cbbaa34)(local_48 + 1);
  do {
    iVar1 = (*(code *)0x5cbbaba4)(0);
    iVar2 = *(int *)(*(longlong *)(param_1 + 0x720) + 0x48);
    if (((int)lVar3 - iVar1) * 1000 < iVar2) {
      iVar2 = (*(code *)0x5cbbaba4)(0);
      iVar2 = ((int)lVar3 - iVar2) * 1000;
    }
    if (*(longlong *)(param_1 + 0x28) != 0) {
      iVar2 = (*(code *)0x7ffe253f7100)(*(longlong *)(param_1 + 0x28),iVar2);
      if (iVar2 == 0) {
        return;
      }
    }
    lVar4 = (*(code *)0x5cbbaba4)(0);
    *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x18) = lVar4;
    DAT_7ff7c90166f8 = lVar4;
    lVar5 = (*(code *)0x7ffe253b2b00)();
    FUN_7ff7c8fcd4e0(*(longlong *)(param_1 + 0x720),lVar5 - *(longlong *)(DAT_7ff7c90166f0 + 0x38));
    lVar5 = DAT_7ff7c90166e8;
    if (lVar3 <= lVar4) {
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) {
        if ((DAT_7ff7c90166e8 != 0) && (*(char *)(DAT_7ff7c90166e8 + 0x30) != '\0')) {
          *(undefined1 *)(DAT_7ff7c90166e8 + 0x31) = 1;
          if (*(longlong *)(lVar5 + 0x38) != 0) {
            (*(code *)0x7ffe253f70b0)();
          }
        }
        iVar6 = 1;
      }
      lVar3 = lVar3 + 600;
    }
  } while( true );
}



// ===== sub_45F70  FUN_7ff7c8fc5f70  size=600 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc5f70(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  int iVar11;
  undefined1 auStack_c8 [32];
  longlong local_88;
  longlong *local_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_40;
  
  local_40 = DAT_7ff7c9014020 ^ (ulonglong)auStack_c8;
  local_70 = *(undefined8 *)(param_2 + 0xd8);
  iVar11 = 1;
  local_88 = *(longlong *)(DAT_7ff7c90166f0 + 0x48) + 600;
  local_80 = param_1;
  (*(code *)0x5cbba410)(&local_68,&local_88);
  local_68 = 0;
  lVar6 = (*(code *)0x5cbbaa34)(&local_68);
  iVar5 = (**(code **)(*param_1 + 0x28))(param_1);
  lVar7 = (*(code *)0x7ffe253b2b00)();
  *(undefined4 *)(param_1 + 8) = 0;
  local_88 = (longlong)iVar5;
  do {
    lVar7 = lVar7 + local_88;
    local_78 = lVar7;
    iVar5 = (*(code *)0x7ffe253b2b00)();
    iVar5 = (int)lVar7 - iVar5;
    if (iVar5 < 1) {
      uVar4 = (**(code **)(*param_1 + 0x10))(param_1);
      FUN_7ff7c8fc3dd0(1,L"source\\Daemon.cpp",0x3e0,
                       L"[%s], no wait; wait interval is less than threshold, wait: %d, threshold: %d"
                       ,uVar4);
    }
    else if (param_1[5] != 0) {
      iVar5 = (*(code *)0x7ffe253f7100)(param_1[5],iVar5);
      if (iVar5 == 0) {
        return;
      }
    }
    lVar8 = (*(code *)0x5cbbaba4)(0);
    *(longlong *)(param_1[3] + 0x18) = lVar8;
    DAT_7ff7c90166f8 = lVar8;
    lVar7 = (*(code *)0x7ffe253b2b00)();
    FUN_7ff7c8fcd4e0(param_1[0xe4],lVar7 - *(longlong *)(DAT_7ff7c90166f0 + 0x38));
    *(int *)(param_1 + 8) = (int)param_1[8] + 1;
    FUN_7ff7c8fcf8a0(param_1[0xe3],(longlong)&local_68);
    uVar3 = local_70;
    plVar9 = local_60;
    uVar10 = local_58;
    while (lVar7 = local_78, param_1 = local_80, lVar2 = DAT_7ff7c90166e8, plVar9 != (longlong *)0x0
          ) {
      plVar9[5] = 0;
      plVar1 = (longlong *)plVar9[4];
      plVar9[4] = 0;
      *(undefined4 *)(plVar9 + 6) = 0xffffffff;
      if (plVar1 == (longlong *)0x0) {
        uVar10 = 0;
      }
      local_58 = uVar10;
      (**(code **)(*plVar9 + 0x40))(plVar9);
      (*(code *)0x7ffe253d3d80)(uVar3,0,plVar9,0);
      FUN_7ff7c8f82340(plVar9,L"source\\Daemon.cpp",0x3fa);
      plVar9 = plVar1;
    }
    local_60 = plVar9;
    if (lVar6 <= lVar8) {
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        if ((DAT_7ff7c90166e8 != 0) && (*(char *)(DAT_7ff7c90166e8 + 0x30) != '\0')) {
          *(undefined1 *)(DAT_7ff7c90166e8 + 0x31) = 1;
          if (*(longlong *)(lVar2 + 0x38) != 0) {
            (*(code *)0x7ffe253f70b0)();
          }
        }
        iVar11 = 1;
      }
      lVar6 = lVar6 + 600;
    }
  } while( true );
}


