// #### module: TransactionJob.cpp   (35 functions) ####

// ===== sub_03390  FUN_7ff7c8f83390  size=633 =====

ulonglong FUN_7ff7c8f83390(longlong *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  int iVar6;
  int *piVar7;
  
  if (param_2 - 1U < 99) {
    lVar1 = (**(code **)(*param_1 + 0x20))();
    piVar7 = (int *)0x0;
    if (lVar1 != 0) {
      iVar6 = 0;
      if (0 < *(int *)(lVar1 + 0x18)) {
        piVar3 = *(int **)(lVar1 + 0x10);
        do {
          if (*piVar3 == param_2) {
            piVar7 = *(int **)(lVar1 + 0x10) + (longlong)iVar6 * 4;
            break;
          }
          iVar6 = iVar6 + 1;
          piVar3 = piVar3 + 4;
        } while (iVar6 < *(int *)(lVar1 + 0x18));
      }
    }
    lVar1 = param_1[4];
    lVar2 = (**(code **)(*param_1 + 0x20))(param_1);
    if (lVar2 != 0) {
      iVar6 = 0;
      if (0 < *(int *)(lVar2 + 0x18)) {
        piVar3 = *(int **)(lVar2 + 0x10);
        do {
          if (*piVar3 == (int)lVar1) break;
          iVar6 = iVar6 + 1;
          piVar3 = piVar3 + 4;
        } while (iVar6 < *(int *)(lVar2 + 0x18));
      }
    }
    lVar1 = *param_1;
    if (piVar7 == (int *)0x0) {
      lVar2 = param_1[3];
      (**(code **)(lVar1 + 0x20))();
      (**(code **)(*param_1 + 0x20))(param_1);
      uVar4 = FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x19,
                               L"[tranjob],0x%016I64X, %d(%s), %d,try to transit unknown state, to:%d"
                               ,(char)lVar2);
      uVar4 = uVar4 & 0xffffffffffffff00;
    }
    else {
      lVar2 = param_1[3];
      if (param_2 < (int)param_1[4]) {
        (**(code **)(lVar1 + 0x20))();
        (**(code **)(*param_1 + 0x20))(param_1);
        uVar4 = FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x1f,
                                 L"[tranjob],0x%016I64X, %d(%s), %d,try to roll back state, from:%d(%s), to:%d(%s)"
                                 ,(char)lVar2);
        uVar4 = uVar4 & 0xffffffffffffff00;
      }
      else {
        *(int *)((longlong)param_1 + 0x24) = (int)param_1[4];
        *(int *)(param_1 + 4) = param_2;
        (**(code **)(lVar1 + 0x20))(param_1);
        (**(code **)(*param_1 + 0x20))(param_1);
        uVar5 = FUN_7ff7c8fc3dd0(1,L"..\\Shared\\TransactionJob.cpp",0x26,
                                 L"[tranjob],0x%016I64X, %d(%s), %d,transit, from:%d(%s), to:%d(%s)"
                                 ,(char)lVar2);
        uVar4 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
  }
  else {
    lVar1 = param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    uVar4 = FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x11,
                             L"[tranjob],0x%016I64X, %d(%s), %d,try to transit invalid state, to:%d"
                             ,(char)lVar1);
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  return uVar4;
}



// ===== sub_03610  FUN_7ff7c8f83610  size=138 =====

bool FUN_7ff7c8f83610(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  
  plVar1 = param_1 + 6;
  (*(code *)0x7ffe26c0d780)(plVar1);
  if ((int)param_1[4] == 99) {
    (*(code *)0x7ffe26c0d880)(plVar1);
    return false;
  }
  cVar3 = (**(code **)(*param_1 + 0x28))(param_1,param_2);
  if ((cVar3 == '\0') && ((int)param_1[4] != 99)) {
    FUN_7ff7c8f83390(param_1,99);
  }
  lVar2 = param_1[4];
  (*(code *)0x7ffe26c0d880)(plVar1);
  return (int)lVar2 == 99;
}



// ===== sub_036A0  FUN_7ff7c8f836a0  size=143 =====

bool FUN_7ff7c8f836a0(longlong *param_1,undefined8 param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  bool bVar4;
  
  plVar1 = param_1 + 6;
  (*(code *)0x7ffe26c0d780)(plVar1);
  if (((int)param_1[4] == 99) || ((int)param_1[4] != param_3)) {
    (*(code *)0x7ffe26c0d880)(plVar1);
    bVar4 = false;
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x28))(param_1,param_2);
    if ((cVar3 == '\0') && ((int)param_1[4] != 99)) {
      FUN_7ff7c8f83390(param_1,99);
    }
    lVar2 = param_1[4];
    (*(code *)0x7ffe26c0d880)(plVar1);
    bVar4 = (int)lVar2 == 99;
  }
  return bVar4;
}



// ===== sub_03730  FUN_7ff7c8f83730  size=23 =====

undefined8 *
FUN_7ff7c8f83730(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff7c8f83750(param_1,param_2,param_3,param_4);
  return param_1;
}



// ===== sub_03750  FUN_7ff7c8f83750  size=122 =====

void FUN_7ff7c8f83750(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_7ff7c8fe0b80;
  puVar1 = (undefined8 *)param_1[10];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,param_3,param_4,0xfffffffffffffffe);
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[10],L"..\\Shared\\TransactionJob.cpp",0x84);
  }
  *param_1 = &PTR_FUN_7ff7c8fdeb40;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_037D0  FUN_7ff7c8f837d0  size=117 =====

