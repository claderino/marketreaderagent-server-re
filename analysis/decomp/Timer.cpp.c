// #### module: Timer.cpp   (11 functions) ####

// ===== sub_4F690  FUN_7ff7c8fcf690  size=290 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fcf690(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff7c90069b0;
  FUN_7ff7c8fcfe50((longlong)param_1);
  if (param_1[8] != 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + 7) != 0) {
      lVar4 = 0;
      do {
        lVar1 = param_1[8];
        while (plVar2 = *(longlong **)(lVar4 + 8 + lVar1), plVar2 != (longlong *)0x0) {
          lVar3 = plVar2[4];
          *(longlong *)(lVar4 + 8 + lVar1) = lVar3;
          if (lVar3 == 0) {
            *(undefined8 *)(lVar4 + 0x10 + lVar1) = 0;
          }
          plVar2[5] = 0;
          plVar2[4] = 0;
          *(undefined4 *)(plVar2 + 6) = 0xffffffff;
          (**(code **)(*plVar2 + 0x40))(plVar2);
          FUN_7ff7c8f82340(plVar2,L"source\\Timer.cpp",0x138);
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 0x18;
      } while (uVar5 < *(uint *)(param_1 + 7));
    }
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[8],L"source\\Timer.cpp",0x23,uVar6);
    param_1[8] = 0;
  }
  if (param_1[10] != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[10],
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_4F7C0  FUN_7ff7c8fcf7c0  size=217 =====

undefined8 FUN_7ff7c8fcf7c0(longlong param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 unaff_DIL;
  wchar_t *pwVar4;
  
  if (*(longlong *)(param_1 + 0x40) != 0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Timer.cpp",0x29,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9006910,0x29,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7c8fc23f0("source\\Timer.cpp",0x29,&DAT_7ff7c8fdc760,pwVar4);
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  *(uint *)(param_1 + 0x38) = param_3;
  lVar1 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                    (DAT_7ff7c9016568,(ulonglong)param_3 * 0x18,L"source\\Timer.cpp",0x2e);
  uVar2 = 0;
  *(longlong *)(param_1 + 0x40) = lVar1;
  if (*(int *)(param_1 + 0x38) != 0) {
    lVar3 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x40);
      *(uint *)(lVar3 + lVar1) = uVar2;
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x18;
    } while (uVar2 < *(uint *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_4F8A0  FUN_7ff7c8fcf8a0  size=406 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fcf8a0(longlong param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  (*(code *)0x7ffe26c0d780)(param_1 + 0x10);
  uVar6 = (ulonglong)(*(int *)(param_1 + 0x48) + 1) % (ulonglong)*(uint *)(param_1 + 0x38);
  *(int *)(param_1 + 0x48) = (int)uVar6;
  if (param_2 == 0) {
    FUN_7ff7c8fcfcc0(*(longlong *)(param_1 + 0x40) + uVar6 * 0x18);
  }
  else {
    lVar2 = *(longlong *)(param_1 + 0x40);
    uVar3 = *(undefined8 *)(lVar2 + 0x10 + uVar6 * 0x18);
    lVar4 = *(longlong *)(lVar2 + 8 + uVar6 * 0x18);
    *(undefined8 *)(lVar2 + 0x10 + uVar6 * 0x18) = 0;
    *(undefined8 *)(param_2 + 0x10) = uVar3;
    uVar1 = *(uint *)(param_1 + 0x48);
    *(longlong *)(param_2 + 8) = lVar4;
    *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 8 + (ulonglong)uVar1 * 0x18) = 0;
    for (; lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x20)) {
      *(undefined4 *)(lVar4 + 0x30) = 0xffffffff;
    }
  }
  if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
    do {
      plVar5 = (longlong *)**(undefined8 **)(param_1 + 0x50);
      if (*(int *)(DAT_7ff7c90166f0 + 0x40) + *(int *)(param_1 + 0x38) <= (int)plVar5[6]) {
        halt_baddata();
      }
      if (8 < (longlong)
              (*(longlong *)(param_1 + 0x58) - (longlong)*(undefined8 **)(param_1 + 0x50) &
              0xfffffffffffffff8U)) {
        FUN_7ff7c8fcfee0(*(undefined8 **)(param_1 + 0x50),*(longlong *)(param_1 + 0x58));
      }
      if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
        *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + -8;
      }
      if (*(char *)((longlong)plVar5 + 0x34) != '\0') {
        lVar7 = plVar5[3];
        *(undefined1 *)((longlong)plVar5 + 0x34) = 0;
        uVar6 = (ulonglong)((*(uint *)(param_1 + 0x38) - 1) + *(int *)(param_1 + 0x48)) %
                (ulonglong)*(uint *)(param_1 + 0x38);
        lVar2 = *(longlong *)(param_1 + 0x40);
        lVar4 = *(longlong *)(lVar2 + 0x10 + uVar6 * 0x18);
        if (lVar4 == 0) {
          *(longlong **)(lVar2 + 8 + uVar6 * 0x18) = plVar5;
        }
        else {
          *(longlong **)(lVar4 + 0x20) = plVar5;
          plVar5[5] = *(longlong *)(lVar2 + 0x10 + uVar6 * 0x18);
        }
        *(longlong **)(lVar2 + 0x10 + uVar6 * 0x18) = plVar5;
        *(int *)(plVar5 + 3) = (int)lVar7;
        *(undefined4 *)(plVar5 + 6) = *(undefined4 *)(lVar2 + uVar6 * 0x18);
        FUN_7ff7c8f82260((longlong)plVar5,L"source\\Timer.cpp",0x120);
      }
      FUN_7ff7c8f82340(plVar5,L"source\\Timer.cpp",0x72);
    } while (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58));
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_4FA40  FUN_7ff7c8fcfa40  size=283 =====

undefined8 FUN_7ff7c8fcfa40(longlong param_1,int param_2,longlong param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 unaff_DIL;
  wchar_t *pwVar7;
  
  if ((param_3 == 0) || (-1 < *(int *)(param_3 + 0x30))) {
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Timer.cpp",0x9b,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9006910,0x9b,L"== CRASH == ASSERT CRASH",pwVar7);
    FUN_7ff7c8fc23f0("source\\Timer.cpp",0x9b,&DAT_7ff7c8fdc760,pwVar7);
  }
  (*(code *)0x7ffe26c0d780)(param_1 + 0x10);
  uVar5 = param_2 / *(int *)(param_1 + 8);
  if (uVar5 < *(uint *)(param_1 + 0x38)) {
    uVar1 = *(undefined4 *)(DAT_7ff7c90166f0 + 0x40);
    lVar2 = *(longlong *)(param_1 + 0x40);
    uVar4 = (ulonglong)(*(int *)(param_1 + 0x48) + uVar5) % (ulonglong)*(uint *)(param_1 + 0x38);
    lVar3 = *(longlong *)(lVar2 + 0x10 + uVar4 * 0x18);
    if (lVar3 == 0) {
      *(longlong *)(lVar2 + 8 + uVar4 * 0x18) = param_3;
    }
    else {
      *(longlong *)(lVar3 + 0x20) = param_3;
      *(undefined8 *)(param_3 + 0x28) = *(undefined8 *)(lVar2 + 0x10 + uVar4 * 0x18);
    }
    *(longlong *)(lVar2 + 0x10 + uVar4 * 0x18) = param_3;
    *(undefined4 *)(param_3 + 0x18) = uVar1;
    *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(lVar2 + uVar4 * 0x18);
    FUN_7ff7c8f82260(param_3,L"source\\Timer.cpp",0x120);
  }
  else {
    FUN_7ff7c8fcfd30(param_1,uVar5,param_3);
  }
  uVar6 = (*(code *)0x7ffe26c0d880)(param_1 + 0x10);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}



// ===== sub_4FB60  FUN_7ff7c8fcfb60  size=236 =====

ulonglong FUN_7ff7c8fcfb60(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  wchar_t *pwVar5;
  undefined1 in_stack_ffffffffffffffe8;
  
  if (param_2 == (longlong *)0x0) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Timer.cpp",0xb7,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7c8fc3160(0x7ff7c9006910,0xb7,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7c8fc23f0("source\\Timer.cpp",0xb7,&DAT_7ff7c8fdc760,pwVar5);
  }
  (*(code *)0x7ffe26c0d780)(param_1 + 0x10);
  lVar2 = param_2[6];
  iVar1 = (int)lVar2;
  if (iVar1 < 0) {
    (*(code *)0x7ffe26c0d880)(param_1 + 0x10);
    uVar3 = FUN_7ff7c8fc3dd0(1,L"source\\Timer.cpp",0xc4,
                             L"TimerQueue::Remove() Error, timer index = %d",(char)lVar2);
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    if (iVar1 < *(int *)(param_1 + 0x38)) {
      FUN_7ff7c8fcfc50(*(longlong *)(param_1 + 0x40) + (longlong)iVar1 * 0x18,param_2);
    }
    else {
      *(undefined1 *)((longlong)param_2 + 0x34) = 0;
    }
    uVar4 = (*(code *)0x7ffe26c0d880)(param_1 + 0x10);
    uVar3 = CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  return uVar3;
}



// ===== sub_4FC50  FUN_7ff7c8fcfc50  size=103 =====

void FUN_7ff7c8fcfc50(longlong param_1,longlong *param_2)

{
  if (*(longlong **)(param_1 + 8) == param_2) {
    *(longlong *)(param_1 + 8) = param_2[4];
  }
  if (*(longlong **)(param_1 + 0x10) == param_2) {
    *(longlong *)(param_1 + 0x10) = param_2[5];
  }
  if (param_2[4] != 0) {
    *(longlong *)(param_2[4] + 0x28) = param_2[5];
  }
  if (param_2[5] != 0) {
    *(longlong *)(param_2[5] + 0x20) = param_2[4];
  }
  *(undefined4 *)(param_2 + 6) = 0xffffffff;
  param_2[5] = 0;
  param_2[4] = 0;
  FUN_7ff7c8f82340(param_2,L"source\\Timer.cpp",0x130);
  return;
}



// ===== sub_4FCC0  FUN_7ff7c8fcfcc0  size=109 =====

void FUN_7ff7c8fcfcc0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  while (plVar1 = *(longlong **)(param_1 + 8), plVar1 != (longlong *)0x0) {
    lVar2 = plVar1[4];
    *(longlong *)(param_1 + 8) = lVar2;
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    plVar1[5] = 0;
    plVar1[4] = 0;
    *(undefined4 *)(plVar1 + 6) = 0xffffffff;
    (**(code **)(*plVar1 + 0x40))(plVar1);
    FUN_7ff7c8f82340(plVar1,L"source\\Timer.cpp",0x138);
  }
  return;
}



