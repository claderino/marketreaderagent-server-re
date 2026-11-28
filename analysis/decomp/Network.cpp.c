// #### module: Network.cpp   (14 functions) ####

// ===== sub_314A0  FUN_7ff7c8fb14a0  size=67 =====

void FUN_7ff7c8fb14a0(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                     undefined1 param_5)

{
  (**(code **)*param_1)(param_1,0);
  FUN_7ff7c8f81c10(0x7ff7c9016dd0,param_2,param_3,param_4 & 0xffffffff,param_5);
  return;
}



// ===== sub_314F0  FUN_7ff7c8fb14f0  size=136 =====

undefined8 * FUN_7ff7c8fb14f0(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  *(undefined4 *)(param_1 + 4) = 1;
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)((longlong)param_1 + 0x24) = 1;
  (*(code *)0x7ffe26cd9ee0)(param_1 + 6);
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_7ff7c8ffed70;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return param_1;
}



// ===== sub_31580  FUN_7ff7c8fb1580  size=23 =====

undefined8 * FUN_7ff7c8fb1580(undefined8 *param_1)

{
  FUN_7ff7c8fb15a0(param_1);
  return param_1;
}



// ===== sub_315A0  FUN_7ff7c8fb15a0  size=141 =====

void FUN_7ff7c8fb15a0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff7c8ffed70;
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0xb],L"Source\\RegisterSaleJob.cpp",0x48);
  }
  if (param_1[0x11] != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[0x11],L"Source\\RegisterSaleJob.cpp",0x4c,uVar1);
  }
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_498B0  FUN_7ff7c8fc98b0  size=237 =====

undefined4 * FUN_7ff7c8fc98b0(undefined4 *param_1)

{
  undefined1 unaff_DIL;
  wchar_t *pwVar1;
  
  if (DAT_7ff7c9016700 != (undefined4 *)0x0) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Network.cpp",0x34,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9005128,0x34,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7c8fc23f0("source\\Network.cpp",0x34,&DAT_7ff7c8fdc760,pwVar1);
  }
  DAT_7ff7c9016708 = 0;
  DAT_7ff7c9016700 = param_1;
  DAT_7ff7c9016710 =
       (undefined8 *)
       (**(code **)(*DAT_7ff7c9016568 + 0x18))(DAT_7ff7c9016568,0x18,L"source\\Network.cpp",0x38);
  if (DAT_7ff7c9016710 == (undefined8 *)0x0) {
    DAT_7ff7c9016710 = (undefined8 *)0x0;
  }
  else {
    *(undefined4 *)((longlong)DAT_7ff7c9016710 + 0xc) = 1;
    DAT_7ff7c9016710[2] = 0;
    *DAT_7ff7c9016710 = &PTR_FUN_7ff7c9005270;
    *(undefined4 *)(DAT_7ff7c9016710 + 1) = 0x60a;
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  FUN_7ff7c8fd9018();
  return param_1;
}



// ===== sub_499A0  FUN_7ff7c8fc99a0  size=291 =====