undefined8 FUN_7ff7c8f837d0(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  
  plVar2 = (longlong *)FUN_7ff7c8f83d20(param_1[7],param_1[8]);
  if (plVar2 == (longlong *)0x0) {
    uVar3 = 0x8c;
  }
  else {
    FUN_7ff7c8f83fc0(param_1[7],plVar2,param_1[10],(int)param_1[9]);
    FUN_7ff7c8f82340(plVar2,L"..\\Shared\\TransactionJob.cpp",0x94);
    uVar3 = 0x95;
  }
  iVar1 = FUN_7ff7c8f82340(param_1,L"..\\Shared\\TransactionJob.cpp",uVar3);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
}



// ===== sub_03850  FUN_7ff7c8f83850  size=223 =====

ulonglong FUN_7ff7c8f83850(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong in_RAX;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 unaff_DIL;
  
  lVar2 = DAT_7ff7c90166d8;
  if ((param_1 == 0) || (param_2 < 1000)) {
    in_RAX = FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0xad,
                              L"[tranjob], start reporter fail; invalid parameter",unaff_DIL);
  }
  else if (*(char *)(DAT_7ff7c90166d8 + 0x38) == '\0') {
    *(longlong *)(DAT_7ff7c90166d8 + 0x40) = param_1;
    *(undefined4 *)(lVar2 + 0x48) = 1000;
    lVar4 = (*(code *)0x7ffe253b2b00)();
    lVar3 = DAT_7ff7c90166f0;
    lVar1 = *(longlong *)(DAT_7ff7c90166f0 + 0x38);
    *(undefined1 *)(lVar2 + 0x38) = 1;
    *(longlong *)(lVar2 + 0x50) = lVar4 + (param_2 - lVar1);
    *(code **)(lVar2 + 0x58) = FUN_7ff7c8f86d80;
    uVar5 = FUN_7ff7c8fcfa40(*(longlong *)(lVar3 + 0x718),*(int *)(lVar2 + 0x48),lVar2);
    if ((char)uVar5 == '\0') {
      uVar6 = FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0xbd,
                               L"[tranjob], start reporter fail; add timer fail",unaff_DIL);
      *(undefined1 *)(lVar2 + 0x38) = 0;
      return uVar6 & 0xffffffffffffff00;
    }
    return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_03930  FUN_7ff7c8f83930  size=303 =====

undefined8 FUN_7ff7c8f83930(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  undefined1 in_stack_ffffffffffffffe8;
  undefined1 uVar5;
  
  if ((((*(char *)(param_1 + 0x38) == '\0') || (*(longlong *)(param_1 + 0x40) == 0)) ||
      (*(int *)(param_1 + 0x48) == 0)) || (*(longlong *)(param_1 + 0x50) == 0)) {
    pwVar4 = L"== CRASH == [tranjob], try to handle not stated reporter";
    FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0xca,
                     L"== CRASH == [tranjob], try to handle not stated reporter",
                     in_stack_ffffffffffffffe8);
    uVar3 = FUN_7ff7c8fc3160(0x7ff7c8fdfd60,0xca,
                             L"== CRASH == [tranjob], try to handle not stated reporter",pwVar4);
    return uVar3 & 0xffffffffffffff00;
  }
  uVar5 = (undefined1)*(undefined4 *)(*(longlong *)(param_1 + 0x40) + 0x38);
  FUN_7ff7c8fc3dd0(3,L"..\\Shared\\TransactionJob.cpp",0xcf,L"[tranjob], remain job count, count:%d"
                   ,uVar5);
  lVar1 = (*(code *)0x7ffe253b2b00)();
  if (lVar1 - *(longlong *)(DAT_7ff7c90166f0 + 0x38) < *(longlong *)(param_1 + 0x50)) {
    uVar2 = FUN_7ff7c8fcfa40(*(longlong *)(DAT_7ff7c90166f0 + 0x718),*(int *)(param_1 + 0x48),
                             param_1);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0xdc,
                               L"[tranjob], start next reporter fail; add timer fail",uVar5);
      if (*(code **)(param_1 + 0x58) != (code *)0x0) {
        uVar2 = (**(code **)(param_1 + 0x58))(0,*(undefined8 *)(param_1 + 0x40));
      }
    }
  }
  else {
    uVar2 = FUN_7ff7c8fc3dd0(1,L"..\\Shared\\TransactionJob.cpp",0xd4,
                             L"[tranjob], reporter finished",uVar5);
    if (*(code **)(param_1 + 0x58) != (code *)0x0) {
      uVar2 = (**(code **)(param_1 + 0x58))(1,*(undefined8 *)(param_1 + 0x40));
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_03A60  FUN_7ff7c8f83a60  size=126 =====

longlong FUN_7ff7c8f83a60(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  (*(code *)0x7ffe26cd9ee0)();
  *(undefined8 *)(param_1 + 0x38) = 0;
  uVar1 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                    (DAT_7ff7c9016568,0x30,
                     L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                     ,0x3c,uVar1);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined8 *)uVar1 = uVar1;
  *(longlong *)(*(longlong *)(param_1 + 0x30) + 8) = *(longlong *)(param_1 + 0x30);
  *(longlong *)(*(longlong *)(param_1 + 0x30) + 0x10) = *(longlong *)(param_1 + 0x30);
  *(undefined1 *)(*(longlong *)(param_1 + 0x30) + 0x28) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x30) + 0x29) = 1;
  *(code **)(param_1 + 0x48) = FUN_7ff7c8f852e0;
  return param_1;
}



// ===== sub_03AE0  FUN_7ff7c8f83ae0  size=117 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8f83ae0(longlong param_1)

