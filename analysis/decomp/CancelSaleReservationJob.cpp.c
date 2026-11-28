// #### module: CancelSaleReservationJob.cpp   (10 functions) ####

// ===== sub_0E910  FUN_7ff7c8f8e910  size=344 =====

undefined1 FUN_7ff7c8f8e910(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  
  uVar5 = 0;
  if (((int)param_1[4] == 1) && (*(int *)(param_2 + 8) == 0xa000002)) {
    uVar6 = FUN_7ff7c8f8ea70(param_1,param_2);
    param_2 = 0;
    uVar5 = (undefined1)uVar6;
  }
  if ((int)param_1[4] == 2) {
    if (param_2 == 0) {
      uVar6 = FUN_7ff7c8f8ec50(param_1);
      uVar5 = (undefined1)uVar6;
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 == 0x7000004) {
        uVar6 = FUN_7ff7c8f8ef50(param_1,param_2);
        uVar5 = (undefined1)uVar6;
      }
      else if (iVar2 == 0x7000005) {
        uVar6 = FUN_7ff7c8f8f210(param_1,param_2);
        uVar5 = (undefined1)uVar6;
      }
      else {
        if (iVar2 != 0x7000006) goto LAB_7ff7c8f8e994;
        uVar6 = FUN_7ff7c8f8f4f0(param_1);
        uVar5 = (undefined1)uVar6;
      }
      param_2 = 0;
    }
  }
LAB_7ff7c8f8e994:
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
    FUN_7ff7c8fc3dd0(0,L"Source\\CancelSaleReservationJob.cpp",0x70,
                     L"[tranjob],0x%016I64X, %d(%s), %d,unhandled event occurs, event:0x%.8X",
                     (char)lVar3);
  }
  return uVar5;
}



// ===== sub_0EA70  FUN_7ff7c8f8ea70  size=473 =====

undefined8 FUN_7ff7c8f8ea70(longlong *param_1,longlong param_2)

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
    uVar8 = 0x79;
  }
  else {
    if (*(int *)(param_2 + 8) == 0xa000002) {
      lVar3 = *(longlong *)(param_2 + 0x10);
      param_1[0xb] = lVar3;
      param_1[0xc] = *(longlong *)(param_2 + 0x18);
      param_1[0xd] = *(longlong *)(param_2 + 0x20);
      param_1[0xe] = *(longlong *)(param_2 + 0x28);
      FUN_7ff7c8f82260(lVar3,L"Source\\CancelSaleReservationJob.cpp",0x12e);
      lVar3 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\CancelSaleReservationJob.cpp",0x130,
                       L"[tranjob],0x%016I64X, %d(%s), %d,get, cancellation data",(char)lVar3);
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
      goto LAB_7ff7c8f8ec24;
    }
    uVar7 = (undefined1)param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    pwVar9 = L"[tranjob],0x%016I64X, %d(%s), %d,check event id fail";
    uVar8 = 0x81;
  }
  FUN_7ff7c8fc3dd0(0,L"Source\\CancelSaleReservationJob.cpp",uVar8,pwVar9,uVar7);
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
LAB_7ff7c8f8ec24:
  uVar5 = FUN_7ff7c8f83390(param_1,iVar6);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_0EC50  FUN_7ff7c8f8ec50  size=761 =====

undefined8 FUN_7ff7c8f8ec50(longlong *param_1)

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
  uVar5 = FUN_7ff7c8f93f60(plVar2,param_1[3]);
  uVar10 = (undefined4)param_1[4];
  lVar11 = param_1[3];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar2 + 0x38))(plVar2);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\CancelSaleReservationJob.cpp",0x9f,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                     (char)lVar11);
    uVar5 = FUN_7ff7c8fb7750((longlong *)param_1[0xb],param_1[0xc]);
    lVar11 = param_1[3];
    plVar3 = (longlong *)param_1[0xb];
    if ((char)uVar5 == '\0') {
      (**(code **)(*param_1 + 0x20))(param_1);
      (**(code **)(*plVar3 + 0x38))(plVar3);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\CancelSaleReservationJob.cpp",0xa4,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d",
                       (char)lVar11);
    }
    else {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar3 + 0x38))(plVar3);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\CancelSaleReservationJob.cpp",0xa2,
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
    uVar10 = 0xa8;
  }
  else {
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
    uVar7 = (**(code **)(*plVar2 + 0x38))(plVar2);
    lVar8 = (**(code **)(*param_1 + 0x20))(param_1);
    uVar13 = 0x10;
    uVar5 = *(undefined8 *)(lVar8 + 8);
    uVar12 = *puVar6;
    FUN_7ff7c8fc3dd0(1,L"Source\\CancelSaleReservationJob.cpp",0xac,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                     (char)lVar11);
    puVar9 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x10,L"Source\\CancelSaleReservationJob.cpp",0xae,lVar11,
                        uVar12,uVar5,uVar10,uVar7,uVar13);
    if (puVar9 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar9 + 1) = 0x7000006;
      *puVar9 = &PTR_LAB_7ff7c8fee660;
    }
    FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,2,puVar9);
    uVar10 = 0xb0;
  }
  iVar4 = FUN_7ff7c8f82340(plVar2,L"Source\\CancelSaleReservationJob.cpp",uVar10);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar4) >> 8),1);
}



