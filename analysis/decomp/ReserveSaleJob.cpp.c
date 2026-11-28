// #### module: ReserveSaleJob.cpp   (7 functions) ####

// ===== sub_34600  FUN_7ff7c8fb4600  size=344 =====

undefined1 FUN_7ff7c8fb4600(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  
  uVar5 = false;
  if (((int)param_1[4] == 1) && (*(int *)(param_2 + 8) == 0xa000001)) {
    uVar5 = FUN_7ff7c8fb4760(param_1,param_2);
    param_2 = 0;
  }
  if ((int)param_1[4] == 2) {
    if (param_2 == 0) {
      uVar6 = FUN_7ff7c8fb48a0(param_1);
      uVar5 = (undefined1)uVar6;
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 == 0x7000001) {
        uVar6 = FUN_7ff7c8fb4be0(param_1,param_2);
        uVar5 = (undefined1)uVar6;
      }
      else if (iVar2 == 0x7000002) {
        uVar6 = FUN_7ff7c8fb4e20(param_1);
        uVar5 = (undefined1)uVar6;
      }
      else {
        if (iVar2 != 0x7000003) goto LAB_7ff7c8fb4684;
        uVar6 = FUN_7ff7c8fb5080(param_1);
        uVar5 = (undefined1)uVar6;
      }
      param_2 = 0;
    }
  }
LAB_7ff7c8fb4684:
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
    FUN_7ff7c8fc3dd0(0,L"Source\\ReserveSaleJob.cpp",0x74,
                     L"[tranjob],0x%016I64X, %d(%s), %d,unhandled event occurs, event:0x%.8X",
                     (char)lVar3);
  }
  return uVar5;
}



// ===== sub_34760  FUN_7ff7c8fb4760  size=313 =====

bool FUN_7ff7c8fb4760(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
  bVar5 = *(longlong *)(param_2 + 0x10) != 0;
  if (bVar5) {
    FUN_7ff7c8fb5240(param_1,param_2);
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
    FUN_7ff7c8f83390(param_1,2);
  }
  else {
    lVar3 = param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\ReserveSaleJob.cpp",0x7e,
                     L"== CRASH == [tranjob],0x%016I64X, %d(%s), %d,check param fail; request world is null"
                     ,(char)lVar3);
    lVar3 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3160(0x7ff7c8fff450,0x7e,
                     L"== CRASH == [tranjob],0x%016I64X, %d(%s), %d,check param fail; request world is null"
                     ,lVar3);
  }
  return bVar5;
}



// ===== sub_348A0  FUN_7ff7c8fb48a0  size=819 =====

undefined8 FUN_7ff7c8fb48a0(longlong *param_1)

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
  uVar5 = FUN_7ff7c8f93ca0(plVar2,param_1[3]);
  uVar10 = (undefined4)param_1[4];
  lVar11 = param_1[3];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar2 + 0x38))(plVar2);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\ReserveSaleJob.cpp",0x8f,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                     (char)lVar11);
    uVar5 = FUN_7ff7c8fb72f0((longlong *)param_1[0xb],param_1[0xc]);
    lVar11 = param_1[3];
    plVar3 = (longlong *)param_1[0xb];
    if ((char)uVar5 == '\0') {
      (**(code **)(*param_1 + 0x20))(param_1);
      (**(code **)(*plVar3 + 0x38))(plVar3);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\ReserveSaleJob.cpp",0x94,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d",
                       (char)lVar11);
    }
    else {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar3 + 0x38))(plVar3);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\ReserveSaleJob.cpp",0x92,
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
    uVar10 = 0x98;
  }
  else {
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
    uVar7 = (**(code **)(*plVar2 + 0x38))(plVar2);
    lVar8 = (**(code **)(*param_1 + 0x20))(param_1);
    uVar13 = 0xd;
    uVar5 = *(undefined8 *)(lVar8 + 8);
    uVar12 = *puVar6;
    FUN_7ff7c8fc3dd0(1,L"Source\\ReserveSaleJob.cpp",0x9c,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                     (char)lVar11);
    if (0 < *(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x2c)) {
      puVar9 = (undefined8 *)
               (**(code **)(*DAT_7ff7c9016568 + 0x18))
                         (DAT_7ff7c9016568,0x10,L"Source\\ReserveSaleJob.cpp",0x9f,lVar11,uVar12,
                          uVar5,uVar10,uVar7,uVar13);
      if (puVar9 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar9 + 1) = 0x7000003;
        *puVar9 = &PTR_LAB_7ff7c8fee660;
      }
      FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,2,puVar9);
    }
    uVar10 = 0xa1;
  }
  iVar4 = FUN_7ff7c8f82340(plVar2,L"Source\\ReserveSaleJob.cpp",uVar10);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar4) >> 8),1);
}