{
  undefined8 local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_7ff7c8f83dd0(param_1);
  FUN_7ff7c8f84e60(param_1 + 0x28,&local_res18,(longlong *)**(longlong **)(param_1 + 0x30),
                   *(longlong **)(param_1 + 0x30));
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*(undefined8 *)(param_1 + 0x30),
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40,uVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_03B60  FUN_7ff7c8f83b60  size=211 =====

ulonglong FUN_7ff7c8f83b60(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  wchar_t *pwVar4;
  undefined8 auStack_418 [128];
  undefined1 in_stack_ffffffffffffffe8;
  char local_10;
  
  if (param_2 == 0) {
    pwVar4 = L"== CRASH == [tranjob], register transaction job fail; null parameter";
    FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0xf5,
                     L"== CRASH == [tranjob], register transaction job fail; null parameter",
                     in_stack_ffffffffffffffe8);
    uVar1 = FUN_7ff7c8fc3160(0x7ff7c8fdfd60,0xf5,
                             L"== CRASH == [tranjob], register transaction job fail; null parameter"
                             ,pwVar4);
    return uVar1 & 0xffffffffffffff00;
  }
  uVar2 = (**(code **)(param_1 + 0x48))();
  *(undefined8 *)(param_2 + 0x18) = uVar2;
  (*(code *)0x7ffe26c0d780)(param_1);
  plVar3 = FUN_7ff7c8f850a0(param_1 + 0x28,auStack_418 + 0x80);
  FUN_7ff7c8f84f70(param_1 + 0x28,auStack_418 + 0x80,plVar3);
  local_10 = (char)param_2;
  if (local_10 != '\0') {
    FUN_7ff7c8f82260(param_2,L"..\\Shared\\TransactionJob.cpp",0x101);
  }
  (*(code *)0x7ffe26c0d880)(param_1);
  return param_2 & 0xff;
}



// ===== sub_03C40  FUN_7ff7c8f83c40  size=218 =====

void FUN_7ff7c8f83c40(longlong param_1,ulonglong param_2)

{
  char cVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 **ppuVar6;
  undefined8 *local_res8;
  undefined8 *local_res18;
  
  plVar4 = (longlong *)0x0;
  (*(code *)0x7ffe26c0d780)();
  puVar5 = (undefined8 *)(*(undefined8 **)(param_1 + 0x30))[1];
  cVar1 = *(char *)((longlong)puVar5 + 0x29);
  local_res8 = *(undefined8 **)(param_1 + 0x30);
  while (cVar1 == '\0') {
    if ((ulonglong)puVar5[3] < param_2) {
      puVar3 = (undefined8 *)puVar5[2];
      puVar5 = local_res8;
    }
    else {
      puVar3 = (undefined8 *)*puVar5;
    }
    local_res8 = puVar5;
    puVar5 = puVar3;
    cVar1 = *(char *)((longlong)puVar3 + 0x29);
  }
  if ((local_res8 == *(undefined8 **)(param_1 + 0x30)) || (param_2 < (ulonglong)local_res8[3])) {
    local_res18 = *(undefined8 **)(param_1 + 0x30);
    ppuVar6 = &local_res18;
  }
  else {
    ppuVar6 = &local_res8;
  }
  plVar2 = *ppuVar6;
  if (plVar2 != *(longlong **)(param_1 + 0x30)) {
    plVar4 = (longlong *)plVar2[4];
    FUN_7ff7c8faebf0(param_1 + 0x28,&local_res8,plVar2);
  }
  (*(code *)0x7ffe26c0d880)(param_1);
  if (plVar4 != (longlong *)0x0) {
    FUN_7ff7c8fc3dd0(1,L"..\\Shared\\TransactionJob.cpp",0x118,
                     L"[tranjob], job deregistered, id:0x%016I64X",(char)param_2);
    FUN_7ff7c8f82340(plVar4,L"..\\Shared\\TransactionJob.cpp",0x119);
  }
  return;
}



// ===== sub_03D20  FUN_7ff7c8f83d20  size=171 =====

longlong FUN_7ff7c8f83d20(longlong param_1,ulonglong param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 **ppuVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *local_res8;
  undefined8 *local_res18;
  
  lVar4 = 0;
  (*(code *)0x7ffe26c0d780)();
  puVar5 = (undefined8 *)(*(undefined8 **)(param_1 + 0x30))[1];
  cVar1 = *(char *)((longlong)puVar5 + 0x29);
  local_res8 = *(undefined8 **)(param_1 + 0x30);
  while (cVar1 == '\0') {
    if ((ulonglong)puVar5[3] < param_2) {
      puVar2 = (undefined8 *)puVar5[2];
      puVar5 = local_res8;
    }
    else {
      puVar2 = (undefined8 *)*puVar5;
    }
    local_res8 = puVar5;
    puVar5 = puVar2;
    cVar1 = *(char *)((longlong)puVar2 + 0x29);
  }
  if ((local_res8 == *(undefined8 **)(param_1 + 0x30)) || (param_2 < (ulonglong)local_res8[3])) {
    local_res18 = *(undefined8 **)(param_1 + 0x30);
    ppuVar3 = &local_res18;
  }
  else {
    ppuVar3 = &local_res8;
  }
  if (*ppuVar3 != *(undefined8 **)(param_1 + 0x30)) {
    lVar4 = (*ppuVar3)[4];
    FUN_7ff7c8f82260(lVar4,L"..\\Shared\\TransactionJob.cpp",0x127);
  }
  (*(code *)0x7ffe26c0d880)(param_1);
  return lVar4;
}