ulonglong FUN_7ff7c8fc99a0(uint param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  undefined1 in_stack_ffffffffffffffe8;
  
  if (DAT_7ff7c9016700 == 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Network.cpp",0x50,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7c8fc3160(0x7ff7c9005128,0x50,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7c8fc23f0("source\\Network.cpp",0x50,&DAT_7ff7c8fdc760,pwVar5);
  }
  FUN_7ff7c8fca4b0();
  DAT_7ff7c9016718 = 1;
  lVar2 = (*(code *)0x7ffe253dfc00)(0xffffffffffffffff,0,0,0);
  *(longlong *)(DAT_7ff7c9016700 + 0xd8) = lVar2;
  if ((lVar2 == 0) || (lVar2 == -1)) {
    uVar1 = (*(code *)0x7ffe253b8640)();
    uVar4 = FUN_7ff7c8fc3ea0(L"source\\Network.cpp",0x59,(ulonglong)uVar1,L"CreateIoCompletionPort",
                             in_stack_ffffffffffffffe8);
    return uVar4 & 0xffffffffffffff00;
  }
  uVar3 = FUN_7ff7c8fca370(param_1);
  if ((char)uVar3 == '\0') {
    uVar4 = FUN_7ff7c8fc3dd0(0,L"source\\Network.cpp",0x60,L"Worker Thread Initialize Error",
                             in_stack_ffffffffffffffe8);
    return uVar4 & 0xffffffffffffff00;
  }
  uVar3 = FUN_7ff7c8fd4900();
  if ((int)uVar3 == 0) {
    return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  uVar4 = FUN_7ff7c8fc3dd0(0,L"source\\Network.cpp",0x67,L"Crypt Module initialized failed(%d)",
                           (char)uVar3);
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_49AD0  FUN_7ff7c8fc9ad0  size=750 =====

void FUN_7ff7c8fc9ad0(void)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  
  DAT_7ff7c9016718 = 0;
  puVar6 = DAT_7ff7c9016700;
  if (*(longlong *)(DAT_7ff7c9016700 + 0x34) != 0) {
    FUN_7ff7c8fcc930(*(uint **)(DAT_7ff7c90166f0 + 0x18),
                     *(longlong *)(*(longlong *)(DAT_7ff7c9016700 + 0x34) + 8),2000,'\x01','\x01');
    puVar1 = *(undefined8 **)(DAT_7ff7c9016700 + 0x34);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
              (&PTR_PTR_7ff7c90154c0,*(undefined8 *)(DAT_7ff7c9016700 + 0x34));
    puVar6 = DAT_7ff7c9016700;
    puVar6[0x34] = 0;
    puVar6[0x35] = 0;
  }
  if (*(longlong *)(puVar6 + 0x36) != 0) {
    uVar10 = 0;
    if (*puVar6 != 0) {
      lVar8 = 0;
      do {
        if (*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) != 0) {
          FUN_7ff7c8fcc930(DAT_7ff7c9016708,
                           *(longlong *)(*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) + 8),0,
                           '\0','\0');
          puVar6 = DAT_7ff7c9016700;
        }
        uVar10 = uVar10 + 1;
        lVar8 = lVar8 + 8;
      } while (uVar10 < *puVar6);
    }
    uVar10 = 0;
    if (*puVar6 != 0) {
      lVar8 = 0;
      do {
        puVar4 = DAT_7ff7c9016708;
        if (*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) != 0) {
          uVar11 = 0;
          lVar9 = 0;
          if (*DAT_7ff7c9016708 != 0) {
            plVar2 = *(longlong **)(DAT_7ff7c9016708 + 2);
            plVar7 = plVar2;
            do {
              if ((*plVar7 != 0) &&
                 (*(longlong *)(*plVar7 + 8) ==
                  *(longlong *)(*(longlong *)(*(longlong *)(puVar6 + 2) + lVar8) + 8))) {
                if (((-1 < lVar9) && (plVar2[lVar9] != 0)) &&
                   (*(longlong *)(*(longlong *)(DAT_7ff7c9016708 + 4) + lVar9 * 8) != 0)) {
                  (**(code **)(*(longlong *)plVar2[lVar9] + 0x20))();
                  iVar5 = (*(code *)0x7ffe253f7100)
                                    (*(undefined8 *)(*(longlong *)(puVar4 + 4) + lVar9 * 8),2000);
                  if (iVar5 != 0) {
                    (*(code *)0x7ffe253e5b70)
                              (*(undefined8 *)(*(longlong *)(puVar4 + 4) + lVar9 * 8),0);
                  }
                  *(undefined8 *)(*(longlong *)(puVar4 + 2) + lVar9 * 8) = 0;
                  LOCK();
                  puVar4[1] = puVar4[1] - 1;
                  UNLOCK();
                  puVar6 = DAT_7ff7c9016700;
                }
                break;
              }
              uVar11 = uVar11 + 1;
              lVar9 = lVar9 + 1;
              plVar7 = plVar7 + 1;
            } while (uVar11 < *DAT_7ff7c9016708);
          }
          puVar1 = *(undefined8 **)(lVar8 + *(longlong *)(puVar6 + 2));
          if (puVar1 != (undefined8 *)0x0) {
            (**(code **)*puVar1)(puVar1,1);
            puVar6 = DAT_7ff7c9016700;
          }
          (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
                    (&PTR_PTR_7ff7c90154c0,*(undefined8 *)(*(longlong *)(puVar6 + 2) + lVar8),
                     L"source\\Network.cpp",0x8d);
          *(undefined8 *)(lVar8 + *(longlong *)(DAT_7ff7c9016700 + 2)) = 0;
          puVar6 = DAT_7ff7c9016700;
        }
        uVar10 = uVar10 + 1;
        lVar8 = lVar8 + 8;
      } while (uVar10 < *puVar6);
    }
  }
  lVar8 = 0x10;
  lVar9 = 0x18;
  do {
    if (*(longlong *)(lVar8 + (longlong)puVar6) != 0) {
      *(undefined1 *)(*(longlong *)(lVar8 + (longlong)puVar6) + 0x10) = 0;
      FUN_7ff7c8fd29d0(*(undefined4 **)(lVar8 + (longlong)puVar6));
      puVar3 = *(undefined4 **)(lVar8 + (longlong)DAT_7ff7c9016700);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_7ff7c8fd29d0(puVar3);
        (*(code *)0x7ffe26cd45b0)(puVar3 + 10);
      }
      (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
                (&PTR_PTR_7ff7c90154c0,*(undefined8 *)(lVar8 + (longlong)DAT_7ff7c9016700),
                 L"source\\Network.cpp",0x98);
      puVar6 = DAT_7ff7c9016700;
      *(undefined8 *)(lVar8 + (longlong)DAT_7ff7c9016700) = 0;
    }
    lVar8 = lVar8 + 8;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  LOCK();
  DAT_7ff7c9016848 = DAT_7ff7c9016848 + -1;
  UNLOCK();
  if (*(longlong *)(DAT_7ff7c9016700 + 0x36) != 0) {
    (*(code *)0x7ffe253f6f10)();
  }
  return;
}