// ===== sub_34BE0  FUN_7ff7c8fb4be0  size=570 =====

undefined8 FUN_7ff7c8fb4be0(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\ReserveSaleJob.cpp",0xa7,
                   L"[tranjob],0x%016I64X, %d(%s), %d,reserve ok",(char)lVar2);
  lVar2 = param_1[3];
  param_1[0x24] = *(longlong *)(param_2 + 0x10);
  (**(code **)(*param_1 + 0x20))(param_1);
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\ReserveSaleJob.cpp",0xac,
                   L"[tranjob],0x%016I64X, %d(%s), %d,get, sale-id:0x%.16I64X",(char)lVar2);
  uVar5 = FUN_7ff7c8fb70c0((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\ReserveSaleJob.cpp",0xaf,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d",
                     (char)lVar2);
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\ReserveSaleJob.cpp",0xb5,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%I64d), cmd:%d",(char)lVar2);
  }
  uVar1 = *(uint *)(param_1 + 4);
  LOCK();
  plVar3 = param_1 + 5;
  lVar4 = *plVar3;
  *(int *)plVar3 = (int)*plVar3 + 1;
  UNLOCK();
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,sale-id=0x%016I64X",lVar2,(ulonglong)((int)lVar4 + 1),
                   (ulonglong)uVar1);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_34E20  FUN_7ff7c8fb4e20  size=604 =====

undefined8 FUN_7ff7c8fb4e20(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\ReserveSaleJob.cpp",0xbe,
                   L"[tranjob],0x%016I64X, %d(%s), %d,reserve fail",(char)lVar2);
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\ReserveSaleJob.cpp",0xc2,
                   L"[tranjob],0x%016I64X, %d(%s), %d,get, reserve fail reason:%d",(char)lVar2);
  uVar5 = FUN_7ff7c8fb72f0((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\ReserveSaleJob.cpp",0xd6,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d",
                     (char)lVar2);
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\ReserveSaleJob.cpp",0xdc,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%I64d), cmd:%d",(char)lVar2);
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
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_35080  FUN_7ff7c8fb5080  size=442 =====

undefined8 FUN_7ff7c8fb5080(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\ReserveSaleJob.cpp",0xe5,
                   L"[tranjob],0x%016I64X, %d(%s), %d,reserve timeout",(char)lVar2);
  uVar5 = FUN_7ff7c8fb72f0((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\ReserveSaleJob.cpp",0xe8,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%I64d), cmd:%d",
                     (char)lVar2);
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\ReserveSaleJob.cpp",0xee,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%I64d), cmd:%d",(char)lVar2);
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



// ===== sub_35240  FUN_7ff7c8fb5240  size=327 =====

void FUN_7ff7c8fb5240(longlong *param_1,longlong param_2)

{
  short sVar1;
  longlong lVar2;
  ulonglong uVar3;
  short *psVar4;
  
  param_1[0xb] = *(longlong *)(param_2 + 0x10);
  param_1[0xc] = *(longlong *)(param_2 + 0x18);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0x20);
  *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(param_2 + 0x28);
  param_1[0xf] = *(longlong *)(param_2 + 0x30);
  param_1[0x10] = *(longlong *)(param_2 + 0x38);
  param_1[0x11] = *(longlong *)(param_2 + 0x40);
  uVar3 = 0xffffffffffffffff;
  psVar4 = (short *)(param_2 + 0x48);
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  (*(code *)0x5cbb6cb8)(param_1 + 0x12,(short *)(param_2 + 0x48),~uVar3 - 1);
  uVar3 = 0xffffffffffffffff;
  psVar4 = (short *)(param_2 + 0x8a);
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  (*(code *)0x5cbb6cb8)((longlong)param_1 + 0xd2,(short *)(param_2 + 0x8a),~uVar3 - 1);
  param_1[0x23] = *(longlong *)(param_2 + 0xd0);
  *(undefined4 *)(param_1 + 0x25) = *(undefined4 *)(param_2 + 0xd8);
  *(undefined4 *)((longlong)param_1 + 300) = *(undefined4 *)(param_2 + 0xdc);
  FUN_7ff7c8f82260(param_1[0xb],L"Source\\ReserveSaleJob.cpp",0x103);
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\ReserveSaleJob.cpp",0x104,
                   L"[tranjob],0x%016I64X, %d(%s), %d,get, reservation data",(char)lVar2);
  return;
}