// ===== sub_03DD0  FUN_7ff7c8f83dd0  size=307 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8f83dd0(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  (*(code *)0x7ffe26c0d780)();
  plVar4 = (longlong *)**(longlong **)(param_1 + 0x30);
  if (plVar4 != *(longlong **)(param_1 + 0x30)) {
    do {
      if ((longlong *)plVar4[4] != (longlong *)0x0) {
        FUN_7ff7c8f82340((longlong *)plVar4[4],L"..\\Shared\\TransactionJob.cpp",0x135);
      }
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        plVar2 = (longlong *)plVar4[2];
        if (*(char *)((longlong)plVar2 + 0x29) == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x29);
          plVar4 = plVar2;
          plVar2 = (longlong *)*plVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar2 + 0x29);
            plVar4 = plVar2;
            plVar2 = (longlong *)*plVar2;
          }
        }
        else {
          cVar1 = *(char *)(plVar4[1] + 0x29);
          plVar3 = (longlong *)plVar4[1];
          plVar2 = plVar4;
          while ((plVar4 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)plVar4[2]))) {
            cVar1 = *(char *)(plVar4[1] + 0x29);
            plVar3 = (longlong *)plVar4[1];
            plVar2 = plVar4;
          }
        }
      }
    } while (plVar4 != *(longlong **)(param_1 + 0x30));
  }
  plVar4 = *(longlong **)(*(longlong *)(param_1 + 0x30) + 8);
  cVar1 = *(char *)((longlong)plVar4 + 0x29);
  while (cVar1 == '\0') {
    FUN_7ff7c8f84df0(param_1 + 0x28,(longlong *)plVar4[2]);
    plVar2 = (longlong *)*plVar4;
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,plVar4,
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    plVar4 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x29);
  }
  *(longlong *)(*(longlong *)(param_1 + 0x30) + 8) = *(longlong *)(param_1 + 0x30);
  *(undefined8 *)*(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(longlong *)(*(longlong *)(param_1 + 0x30) + 0x10) = *(longlong *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x38) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_03F10  FUN_7ff7c8f83f10  size=162 =====

void FUN_7ff7c8f83f10(longlong param_1,longlong *param_2,longlong param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if ((param_2 == (longlong *)0x0) || (param_3 == 0)) {
    FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x145,
                     L"== CRASH == [tranjob], invalid parameter, job:%p, event:%p",(char)param_2);
    FUN_7ff7c8fc3160(0x7ff7c8fdfd60,0x145,
                     L"== CRASH == [tranjob], invalid parameter, job:%p, event:%p",param_2);
  }
  else {
    bVar1 = FUN_7ff7c8f83610(param_2,param_3);
    if (CONCAT31(extraout_var,bVar1) == 1) {
      FUN_7ff7c8f83c40(param_1,param_2[3]);
      return;
    }
  }
  return;
}



// ===== sub_03FC0  FUN_7ff7c8f83fc0  size=165 =====

void FUN_7ff7c8f83fc0(longlong param_1,longlong *param_2,longlong param_3,int param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if ((param_2 == (longlong *)0x0) || (param_3 == 0)) {
    FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x151,
                     L"== CRASH == [tranjob], invalid parameter, job:%p, event:%p",(char)param_2);
    FUN_7ff7c8fc3160(0x7ff7c8fdfd60,0x151,
                     L"== CRASH == [tranjob], invalid parameter, job:%p, event:%p",param_2);
  }
  else {
    bVar1 = FUN_7ff7c8f836a0(param_2,param_3,param_4);
    if (CONCAT31(extraout_var,bVar1) == 1) {
      FUN_7ff7c8f83c40(param_1,param_2[3]);
      return;
    }
  }
  return;
}



// ===== sub_04070  FUN_7ff7c8f84070  size=61 =====

undefined8 * FUN_7ff7c8f84070(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fe0b58;
  if (param_1[3] != 0) {
    (*(code *)0x7ffe253f6f10)();
  }
  *param_1 = &PTR_FUN_7ff7c8fe0b38;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_040B0  FUN_7ff7c8f840b0  size=765 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8f840b0(short *param_1,longlong param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  char cVar7;
  short *psVar8;
  wchar_t *pwVar9;
  undefined1 auStack_a8 [32];
  undefined1 in_stack_ffffffffffffff78;
  undefined8 local_58;
  undefined1 local_50 [16];
  char local_40;
  int local_3c;
  ulonglong local_28;
  
  local_28 = DAT_7ff7c9014020 ^ (ulonglong)auStack_a8;
  if (DAT_7ff7c90166b8 == 0) {
    if (param_1 != (short *)0x0) {
      lVar6 = -1;
      psVar8 = param_1;
      do {
        if (lVar6 == 0) break;
        lVar6 = lVar6 + -1;
        sVar1 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar1 != 0);
      if (lVar6 != -2) {
        lVar6 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                          (DAT_7ff7c9016568,0x660,L"..\\Shared\\TransactionJob.cpp",0x188);
        if (lVar6 != 0) {
          (*(code *)0x7ffe26cd9ee0)(lVar6);
          *(undefined4 *)(lVar6 + 0x640) = 1;
          *(undefined8 *)(lVar6 + 0x648) = 0;
          *(undefined2 *)(lVar6 + 0x28) = 0;
          *(undefined2 *)(lVar6 + 0x230) = 0;
          *(undefined2 *)(lVar6 + 0x438) = 0;
          *(undefined8 *)(lVar6 + 0x650) = 0;
          *(undefined8 *)(lVar6 + 0x658) = 0;
        }
        local_58 = *(undefined8 *)(DAT_7ff7c90166f0 + 0x48);
        (*(code *)0x5cbba410)(local_50,&local_58);
        (*(code *)0x7ffe253c3790)();
        cVar7 = local_40 + '\x01';
        iVar2 = FUN_7ff7c8f84f40(lVar6 + 0x28,L"%s(%04d%02d%02d-%02d%02d%02d,%05d)",param_1,
                                 (ulonglong)(local_3c + 0x76c));
        if (iVar2 == -1) {
          uVar4 = FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x193,
                                   L"[tranjob],cannot setup transaction log,make file name fail",
                                   cVar7);
        }
        else {
          (*(code *)0x5cbb69a8)(lVar6 + 0x438,0x104,&DAT_7ff7c8fe7c30);
          if (param_2 == 0) {
            iVar2 = (*(code *)0x7ffe253dec70)(0,0);
            uVar5 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                              (DAT_7ff7c9016568,(longlong)iVar2 * 2,
                               L"..\\Shared\\TransactionJob.cpp",0x19e);
            (*(code *)0x7ffe253dec70)(iVar2,uVar5);
            (*(code *)0x5cbb69a8)(lVar6 + 0x230,0x104,uVar5);
            (**(code **)(*DAT_7ff7c9016568 + 0x38))
                      (DAT_7ff7c9016568,uVar5,L"..\\Shared\\TransactionJob.cpp",0x1a1);
          }
          else {
            (*(code *)0x5cbb69a8)(lVar6 + 0x230,0x104,param_2);
          }
          iVar2 = (*(code *)0x7ffe26451be0)(0,lVar6 + 0x230,0);
          if ((iVar2 == 0) || (uVar3 = (*(code *)0x7ffe253b8640)(), uVar3 == 0xb7)) {
            *(undefined4 *)(lVar6 + 0x640) = 1;
            DAT_7ff7c90166b8 = lVar6;
            uVar5 = FUN_7ff7c8fc3dd0(3,L"..\\Shared\\TransactionJob.cpp",0x1b2,
                                     L"[tranjob],setup transaction log",cVar7);
            return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
          }
          uVar4 = FUN_7ff7c8fc3ea0(L"..\\Shared\\TransactionJob.cpp",0x1a9,(ulonglong)uVar3,
                                   L"[tranjob],cannot setup transaction log,make directory fail",
                                   cVar7);
        }
        return uVar4 & 0xffffffffffffff00;
      }
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x184,
                             L"[tranjob],cannot setup transaction log,invalid parameter",
                             in_stack_ffffffffffffff78);
  }
  else {
    pwVar9 = L"== CRASH == [tranjob],cannot setup transaction log,already initialized";
    FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x17f,
                     L"== CRASH == [tranjob],cannot setup transaction log,already initialized",
                     in_stack_ffffffffffffff78);
    uVar4 = FUN_7ff7c8fc3160(0x7ff7c8fdfd60,0x17f,
                             L"== CRASH == [tranjob],cannot setup transaction log,already initialized"
                             ,pwVar9);
  }
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_043B0  FUN_7ff7c8f843b0  size=64 =====