// ===== sub_4FD30  FUN_7ff7c8fcfd30  size=276 =====

void FUN_7ff7c8fcfd30(longlong param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_res18 [2];
  
  lVar3 = DAT_7ff7c90166f0;
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(DAT_7ff7c90166f0 + 0x40);
  *(int *)(param_3 + 0x30) = param_2 + *(int *)(lVar3 + 0x40);
  *(undefined1 *)(param_3 + 0x34) = 1;
  local_res18[0] = param_3;
  FUN_7ff7c8f82260(param_3,L"source\\Timer.cpp",0x146);
  plVar1 = *(longlong **)(param_1 + 0x58);
  if ((local_res18 < plVar1) && (plVar2 = *(longlong **)(param_1 + 0x50), plVar2 <= local_res18)) {
    if (plVar1 == *(longlong **)(param_1 + 0x60)) {
      FUN_7ff7c8f82080((longlong *)(param_1 + 0x50));
    }
    if (*(undefined8 **)(param_1 + 0x58) != (undefined8 *)0x0) {
      **(undefined8 **)(param_1 + 0x58) =
           *(undefined8 *)
            (*(longlong *)(param_1 + 0x50) + ((longlong)local_res18 - (longlong)plVar2 >> 3) * 8);
    }
  }
  else {
    if (plVar1 == *(longlong **)(param_1 + 0x60)) {
      FUN_7ff7c8f82080((longlong *)(param_1 + 0x50));
    }
    if (*(longlong **)(param_1 + 0x58) != (longlong *)0x0) {
      **(longlong **)(param_1 + 0x58) = param_3;
    }
  }
  *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 8;
  lVar3 = *(longlong *)(param_1 + 0x50);
  lVar4 = *(longlong *)(param_1 + 0x58);
  if ((lVar3 != lVar4) && (lVar7 = (lVar4 + -8) - lVar3 >> 3, 0 < lVar7)) {
    lVar4 = *(longlong *)(lVar4 + -8);
    do {
      lVar6 = (lVar7 + -1) / 2;
      lVar5 = *(longlong *)(lVar3 + lVar6 * 8);
      if (*(int *)(lVar5 + 0x30) <= *(int *)(lVar4 + 0x30)) break;
      *(longlong *)(lVar3 + lVar7 * 8) = lVar5;
      lVar7 = lVar6;
    } while (0 < lVar6);
    *(longlong *)(lVar3 + lVar7 * 8) = lVar4;
  }
  return;
}