// ===== sub_49DC0  FUN_7ff7c8fc9dc0  size=615 =====

ulonglong FUN_7ff7c8fc9dc0(int param_1,short param_2,longlong param_3,longlong *param_4,uint param_5
                          )

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  undefined8 uVar6;
  undefined1 in_stack_ffffffffffffff98;
  
  if (param_1 == 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Network.cpp",0xaa,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffff98);
    FUN_7ff7c8fc3160(0x7ff7c9005128,0xaa,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7c8fc23f0("source\\Network.cpp",0xaa,&DAT_7ff7c8fdc760,pwVar5);
  }
  if (*(longlong *)(DAT_7ff7c9016700 + (ulonglong)(param_1 - 1) * 2 + 4) != 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Network.cpp",0xb1,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffff98);
    FUN_7ff7c8fc3160(0x7ff7c9005128,0xb1,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7c8fc23f0("source\\Network.cpp",0xb1,&DAT_7ff7c8fdc760,pwVar5);
  }
  if ((param_5 == 0) && (param_5 = *DAT_7ff7c9016700 * 2 + 1, param_5 < 0x10)) {
    param_5 = 0x10;
  }
  puVar2 = (undefined4 *)
           (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                     (&PTR_PTR_7ff7c90154c0,0x80,L"source\\Network.cpp");
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    (*(code *)0x7ffe26cd9ee0)(puVar2 + 10);
    *(undefined8 *)(puVar2 + 2) = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x14) = 0;
    *(undefined8 *)(puVar2 + 0x16) = 0;
    *(undefined8 *)(puVar2 + 0x1c) = 0;
    *(undefined8 *)(puVar2 + 0x1e) = 0;
    *(undefined8 *)(puVar2 + 0x1a) = 0;
    FUN_7ff7c8fd29d0(puVar2);
  }
  uVar6 = *(undefined8 *)(DAT_7ff7c9016700 + 0x36);
  uVar3 = FUN_7ff7c8fd27d0(puVar2,param_1,param_2,param_5,uVar6,param_3,param_4);
  if ((char)uVar3 == '\0') {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_7ff7c8fd29d0(puVar2);
      (*(code *)0x7ffe26cd45b0)(puVar2 + 10);
    }
    uVar6 = 0xbc;
LAB_7ff7c8fc9f84:
    uVar4 = (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
                      (&PTR_PTR_7ff7c90154c0,puVar2,L"source\\Network.cpp",uVar6);
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    if (*(short *)(puVar2 + 1) != 0) {
      if (*(longlong *)(puVar2 + 0x18) == 0) {
        FUN_7ff7c8fc3dd0(0,L"source\\Port.cpp",0x14a,L"Initialize first!",(char)uVar6);
        FUN_7ff7c8fd3160((longlong)puVar2);
        FUN_7ff7c8fd29d0(puVar2);
        (*(code *)0x7ffe26cd45b0)(puVar2 + 10);
        uVar6 = 0xc2;
        goto LAB_7ff7c8fc9f84;
      }
      *(undefined1 *)(puVar2 + 4) = 1;
    }
    *(undefined1 *)((longlong)puVar2 + 0x11) = 1;
    piVar1 = DAT_7ff7c9016700;
    *(undefined4 **)(DAT_7ff7c9016700 + (ulonglong)(param_1 - 1) * 2 + 4) = puVar2;
    uVar4 = CONCAT71((int7)((ulonglong)piVar1 >> 8),1);
  }
  return uVar4;
}