void FUN_7ff7c8f843b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  cVar1 = FUN_7ff7c8f843f0(param_1,&local_res10);
  if (cVar1 == '\0') {
    FUN_7ff7c8fc3b90(param_1,&local_res10);
  }
  return;
}



// ===== sub_043F0  FUN_7ff7c8f843f0  size=386 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8f843f0(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  undefined2 local_48;
  ushort local_46;
  ushort local_42;
  ushort local_40;
  ushort local_3e;
  ushort local_3c;
  ulonglong local_38;
  
  lVar1 = DAT_7ff7c90166b8;
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_98;
  plVar4 = FUN_7ff7c8f84ba0(0x13);
  (*(code *)0x7ffe253d7ef0)(&local_48);
  local_58 = (uint)local_3c;
  local_60 = (uint)local_3e;
  local_68 = (uint)local_40;
  local_70 = (uint)local_42;
  local_78 = CONCAT44(local_78._4_4_,(uint)local_46);
  iVar2 = (*(code *)0x5cbb2070)
                    (*plVar4,(longlong)(int)plVar4[1],L"%04d/%02d/%02d-%02d:%02d:%02d,",local_48);
  local_78 = param_2;
  iVar3 = (*(code *)0x5cbb44c8)
                    (*plVar4 + (longlong)iVar2 * 2,(longlong)((int)plVar4[1] - iVar2),
                     0xffffffffffffffff,param_1);
  while (iVar3 == -1) {
    plVar4 = FUN_7ff7c8f84ba0((int)plVar4[1] * 2);
    local_78 = param_2;
    iVar3 = (*(code *)0x5cbb44c8)
                      (*plVar4 + (longlong)iVar2 * 2,(longlong)((int)plVar4[1] - iVar2),
                       0xffffffffffffffff,param_1);
  }
  iVar2 = iVar2 + iVar3;
  iVar3 = (*(code *)0x5cbb209c)
                    (*plVar4 + (longlong)iVar2 * 2,(longlong)((int)plVar4[1] - iVar2),
                     0xffffffffffffffff,&DAT_7ff7c8fe0600);
  while (iVar3 == -1) {
    plVar4 = FUN_7ff7c8f84ba0((int)plVar4[1] * 2);
    iVar3 = (*(code *)0x5cbb209c)
                      (*plVar4 + (longlong)iVar2 * 2,(longlong)((int)plVar4[1] - iVar2),
                       0xffffffffffffffff,&DAT_7ff7c8fe0600);
  }
  FUN_7ff7c8f84580(lVar1,plVar4,iVar3 + iVar2);
  return;
}



// ===== sub_04580  FUN_7ff7c8f84580  size=590 =====

