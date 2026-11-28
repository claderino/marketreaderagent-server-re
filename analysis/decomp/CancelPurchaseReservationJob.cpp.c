// #### module: CancelPurchaseReservationJob.cpp   (10 functions) ####

// ===== sub_0D9F0  FUN_7ff7c8f8d9f0  size=344 =====

undefined1 FUN_7ff7c8f8d9f0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  
  uVar5 = 0;
  if (((int)param_1[4] == 1) && (*(int *)(param_2 + 8) == 0xa00000c)) {
    uVar6 = FUN_7ff7c8f8db50(param_1,param_2);
    param_2 = 0;
    uVar5 = (undefined1)uVar6;
  }
  if ((int)param_1[4] == 2) {
    if (param_2 == 0) {
      uVar6 = FUN_7ff7c8f8dcc0(param_1);
      uVar5 = (undefined1)uVar6;
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 == 0x7000022) {
        uVar6 = FUN_7ff7c8f8dfd0(param_1,param_2);
        uVar5 = (undefined1)uVar6;
      }
      else if (iVar2 == 0x7000023) {
        uVar6 = FUN_7ff7c8f8e290(param_1,param_2);
        uVar5 = (undefined1)uVar6;
      }
      else {
        if (iVar2 != 0x7000024) goto LAB_7ff7c8f8da74;
        uVar6 = FUN_7ff7c8f8e590(param_1);
        uVar5 = (undefined1)uVar6;
      }
      param_2 = 0;
    }
  }
LAB_7ff7c8f8da74:
  if ((int)param_1[4] == 99) {
    LOCK();
    plVar1 = param_1 + 5;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + 1;
    UNLOCK();
    lVar3 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar3,(ulonglong)((int)lVar4 + 1),99);
  }
  if (param_2 != 0) {
    lVar3 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\CancelPurchaseReservationJob.cpp",0x71,
                     L"[tranjob],0x%016I64X, %d(%s), %d,unhandled event occurs, event:0x%.8X",
                     (char)lVar3);
  }
  return uVar5;
}



// ===== sub_0DB50  FUN_7ff7c8f8db50  size=353 =====

undefined8 FUN_7ff7c8f8db50(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  wchar_t *pwVar9;
  
  if (param_2 == 0) {
    uVar7 = (undefined1)param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    pwVar9 = L"[tranjob],0x%016I64X, %d(%s), %d,evnet is null";
    uVar8 = 0x7a;
  }
  else {
    if (*(int *)(param_2 + 8) == 0xa00000c) {
      FUN_7ff7c8f8e710(param_1,param_2);
      uVar2 = *(uint *)(param_1 + 4);
      LOCK();
      plVar1 = param_1 + 5;
      lVar4 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + 1;
      UNLOCK();
      lVar3 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar3,(ulonglong)((int)lVar4 + 1),
                       (ulonglong)uVar2);
      iVar6 = 2;
      goto LAB_7ff7c8f8dc8c;
    }
    uVar7 = (undefined1)param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    pwVar9 = L"[tranjob],0x%016I64X, %d(%s), %d,check event id fail";
    uVar8 = 0x82;
  }
  FUN_7ff7c8fc3dd0(0,L"Source\\CancelPurchaseReservationJob.cpp",uVar8,pwVar9,uVar7);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2);
  iVar6 = 99;
LAB_7ff7c8f8dc8c:
  uVar5 = FUN_7ff7c8f83390(param_1,iVar6);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_0DCC0  FUN_7ff7c8f8dcc0  size=771 =====