// ===== sub_0EF50  FUN_7ff7c8f8ef50  size=693 =====

undefined8 FUN_7ff7c8f8ef50(longlong *param_1,longlong param_2)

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
    FUN_7ff7c8fc3dd0(0,L"Source\\CancelSaleReservationJob.cpp",0xb8,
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
  else if (*(int *)(param_2 + 8) == 0x7000004) {
    uVar5 = FUN_7ff7c8fb7530((longlong *)param_1[0xb],param_1[0xc]);
    lVar2 = param_1[3];
    plVar3 = (longlong *)param_1[0xb];
    if ((char)uVar5 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar3 + 0x38))(plVar3);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\CancelSaleReservationJob.cpp",0xd0,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d",
                       (char)lVar2);
    }
    else {
      (**(code **)(*param_1 + 0x20))(param_1);
      (**(code **)(*plVar3 + 0x38))(plVar3);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\CancelSaleReservationJob.cpp",0xd6,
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
    FUN_7ff7c8fc3dd0(0,L"Source\\CancelSaleReservationJob.cpp",0xc0,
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



// ===== sub_0F210  FUN_7ff7c8f8f210  size=729 =====

undefined8 FUN_7ff7c8f8f210(longlong *param_1,longlong param_2)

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
    uVar7 = 0xe2;
  }
  else {
    if (*(int *)(param_2 + 8) == 0x7000005) {
      lVar4 = param_1[3];
      (**(code **)(lVar2 + 0x20))();
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\CancelSaleReservationJob.cpp",0xf9,
                       L"[tranjob],0x%016I64X, %d(%s), %d,get, reason:%d",(char)lVar4);
      uVar5 = FUN_7ff7c8fb7750((longlong *)param_1[0xb],param_1[0xc]);
      lVar2 = param_1[3];
      plVar3 = (longlong *)param_1[0xb];
      if ((char)uVar5 == '\0') {
        (**(code **)(*param_1 + 0x20))();
        (**(code **)(*plVar3 + 0x38))(plVar3);
        (**(code **)(*param_1 + 0x20))();
        FUN_7ff7c8fc3dd0(0,L"Source\\CancelSaleReservationJob.cpp",0x10a,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d, reason:%d"
                         ,(char)lVar2);
      }
      else {
        (**(code **)(*param_1 + 0x20))(param_1);
        (**(code **)(*plVar3 + 0x38))(plVar3);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\CancelSaleReservationJob.cpp",0x110,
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
      goto LAB_7ff7c8f8f4d2;
    }
    uVar6 = (undefined1)param_1[3];
    (**(code **)(lVar2 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    pwVar8 = L"[tranjob],0x%016I64X, %d(%s), %d,check event id fail";
    uVar7 = 0xea;
  }
  FUN_7ff7c8fc3dd0(0,L"Source\\CancelSaleReservationJob.cpp",uVar7,pwVar8,uVar6);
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
LAB_7ff7c8f8f4d2:
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_0F4F0  FUN_7ff7c8f8f4f0  size=383 =====

undefined8 FUN_7ff7c8f8f4f0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_7ff7c8fb7750((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\CancelSaleReservationJob.cpp",0x11a,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d, reason:%d"
                     ,(char)lVar2);
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\CancelSaleReservationJob.cpp",0x120,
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



// ===== sub_0F680  FUN_7ff7c8f8f680  size=67 =====

void FUN_7ff7c8f8f680(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                     undefined1 param_5)

{
  (**(code **)*param_1)(param_1,0);
  FUN_7ff7c8f81c10(0x7ff7c9016bc0,param_2,param_3,param_4 & 0xffffffff,param_5);
  return;
}



// ===== sub_0F6D0  FUN_7ff7c8f8f6d0  size=199 =====

undefined8 * FUN_7ff7c8f8f6d0(undefined8 *param_1)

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
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  param_1[0x12e] = 0;
  *(undefined2 *)(param_1 + 0x12f) = 0;
  param_1[0x130] = 0;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined2 *)((longlong)param_1 + 0xea) = 0;
  *(undefined2 *)((longlong)param_1 + 0x16c) = 0;
  *param_1 = &PTR_FUN_7ff7c8fee630;
  param_1[0x131] = 0;
  return param_1;
}



// ===== sub_0F7A0  FUN_7ff7c8f8f7a0  size=23 =====

undefined8 * FUN_7ff7c8f8f7a0(undefined8 *param_1)

{
  FUN_7ff7c8f8f7c0(param_1);
  return param_1;
}



// ===== sub_0F7C0  FUN_7ff7c8f8f7c0  size=114 =====

void FUN_7ff7c8f8f7c0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fee630;
  if (param_1[0x12e] != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[0x12e],L"Source\\CompleteAuctionJob.cpp",0x6d,
               0xfffffffffffffffe);
  }
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return;
}