ulonglong FUN_7ff7c8f84580(longlong param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar7;
  int local_res20 [2];
  undefined1 uVar8;
  
  puVar4 = FUN_7ff7c8f84c80(param_3);
  local_res20[0] = 0;
  iVar1 = (*(code *)0x7ffe253d3150)
                    (0xfde9,0,*param_2,param_3,*puVar4,*(undefined4 *)(puVar4 + 1),0,0);
  if (iVar1 == 0) {
    uVar2 = (*(code *)0x7ffe253b8640)();
    if (uVar2 != 0x7a) {
      FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x204,
                       L"== CRASH == [tranjob],write transaction log fail,fail to translate unicode to mbcs,error-code:%d"
                       ,(char)uVar2);
      uVar5 = FUN_7ff7c8fc3160(0x7ff7c8fdfd60,0x204,
                               L"== CRASH == [tranjob],write transaction log fail,fail to translate unicode to mbcs,error-code:%d"
                               ,(ulonglong)uVar2);
      return uVar5 & 0xffffffffffffff00;
    }
    iVar1 = (*(code *)0x7ffe253d3150)(0xfde9,0,*param_2,param_3,0,0,0,0);
    puVar4 = FUN_7ff7c8f84c80(iVar1);
    iVar1 = (*(code *)0x7ffe253d3150)
                      (0xfde9,0,*param_2,param_3,*puVar4,*(undefined4 *)(puVar4 + 1),0,0);
    if (iVar1 == 0) {
      uVar2 = (*(code *)0x7ffe253b8640)();
      FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x1ff,
                       L"== CRASH == [tranjob],write transaction log fail,fail to translate unicode to mbcs after buffer growing,error-code:%d"
                       ,(char)uVar2);
      uVar5 = FUN_7ff7c8fc3160(0x7ff7c8fdfd60,0x1ff,
                               L"== CRASH == [tranjob],write transaction log fail,fail to translate unicode to mbcs after buffer growing,error-code:%d"
                               ,(ulonglong)uVar2);
      goto LAB_7ff7c8f846ab;
    }
  }
  (*(code *)0x7ffe26c0d780)(param_1);
  plVar6 = (longlong *)FUN_7ff7c8f847d0(param_1);
  uVar5 = (*(code *)0x7ffe26c0d880)(param_1);
  if (plVar6 != (longlong *)0x0) {
    uVar8 = 0;
    iVar3 = (*(code *)0x7ffe253f7690)(plVar6[3],*puVar4,iVar1,local_res20);
    if (iVar3 == 0) {
      uVar2 = (*(code *)0x7ffe253b8640)();
      FUN_7ff7c8fc3ea0(L"..\\Shared\\TransactionJob.cpp",0x212,(ulonglong)uVar2,
                       L"[tranjob],write transaction log fail",uVar8);
      uVar7 = 0x213;
    }
    else {
      if (local_res20[0] == iVar1) {
        iVar1 = FUN_7ff7c8f82340(plVar6,L"..\\Shared\\TransactionJob.cpp",0x21c);
        return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar1) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x217,
                       L"[tranjob],write transaction log exception,incomplete write,req:%d,written:%d"
                       ,(char)iVar1);
      uVar7 = 0x218;
    }
    iVar1 = FUN_7ff7c8f82340(plVar6,L"..\\Shared\\TransactionJob.cpp",uVar7);
    return CONCAT44(extraout_var,iVar1) & 0xffffffffffffff00;
  }
LAB_7ff7c8f846ab:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_047D0  FUN_7ff7c8f847d0  size=976 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8f847d0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_2a8 [32];
  undefined2 local_248;
  undefined2 uStack_246;
  undefined2 uStack_244;
  short sStack_242;
  short local_240;
  ushort uStack_23e;
  undefined2 uStack_23c;
  undefined2 uStack_23a;
  undefined1 local_238 [528];
  ulonglong local_28;
  
  local_28 = DAT_7ff7c9014020 ^ (ulonglong)auStack_2a8;
  (*(code *)0x7ffe253d7ef0)(&local_248);
  if (((*(longlong *)(param_1 + 0x648) == 0) ||
      ((((iVar1 = *(int *)(param_1 + 0x640), iVar1 == 0 &&
         (*(ushort *)(param_1 + 0x65a) != uStack_23e)) &&
        ((uint)uStack_23e == (uStack_23e / 0xf) * 0xf)) ||
       ((iVar1 == 1 && (*(short *)(param_1 + 0x658) != local_240)))))) ||
     ((iVar1 == 2 && (*(short *)(param_1 + 0x656) != sStack_242)))) {
    iVar1 = *(int *)(param_1 + 0x640);
    if (iVar1 == 0) {
      FUN_7ff7c8f84f40(local_238,L"%s\\%s.%04d%02d%02d-%02d%02d%02d.%s",param_1 + 0x230,
                       param_1 + 0x28);
    }
    else if (iVar1 == 1) {
      FUN_7ff7c8f84f40(local_238,L"%s\\%s.%04d%02d%02d-%02d.%s",param_1 + 0x230,param_1 + 0x28);
    }
    else {
      if (iVar1 != 2) {
        FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x240,
                         L"== CRASH == [tranjob],undefined split-period,split-period:%d",(char)iVar1
                        );
        FUN_7ff7c8fc3160(0x7ff7c8fdfd60,0x240,
                         L"== CRASH == [tranjob],undefined split-period,split-period:%d",
                         (ulonglong)*(uint *)(param_1 + 0x640));
        goto LAB_7ff7c8f84b5d;
      }
      FUN_7ff7c8f84f40(local_238,L"%s\\%s.%04d%02d%02d.%s",param_1 + 0x230,param_1 + 0x28);
    }
    do {
      lVar2 = (*(code *)0x7ffe253f71c0)(local_238,0x40000000,1);
      if (lVar2 != -1) {
        (*(code *)0x7ffe253f7630)(lVar2,0,0,2);
        puVar3 = (undefined8 *)
                 (**(code **)(*DAT_7ff7c9016568 + 0x18))
                           (DAT_7ff7c9016568,0x20,L"..\\Shared\\TransactionJob.cpp",0x25d);
        if (puVar3 == (undefined8 *)0x0) {
          puVar3 = (undefined8 *)0x0;
        }
        else {
          *(undefined4 *)((longlong)puVar3 + 0xc) = 1;
          *(undefined4 *)(puVar3 + 1) = 10;
          puVar3[2] = 0;
          puVar3[3] = 0xffffffffffffffff;
          *puVar3 = &PTR_FUN_7ff7c8fe0b58;
        }
        puVar3[3] = lVar2;
        if (*(longlong **)(param_1 + 0x648) != (longlong *)0x0) {
          FUN_7ff7c8f82340(*(longlong **)(param_1 + 0x648),L"..\\Shared\\TransactionJob.cpp",0x261);
        }
        *(undefined8 **)(param_1 + 0x648) = puVar3;
        *(ulonglong *)(param_1 + 0x650) =
             CONCAT26(sStack_242,CONCAT24(uStack_244,CONCAT22(uStack_246,local_248)));
        *(ulonglong *)(param_1 + 0x658) =
             CONCAT26(uStack_23a,CONCAT24(uStack_23c,CONCAT22(uStack_23e,local_240)));
        goto LAB_7ff7c8f84b5d;
      }
      iVar1 = (*(code *)0x7ffe253b8640)();
      if (iVar1 != 3) {
        FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",599,
                         L"[tranjob],retrieve current file fail,create file fail,error:%d",
                         (char)iVar1);
        goto LAB_7ff7c8f84b5d;
      }
      iVar1 = (*(code *)0x7ffe26451be0)(0,param_1 + 0x230,0);
    } while ((iVar1 == 0) || (iVar1 = (*(code *)0x7ffe253b8640)(), iVar1 == 0xb7));
    FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TransactionJob.cpp",0x251,
                     L"[tranjob],retrieve current file fail,make directory fail,error:%d",
                     (char)iVar1);
  }