// ===== sub_4A030  FUN_7ff7c8fca030  size=136 =====

undefined8 FUN_7ff7c8fca030(int param_1)

{
  longlong lVar1;
  undefined1 unaff_BL;
  wchar_t *pwVar2;
  
  if ((0x17 < param_1 - 1U) ||
     (*(longlong *)(DAT_7ff7c9016700 + 0x10 + (ulonglong)(param_1 - 1) * 8) == 0)) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Network.cpp",0xd7,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7c8fc3160(0x7ff7c9005128,0xd7,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7c8fc23f0("source\\Network.cpp",0xd7,&DAT_7ff7c8fdc760,pwVar2);
  }
  lVar1 = *(longlong *)(DAT_7ff7c9016700 + 0x10 + (ulonglong)(param_1 - 1) * 8);
  *(undefined1 *)(lVar1 + 0x10) = 0;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_4A0C0  FUN_7ff7c8fca0c0  size=154 =====

void FUN_7ff7c8fca0c0(ulonglong param_1)

{
  int iVar1;
  undefined1 unaff_DIL;
  wchar_t *pwVar2;
  
  iVar1 = (int)(param_1 >> 0x20);
  if ((0x17 < iVar1 - 1U) ||
     (*(longlong *)(DAT_7ff7c9016700 + 0x10 + (ulonglong)(iVar1 - 1) * 8) == 0)) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Network.cpp",0x10a,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9005128,0x10a,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7c8fc23f0("source\\Network.cpp",0x10a,&DAT_7ff7c8fdc760,pwVar2);
  }
  FUN_7ff7c8fd2e70(*(int **)(DAT_7ff7c9016700 + 0x10 + (ulonglong)(iVar1 - 1) * 8),param_1);
  return;
}



// ===== sub_4A160  FUN_7ff7c8fca160  size=135 =====