undefined8 FUN_7ff7c8f8dcc0(longlong *param_1)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined4 extraout_var;
  undefined4 uVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  lVar11 = DAT_7ff7c90166d0;
  FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7);
  plVar2 = *(longlong **)(lVar11 + 0x810);
  uVar5 = FUN_7ff7c8f95b70(plVar2,param_1[3]);
  uVar10 = (undefined4)param_1[4];
  lVar11 = param_1[3];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar2 + 0x38))(plVar2);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\CancelPurchaseReservationJob.cpp",0xa1,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                     (char)lVar11);
    uVar5 = FUN_7ff7c8fba330((longlong *)param_1[0xb],param_1[0xc]);
    lVar11 = param_1[3];
    plVar3 = (longlong *)param_1[0xb];
    if ((char)uVar5 == '\0') {
      (**(code **)(*param_1 + 0x20))(param_1);
      (**(code **)(*plVar3 + 0x38))(plVar3);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\CancelPurchaseReservationJob.cpp",0xa6,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d",
                       (char)lVar11);
    }
    else {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar3 + 0x38))(plVar3);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\CancelPurchaseReservationJob.cpp",0xa4,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%I64d), cmd:%d",
                       (char)lVar11);
    }
    uVar1 = *(uint *)(param_1 + 4);
    LOCK();
    plVar3 = param_1 + 5;
    lVar8 = *plVar3;
    *(int *)plVar3 = (int)*plVar3 + 1;
    UNLOCK();
    lVar11 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar11,(ulonglong)((int)lVar8 + 1),(ulonglong)uVar1);
    FUN_7ff7c8f83390(param_1,99);
    uVar10 = 0xaa;
  }
  else {
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
    uVar7 = (**(code **)(*plVar2 + 0x38))(plVar2);
    lVar8 = (**(code **)(*param_1 + 0x20))(param_1);
    uVar13 = 0x2e;
    uVar5 = *(undefined8 *)(lVar8 + 8);
    uVar12 = *puVar6;
    FUN_7ff7c8fc3dd0(1,L"Source\\CancelPurchaseReservationJob.cpp",0xae,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                     (char)lVar11);
    puVar9 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x10,L"Source\\CancelPurchaseReservationJob.cpp",0xb0,
                        lVar11,uVar12,uVar5,uVar10,uVar7,uVar13);
    if (puVar9 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar9 + 1) = 0x7000024;
      *puVar9 = &PTR_LAB_7ff7c8fee660;
    }
    FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,2,puVar9);
    uVar10 = 0xb2;
  }
  iVar4 = FUN_7ff7c8f82340(plVar2,L"Source\\CancelPurchaseReservationJob.cpp",uVar10);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar4) >> 8),1);
}



// ===== sub_0DFD0  FUN_7ff7c8f8dfd0  size=693 =====

undefined8 FUN_7ff7c8f8dfd0(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    lVar2 = param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\CancelPurchaseReservationJob.cpp",0xba,
                     L"[tranjob],0x%016I64X, %d(%s), %d,evnet is null",(char)lVar2);
    uVar1 = *(uint *)(param_1 + 4);
    LOCK();
    plVar3 = param_1 + 5;
    lVar4 = *plVar3;
    *(int *)plVar3 = (int)*plVar3 + 1;
    UNLOCK();
    lVar2 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar2,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar1);
    uVar5 = FUN_7ff7c8f83390(param_1,99);
  }
  else if (*(int *)(param_2 + 8) == 0x7000022) {
    uVar5 = FUN_7ff7c8fba110((longlong *)param_1[0xb],param_1[0xc]);
    lVar2 = param_1[3];
    plVar3 = (longlong *)param_1[0xb];
    if ((char)uVar5 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar3 + 0x38))(plVar3);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\CancelPurchaseReservationJob.cpp",0xd2,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d",
                       (char)lVar2);
    }
    else {
      (**(code **)(*param_1 + 0x20))(param_1);
      (**(code **)(*plVar3 + 0x38))(plVar3);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\CancelPurchaseReservationJob.cpp",0xd8,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%I64d), cmd:%d",(char)lVar2
                      );
    }
    uVar1 = *(uint *)(param_1 + 4);
    LOCK();
    plVar3 = param_1 + 5;
    lVar4 = *plVar3;
    *(int *)plVar3 = (int)*plVar3 + 1;
    UNLOCK();
    lVar2 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar2,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar1);
    uVar5 = FUN_7ff7c8f83390(param_1,99);
  }
  else {
    lVar2 = param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\CancelPurchaseReservationJob.cpp",0xc2,
                     L"[tranjob],0x%016I64X, %d(%s), %d,check event id fail",(char)lVar2);
    uVar1 = *(uint *)(param_1 + 4);
    LOCK();
    plVar3 = param_1 + 5;
    lVar4 = *plVar3;
    *(int *)plVar3 = (int)*plVar3 + 1;
    UNLOCK();
    lVar2 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar2,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar1);
    uVar5 = FUN_7ff7c8f83390(param_1,99);
  }
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_0E290  FUN_7ff7c8f8e290  size=765 =====