LAB_7ff7c8f84b5d:
  if (*(longlong *)(param_1 + 0x648) == 0) {
    uVar4 = 0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0x648),L"..\\Shared\\TransactionJob.cpp",0x26a);
    uVar4 = *(undefined8 *)(param_1 + 0x648);
  }
  return uVar4;
}



// ===== sub_04BA0  FUN_7ff7c8f84ba0  size=215 =====

undefined8 * FUN_7ff7c8f84ba0(int param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  puVar5 = *(undefined8 **)(lVar1 + 0x18);
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x10,L"..\\Shared\\TransactionJob.cpp",0x277);
    plVar3 = DAT_7ff7c9016568;
    *(undefined8 **)(lVar1 + 0x18) = puVar5;
    uVar6 = (**(code **)(*plVar3 + 0x18))(plVar3,0x800,L"..\\Shared\\TransactionJob.cpp",0x278);
    *puVar5 = uVar6;
    *(undefined4 *)(puVar5 + 1) = 0x400;
  }
  iVar4 = *(int *)(puVar5 + 1);
  if (iVar4 < param_1) {
    do {
      iVar4 = iVar4 * 2;
    } while (iVar4 < param_1);
    puVar2 = *(undefined8 **)(lVar1 + 0x18);
    *(int *)(puVar5 + 1) = iVar4;
    uVar6 = (**(code **)(*DAT_7ff7c9016568 + 0x28))
                      (DAT_7ff7c9016568,*puVar2,(longlong)iVar4 * 2,
                       L"..\\Shared\\TransactionJob.cpp",0x27f);
    *puVar2 = uVar6;
    puVar5 = puVar2;
  }
  return puVar5;
}



// ===== sub_04C80  FUN_7ff7c8f84c80  size=212 =====

undefined8 * FUN_7ff7c8f84c80(int param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  puVar5 = *(undefined8 **)(lVar1 + 0x10);
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x10,L"..\\Shared\\TransactionJob.cpp",0x287);
    plVar3 = DAT_7ff7c9016568;
    *(undefined8 **)(lVar1 + 0x10) = puVar5;
    uVar6 = (**(code **)(*plVar3 + 0x18))(plVar3,0x400,L"..\\Shared\\TransactionJob.cpp",0x288);
    *puVar5 = uVar6;
    *(undefined4 *)(puVar5 + 1) = 0x400;
  }
  iVar4 = *(int *)(puVar5 + 1);
  if (iVar4 < param_1) {
    do {
      iVar4 = iVar4 * 2;
    } while (iVar4 < param_1);
    puVar2 = *(undefined8 **)(lVar1 + 0x10);
    *(int *)(puVar5 + 1) = iVar4;
    uVar6 = (**(code **)(*DAT_7ff7c9016568 + 0x28))
                      (DAT_7ff7c9016568,*puVar2,(longlong)iVar4,L"..\\Shared\\TransactionJob.cpp",
                       0x28f);
    *puVar2 = uVar6;
    puVar5 = puVar2;
  }
  return puVar5;
}



// ===== sub_04D60  FUN_7ff7c8f84d60  size=135 =====

void FUN_7ff7c8f84d60(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 8);
  cVar1 = *(char *)((longlong)plVar2 + 0x29);
  while (cVar1 == '\0') {
    FUN_7ff7c8f84df0(param_1,(longlong *)plVar2[2]);
    plVar3 = (longlong *)*plVar2;
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,plVar2,
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    plVar2 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x29);
  }
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



// ===== sub_04DF0  FUN_7ff7c8f84df0  size=101 =====

void FUN_7ff7c8f84df0(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x29);
  while (cVar1 == '\0') {
    FUN_7ff7c8f84df0(param_1,(longlong *)param_2[2]);
    plVar2 = (longlong *)*param_2;
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_2,
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x29);
  }
  return;
}



// ===== sub_04E60  FUN_7ff7c8f84e60  size=218 =====