undefined2 * FUN_7ff7c8fca160(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  puVar3 = (undefined2 *)(lVar1 + 0x70);
  puVar4 = (undefined1 *)(lVar1 + 0x50);
  *puVar3 = 0;
  *puVar4 = 0;
  lVar2 = (*(code *)0x7ffe24ab3f80)();
  if (lVar2 != 0) {
    (*(code *)0x5cbb6420)(puVar4,0x20,lVar2);
  }
  if (puVar4 != (undefined1 *)0x0) {
    *(undefined2 *)(lVar1 + 0xae) = 0;
    (*(code *)0x7ffe253d2070)(0,0,puVar4,0xffffffff,puVar3,0x1f);
  }
  return puVar3;
}



// ===== sub_4A1F0  FUN_7ff7c8fca1f0  size=376 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_7ff7c8fca1f0(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  wchar_t *pwVar5;
  undefined1 auStack_1f8 [32];
  undefined1 in_stack_fffffffffffffe28;
  undefined1 uVar6;
  undefined1 local_1b8 [416];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_1f8;
  if (DAT_7ff7c9016700 != 0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Network.cpp",0x152,L"== CRASH == ASSERT CRASH",
                     in_stack_fffffffffffffe28);
    FUN_7ff7c8fc3160(0x7ff7c9005128,0x152,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7c8fc23f0("source\\Network.cpp",0x152,&DAT_7ff7c8fdc760,pwVar5);
  }
  puVar3 = (undefined4 *)
           (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                     (&PTR_PTR_7ff7c90154c0,0xe0,L"source\\Network.cpp");
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_7ff7c8fc98b0(puVar3);
  }
  uVar6 = SUB81(puVar3,0);
  DAT_7ff7c9016708 = param_1;
  if (puVar4 == (undefined4 *)0x0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Network.cpp",0x156,L"== CRASH == ASSERT CRASH",uVar6);
    FUN_7ff7c8fc3160(0x7ff7c9005128,0x156,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7c8fc23f0("source\\Network.cpp",0x156,&DAT_7ff7c8fdc760,pwVar5);
  }
  iVar1 = (*(code *)0x7ffe24ab4220)(0x202,local_1b8);
  if (iVar1 != 0) {
    uVar2 = (*(code *)0x7ffe24ab8690)();
    FUN_7ff7c8fc3ea0(L"source\\Network.cpp",0x15a,(ulonglong)uVar2,L"WSAStartup",uVar6);
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}



// ===== sub_4A370  FUN_7ff7c8fca370  size=309 =====

undefined8 FUN_7ff7c8fca370(uint param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  
  puVar1 = DAT_7ff7c9016700;
  if (param_1 == 0) {
    param_1 = DAT_7ff7c9016570 * 2;
  }
  uVar2 = (**(code **)(PTR_PTR_7ff7c90154c0 + 0x20))
                    (&PTR_PTR_7ff7c90154c0,(ulonglong)param_1 << 3,L"source\\Network.cpp",0x179);
  *(undefined8 *)(puVar1 + 2) = uVar2;
  uVar4 = 0;
  if (param_1 != 0) {
    lVar5 = 0;
    do {
      puVar3 = (undefined8 *)
               (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                         (&PTR_PTR_7ff7c90154c0,0x48,L"source\\Network.cpp",0x17c);
      if (puVar3 != (undefined8 *)0x0) {
        puVar3[1] = 0;
        *(undefined1 *)(puVar3 + 5) = 0;
        puVar3[3] = 0x3c;
        puVar3[2] = 0;
        puVar3[4] = 0;
        *puVar3 = &PTR_LAB_7ff7c9008018;
        *(undefined4 *)(puVar3 + 6) = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        *(undefined8 **)(lVar5 + *(longlong *)(puVar1 + 2)) = puVar3;
        FUN_7ff7c8fd3c90((longlong)puVar3,uVar4 + 1,puVar1);
        FUN_7ff7c8fcc830(DAT_7ff7c9016708,(longlong)puVar3);
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (uVar4 < param_1);
  }
  *puVar1 = param_1;
  uVar2 = (*(code *)0x7ffe253d1a30)(1000);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_4A4B0  FUN_7ff7c8fca4b0  size=724 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fca4b0(void)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 auStack_78 [32];
  undefined1 uVar7;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 uStack_1a;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 local_14;
  undefined2 uStack_12;
  ulonglong local_10;
  
  local_10 = DAT_7ff7c9014020 ^ (ulonglong)auStack_78;
  uVar7 = 0;
  lVar3 = (*(code *)0x7ffe24a97cd0)(2,1,6,0);
  if (lVar3 == -1) {
    uVar1 = (*(code *)0x7ffe24ab8690)();
    uVar4 = FUN_7ff7c8fc3ea0(L"source\\Network.cpp",0x192,(ulonglong)uVar1,L"WSASocket()",uVar7);
    return uVar4 & 0xffffffffffffff00;
  }
  if (DAT_7ff7c9016720 == 0) {
    local_20 = 0xb5367df1;
    local_1c = 0xcbac;
    uStack_1a = 0x11cf;
    uVar7 = 0x20;
    local_18 = 0xca95;
    uStack_16 = 0x8000;
    local_14 = 0x485f;
    uStack_12 = 0x92a1;
    iVar2 = (*(code *)0x7ffe24a9fca0)(lVar3,0xc8000006,&local_20,0x10);
    if (iVar2 != -1) goto LAB_7ff7c8fca5ae;
    uVar1 = (*(code *)0x7ffe24ab8690)();
    uVar6 = 0x19d;
LAB_7ff7c8fca728:
    FUN_7ff7c8fc3ea0(L"source\\Network.cpp",uVar6,(ulonglong)uVar1,L"WSAIoctl()",uVar7);
    uVar4 = (*(code *)0x7ffe24aa0cf0)(lVar3);
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
LAB_7ff7c8fca5ae:
    if (DAT_7ff7c9016728 == 0) {
      local_20 = 0xb5367df2;
      local_1c = 0xcbac;
      uStack_1a = 0x11cf;
      uVar7 = 0x28;
      local_18 = 0xca95;
      uStack_16 = 0x8000;
      local_14 = 0x485f;
      uStack_12 = 0x92a1;
      iVar2 = (*(code *)0x7ffe24a9fca0)(lVar3,0xc8000006,&local_20,0x10);
      if (iVar2 == -1) {
        uVar1 = (*(code *)0x7ffe24ab8690)();
        uVar6 = 0x1aa;
        goto LAB_7ff7c8fca728;
      }
    }
    if (DAT_7ff7c9016730 == 0) {
      local_1c = 0xddf3;
      local_20 = 0x25a207b9;
      uStack_1a = 0x4660;
      local_18 = 0xe98e;
      uStack_16 = 0xe576;
      local_14 = 0x748c;
      uVar7 = 0x30;
      uStack_12 = 0x3e06;
      iVar2 = (*(code *)0x7ffe24a9fca0)(lVar3,0xc8000006,&local_20,0x10);
      if (iVar2 == -1) {
        uVar1 = (*(code *)0x7ffe24ab8690)();
        uVar6 = 0x1b7;
        goto LAB_7ff7c8fca728;
      }
    }
    if (DAT_7ff7c9016738 == 0) {
      local_1c = 0x8630;
      local_20 = 0x7fda2e11;
      uStack_1a = 0x436f;
      local_18 = 0x31a0;
      uStack_16 = 0x36f5;
      local_14 = 0xeea6;
      uVar7 = 0x38;
      uStack_12 = 0x57c1;
      iVar2 = (*(code *)0x7ffe24a9fca0)(lVar3,0xc8000006,&local_20,0x10);
      if (iVar2 == -1) {
        uVar1 = (*(code *)0x7ffe24ab8690)();
        uVar6 = 0x1c4;
        goto LAB_7ff7c8fca728;
      }
    }
    uVar5 = (*(code *)0x7ffe24aa0cf0)(lVar3);
    uVar4 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar4;
}