undefined8 FUN_7ff7c8f8e290(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  
  lVar2 = *param_1;
  if (param_2 == 0) {
    uVar6 = (undefined1)param_1[3];
    (**(code **)(lVar2 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    pwVar8 = L"[tranjob],0x%016I64X, %d(%s), %d,evnet is null";
    uVar7 = 0xe4;
  }
  else {
    if (*(int *)(param_2 + 8) == 0x7000023) {
      lVar4 = param_1[3];
      (**(code **)(lVar2 + 0x20))();
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\CancelPurchaseReservationJob.cpp",0xfb,
                       L"[tranjob],0x%016I64X, %d(%s), %d,get, reason:%d",(char)lVar4);
      uVar5 = FUN_7ff7c8fba330((longlong *)param_1[0xb],param_1[0xc]);
      lVar2 = param_1[3];
      plVar3 = (longlong *)param_1[0xb];
      if ((char)uVar5 == '\0') {
        (**(code **)(*param_1 + 0x20))();
        (**(code **)(*plVar3 + 0x38))(plVar3);
        (**(code **)(*param_1 + 0x20))();
        FUN_7ff7c8fc3dd0(0,L"Source\\CancelPurchaseReservationJob.cpp",0x115,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d, reason:%d"
                         ,(char)lVar2);
      }
      else {
        (**(code **)(*param_1 + 0x20))(param_1);
        (**(code **)(*plVar3 + 0x38))(plVar3);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\CancelPurchaseReservationJob.cpp",0x11b,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%I64d), cmd:%d, reason:%d"
                         ,(char)lVar2);
      }
      uVar1 = *(uint *)(param_1 + 4);
      LOCK();
      plVar3 = param_1 + 5;
      lVar4 = *plVar3;
      *(int *)plVar3 = (int)*plVar3 + 1;
      UNLOCK();
      lVar2 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,reason=%d",lVar2,(ulonglong)((int)lVar4 + 1),
                       (ulonglong)uVar1);
      uVar5 = FUN_7ff7c8f83390(param_1,99);
      goto LAB_7ff7c8f8e576;
    }
    uVar6 = (undefined1)param_1[3];
    (**(code **)(lVar2 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    pwVar8 = L"[tranjob],0x%016I64X, %d(%s), %d,check event id fail";
    uVar7 = 0xec;
  }
  FUN_7ff7c8fc3dd0(0,L"Source\\CancelPurchaseReservationJob.cpp",uVar7,pwVar8,uVar6);
  uVar1 = *(uint *)(param_1 + 4);
  LOCK();
  plVar3 = param_1 + 5;
  lVar4 = *plVar3;
  *(int *)plVar3 = (int)*plVar3 + 1;
  UNLOCK();
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar2,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar1);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
LAB_7ff7c8f8e576:
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_0E590  FUN_7ff7c8f8e590  size=383 =====

undefined8 FUN_7ff7c8f8e590(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_7ff7c8fba330((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\CancelPurchaseReservationJob.cpp",0x125,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d, reason:%d"
                     ,(char)lVar2);
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\CancelPurchaseReservationJob.cpp",299,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%I64d), cmd:%d, reason:%d",
                     (char)lVar2);
  }
  uVar1 = *(uint *)(param_1 + 4);
  LOCK();
  plVar3 = param_1 + 5;
  lVar4 = *plVar3;
  *(int *)plVar3 = (int)*plVar3 + 1;
  UNLOCK();
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,timeout",lVar2,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar1
                  );
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_0E710  FUN_7ff7c8f8e710  size=187 =====

void FUN_7ff7c8f8e710(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  param_1[0xb] = lVar1;
  param_1[0xc] = *(longlong *)(param_2 + 0x18);
  param_1[0xd] = *(longlong *)(param_2 + 0x20);
  param_1[0xe] = *(longlong *)(param_2 + 0x28);
  param_1[0xf] = *(longlong *)(param_2 + 0x30);
  FUN_7ff7c8f82260(lVar1,L"Source\\CancelPurchaseReservationJob.cpp",0x13a);
  lVar1 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CancelPurchaseReservationJob.cpp",0x13c,
                   L"[tranjob],0x%016I64X, %d(%s), %d,get, cancellation data",(char)lVar1);
  return;
}



// ===== sub_0E7E0  FUN_7ff7c8f8e7e0  size=67 =====

void FUN_7ff7c8f8e7e0(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                     undefined1 param_5)

{
  (**(code **)*param_1)(param_1,0);
  FUN_7ff7c8f81c10(0x7ff7c9016b10,param_2,param_3,param_4 & 0xffffffff,param_5);
  return;
}



// ===== sub_0E830  FUN_7ff7c8f8e830  size=112 =====

undefined8 * FUN_7ff7c8f8e830(undefined8 *param_1)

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
  *param_1 = &PTR_FUN_7ff7c8fecdd8;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return param_1;
}



// ===== sub_0E8A0  FUN_7ff7c8f8e8a0  size=107 =====

undefined8 * FUN_7ff7c8f8e8a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fecdd8;
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0xb],L"Source\\CancelSaleReservationJob.cpp",0x42);
  }
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}