undefined8 *
FUN_7ff7c8f84e60(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  longlong *local_res18;
  
  if ((param_3 == (longlong *)**(longlong **)(param_1 + 8)) &&
     (param_4 == *(longlong **)(param_1 + 8))) {
    FUN_7ff7c8f84d60(param_1);
    *param_2 = **(undefined8 **)(param_1 + 8);
    return param_2;
  }
  while (param_3 != param_4) {
    local_res18 = param_3;
    if (*(char *)((longlong)param_3 + 0x29) == '\0') {
      local_res18 = (longlong *)param_3[2];
      if (*(char *)((longlong)local_res18 + 0x29) == '\0') {
        cVar1 = *(char *)(*local_res18 + 0x29);
        plVar2 = (longlong *)*local_res18;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x29);
          local_res18 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(param_3[1] + 0x29);
        plVar3 = (longlong *)param_3[1];
        plVar2 = param_3;
        while ((local_res18 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)local_res18[2]))) {
          cVar1 = *(char *)(local_res18[1] + 0x29);
          plVar3 = (longlong *)local_res18[1];
          plVar2 = local_res18;
        }
      }
    }
    FUN_7ff7c8faebf0(param_1,&local_res8,param_3);
    param_3 = local_res18;
  }
  *param_2 = param_3;
  return param_2;
}



// ===== sub_04F40  FUN_7ff7c8f84f40  size=43 =====

void FUN_7ff7c8f84f40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  (*(code *)0x5cbb4358)(param_1,0x104,param_2,&local_res18);
  return;
}



// ===== sub_04F70  FUN_7ff7c8f84f70  size=298 =====

undefined8 * FUN_7ff7c8f84f70(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  bool bVar7;
  undefined8 local_res8;
  
  plVar6 = *(longlong **)(param_1 + 8);
  bVar7 = true;
  if (*(char *)(plVar6[1] + 0x29) == '\0') {
    plVar4 = (longlong *)plVar6[1];
    do {
      plVar6 = plVar4;
      bVar7 = (ulonglong)param_3[3] < (ulonglong)plVar6[3];
      if (bVar7) {
        plVar4 = (longlong *)*plVar6;
      }
      else {
        plVar4 = (longlong *)plVar6[2];
      }
    } while (*(char *)((longlong)plVar4 + 0x29) == '\0');
  }
  plVar4 = plVar6;
  if (bVar7 != false) {
    if (plVar6 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar7 = true;
      goto LAB_7ff7c8f84fd7;
    }
    if (*(char *)((longlong)plVar6 + 0x29) == '\0') {
      plVar4 = (longlong *)*plVar6;
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        cVar1 = *(char *)(plVar4[2] + 0x29);
        plVar3 = (longlong *)plVar4[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar3[2] + 0x29);
          plVar4 = plVar3;
          plVar3 = (longlong *)plVar3[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x29);
        plVar3 = (longlong *)plVar6[1];
        plVar4 = plVar6;
        while ((plVar2 = plVar3, cVar1 == '\0' && (plVar4 == (longlong *)*plVar2))) {
          cVar1 = *(char *)(plVar2[1] + 0x29);
          plVar3 = (longlong *)plVar2[1];
          plVar4 = plVar2;
        }
        if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
          plVar4 = plVar2;
        }
      }
    }
    else {
      plVar4 = (longlong *)plVar6[2];
    }
  }
  if ((ulonglong)param_3[3] <= (ulonglong)plVar4[3]) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_3,
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    *param_2 = plVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff7c8f84fd7:
  puVar5 = FUN_7ff7c8fbfac0(param_1,&local_res8,bVar7,plVar6,param_3);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar5;
  return param_2;
}



// ===== sub_050A0  FUN_7ff7c8f850a0  size=127 =====

undefined8 * FUN_7ff7c8f850a0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)
           (**(code **)(*DAT_7ff7c9016568 + 0x18))
                     (DAT_7ff7c9016568,0x30,
                      L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,0xfffffffffffffffe);
  *puVar2 = *(undefined8 *)(param_1 + 8);
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar2 + 5) = 0;
  uVar1 = param_2[1];
  if (puVar2 + 3 != (undefined8 *)0x0) {
    puVar2[3] = *param_2;
    puVar2[4] = uVar1;
  }
  return puVar2;
}



// ===== sub_05120  FUN_7ff7c8f85120  size=36 =====

void FUN_7ff7c8f85120(longlong *param_1)

{
  if (*param_1 != 0) {
    (*(code *)0x7ffe253f6f10)();
    *param_1 = 0;
  }
  return;
}



// ===== sub_051F0  FUN_7ff7c8f851f0  size=59 =====

undefined8 * FUN_7ff7c8f851f0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fe8ac0;
  if (param_1[6] != 0) {
    (*(code *)0x7ffe253f6f10)();
    param_1[6] = 0;
  }
  FUN_7ff7c8fcada0(param_1);
  return param_1;
}



// ===== sub_05230  FUN_7ff7c8f85230  size=38 =====

undefined8 * FUN_7ff7c8f85230(undefined8 *param_1)

{
  (*(code *)0x7ffe26cd45b0)(param_1 + 1);
  *param_1 = &PTR_LAB_7ff7c8fe8a80;
  return param_1;
}



// ===== sub_05270  FUN_7ff7c8f85270  size=59 =====

undefined8 * FUN_7ff7c8f85270(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fe8b00;
  if (param_1[6] != 0) {
    (*(code *)0x7ffe253f6f10)();
    param_1[6] = 0;
  }
  FUN_7ff7c8fcada0(param_1);
  return param_1;
}



// ===== sub_052B0  FUN_7ff7c8f852b0  size=38 =====

undefined8 * FUN_7ff7c8f852b0(undefined8 *param_1)

{
  (*(code *)0x7ffe26cd45b0)(param_1 + 9);
  *param_1 = &PTR_LAB_7ff7c8fe8a80;
  return param_1;
}