// ===== sub_4FE50  FUN_7ff7c8fcfe50  size=132 =====

void FUN_7ff7c8fcfe50(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
    do {
      puVar1 = *(undefined8 **)(param_1 + 0x50);
      plVar2 = (longlong *)*puVar1;
      if (8 < (longlong)(*(longlong *)(param_1 + 0x58) - (longlong)puVar1 & 0xfffffffffffffff8U)) {
        FUN_7ff7c8fcfee0(puVar1,*(longlong *)(param_1 + 0x58));
      }
      if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
        *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + -8;
      }
      FUN_7ff7c8f82340(plVar2,L"source\\Timer.cpp",0x156);
    } while (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58));
  }
  return;
}



// ===== sub_4FEE0  FUN_7ff7c8fcfee0  size=169 =====

void FUN_7ff7c8fcfee0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  
  lVar1 = *(longlong *)(param_2 + -8);
  *(undefined8 *)(param_2 + -8) = *param_1;
  lVar2 = 2;
  lVar3 = 0;
  lVar5 = (param_2 - (longlong)param_1) + -8 >> 3;
  bVar6 = lVar5 == 2;
  lVar4 = lVar3;
  if (2 < lVar5) {
    do {
      lVar3 = lVar2;
      if (*(int *)(param_1[lVar2 + -1] + 0x30) < *(int *)(param_1[lVar2] + 0x30)) {
        lVar3 = lVar2 + -1;
      }
      param_1[lVar4] = param_1[lVar3];
      lVar2 = lVar3 * 2 + 2;
      bVar6 = lVar2 == lVar5;
      lVar4 = lVar3;
    } while (lVar2 < lVar5);
  }
  if (bVar6) {
    param_1[lVar3] = param_1[lVar5 + -1];
    lVar3 = lVar5 + -1;
  }
  while (0 < lVar3) {
    lVar2 = (lVar3 + -1) / 2;
    if (*(int *)(param_1[lVar2] + 0x30) <= *(int *)(lVar1 + 0x30)) break;
    param_1[lVar3] = param_1[lVar2];
    lVar3 = lVar2;
  }
  param_1[lVar3] = lVar1;
  return;
}



// ===== sub_4FFA0  FUN_7ff7c8fcffa0  size=23 =====

undefined8 * FUN_7ff7c8fcffa0(undefined8 *param_1)

{
  FUN_7ff7c8fcffc0(param_1);
  return param_1;
}


