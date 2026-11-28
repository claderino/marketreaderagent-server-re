// #### module: RegisterPurchaseJob.cpp   (6 functions) ####

// ===== sub_306F0  FUN_7ff7c8fb06f0  size=336 =====

undefined1 FUN_7ff7c8fb06f0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  
  uVar5 = 0;
  if (((int)param_1[4] == 1) && (*(int *)(param_2 + 8) == 0xa00000d)) {
    uVar6 = FUN_7ff7c8fb0840(param_1,param_2);
    param_2 = 0;
    uVar5 = (undefined1)uVar6;
  }
  if ((int)param_1[4] == 2) {
    if (param_2 == 0) {
      uVar6 = FUN_7ff7c8fb09d0(param_1);
      uVar5 = (undefined1)uVar6;
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 == 0x7000025) {
        uVar6 = FUN_7ff7c8fb0e90(param_1);
        uVar5 = (undefined1)uVar6;
      }
      else if (iVar2 == 0x7000026) {
        uVar6 = FUN_7ff7c8fb1050(param_1,param_2);
        uVar5 = (undefined1)uVar6;
      }
      else {
        if (iVar2 != 0x7000027) goto LAB_7ff7c8fb076c;
        uVar6 = FUN_7ff7c8fb12c0(param_1);
        uVar5 = (undefined1)uVar6;
      }
      param_2 = 0;
    }
  }
LAB_7ff7c8fb076c:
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
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterPurchaseJob.cpp",0x77,
                     L"[tranjob],0x%016I64X, %d(%s), %d,unhandled event occurs, event:0x%.8X",
                     (char)lVar3);
  }
  return uVar5;
}



// ===== sub_30840  FUN_7ff7c8fb0840  size=386 =====

undefined8 FUN_7ff7c8fb0840(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  
  lVar3 = *(longlong *)(param_2 + 0x10);
  if (lVar3 == 0) {
    lVar3 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterPurchaseJob.cpp",0x82,
                     L"[tranjob],0x%016I64X, %d(%s), %d,check param fail, null request world",
                     (char)lVar3);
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
  }
  else {
    param_1[0xb] = lVar3;
    FUN_7ff7c8f82260(lVar3,L"Source\\RegisterPurchaseJob.cpp",0x97);
    uVar2 = *(uint *)(param_1 + 4);
    param_1[0xc] = *(longlong *)(param_2 + 0x18);
    param_1[0xd] = *(longlong *)(param_2 + 0x20);
    param_1[0xe] = *(longlong *)(param_2 + 0x28);
    param_1[0xf] = *(longlong *)(param_2 + 0x30);
    param_1[0x10] = *(longlong *)(param_2 + 0x38);
    LOCK();
    plVar1 = param_1 + 5;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + 1;
    UNLOCK();
    lVar3 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X;sale-id=0x%016I64X;purchase-id=0x%016I64X"
                     ,lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2);
    iVar6 = 2;
  }
  uVar5 = FUN_7ff7c8f83390(param_1,iVar6);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_309D0  FUN_7ff7c8fb09d0  size=1208 =====

undefined8 FUN_7ff7c8fb09d0(longlong *param_1)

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
  longlong lVar10;
  undefined4 uVar12;
  undefined8 uVar11;
  undefined4 uVar13;
  undefined4 uVar14;
  
  lVar10 = DAT_7ff7c90166d0;
  if ((char)param_1[0x11] == '\0') {
    FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7);
    uVar12 = (undefined4)((ulonglong)param_1[0x10] >> 0x20);
    plVar2 = *(longlong **)(lVar10 + 0x810);
    uVar5 = FUN_7ff7c8f95db0(plVar2,param_1[3]);
    uVar13 = (undefined4)param_1[4];
    lVar10 = param_1[3];
    if ((char)uVar5 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar2 + 0x38))(plVar2);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\RegisterPurchaseJob.cpp",0xb6,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                       (char)lVar10);
      uVar5 = FUN_7ff7c8fba790((longlong *)param_1[0xb],param_1[0xc]);
      lVar10 = param_1[3];
      plVar3 = (longlong *)param_1[0xb];
      if ((char)uVar5 == '\0') {
        (**(code **)(*param_1 + 0x20))();
        (**(code **)(*plVar3 + 0x38))(plVar3);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(0,L"Source\\RegisterPurchaseJob.cpp",0xb8,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d",
                         (char)lVar10);
      }
      else {
        (**(code **)(*param_1 + 0x20))(param_1);
        (**(code **)(*plVar3 + 0x38))(plVar3);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\RegisterPurchaseJob.cpp",0xba,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%d), cmd:%d",(char)lVar10
                        );
      }
      uVar1 = *(uint *)(param_1 + 4);
      LOCK();
      plVar3 = param_1 + 5;
      lVar8 = *plVar3;
      *(int *)plVar3 = (int)*plVar3 + 1;
      UNLOCK();
      lVar10 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar10,(ulonglong)((int)lVar8 + 1),(ulonglong)uVar1);
      FUN_7ff7c8f83390(param_1,99);
    }
    else {
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
      uVar7 = (**(code **)(*plVar2 + 0x38))(plVar2);
      lVar8 = (**(code **)(*param_1 + 0x20))(param_1);
      uVar14 = 0x31;
      uVar5 = *(undefined8 *)(lVar8 + 8);
      uVar11 = CONCAT44(uVar12,*puVar6);
      FUN_7ff7c8fc3dd0(1,L"Source\\RegisterPurchaseJob.cpp",0xc0,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                       (char)lVar10);
      puVar9 = (undefined8 *)
               (**(code **)(*DAT_7ff7c9016568 + 0x18))
                         (DAT_7ff7c9016568,0x10,L"Source\\RegisterPurchaseJob.cpp",0xc2,lVar10,
                          uVar11,uVar5,uVar13,uVar7,uVar14);
      if (puVar9 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar9 + 1) = 0x7000027;
        *puVar9 = &PTR_LAB_7ff7c8fee660;
      }
      FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,2,puVar9);
      *(undefined1 *)(param_1 + 0x11) = 1;
    }
    iVar4 = FUN_7ff7c8f82340(plVar2,L"Source\\RegisterPurchaseJob.cpp",200);
    uVar5 = CONCAT44(extraout_var,iVar4);
  }
  else {
    lVar10 = param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterPurchaseJob.cpp",0xa7,
                     L"[tranjob],0x%016I64X, %d(%s), %d,check register purchase already requested",
                     (char)lVar10);
    uVar5 = FUN_7ff7c8fba790((longlong *)param_1[0xb],param_1[0xc]);
    lVar10 = param_1[3];
    plVar2 = (longlong *)param_1[0xb];
    if ((char)uVar5 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar2 + 0x38))(plVar2);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\RegisterPurchaseJob.cpp",0xa9,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d, reason:%d"
                       ,(char)lVar10);
    }
    else {
      (**(code **)(*param_1 + 0x20))(param_1);
      (**(code **)(*plVar2 + 0x38))(plVar2);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\RegisterPurchaseJob.cpp",0xab,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%d), cmd:%d, reason:%d",
                       (char)lVar10);
    }
    uVar1 = *(uint *)(param_1 + 4);
    LOCK();
    plVar2 = param_1 + 5;
    lVar8 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + 1;
    UNLOCK();
    lVar10 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar10,(ulonglong)((int)lVar8 + 1),(ulonglong)uVar1);
    uVar5 = FUN_7ff7c8f83390(param_1,99);
  }
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_30E90  FUN_7ff7c8fb0e90  size=448 =====

undefined8 FUN_7ff7c8fb0e90(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\RegisterPurchaseJob.cpp",0xd0,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register purchase ok, game_tid:0x%.16I64X",
                   (char)lVar2);
  uVar5 = FUN_7ff7c8fba570((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterPurchaseJob.cpp",0xd3,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d",(char)lVar2
                    );
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\RegisterPurchaseJob.cpp",0xd5,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%d), cmd:%d",(char)lVar2);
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
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_31050  FUN_7ff7c8fb1050  size=578 =====

undefined8 FUN_7ff7c8fb1050(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\RegisterPurchaseJob.cpp",0xdf,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register purchase fail, reason:%d",(char)lVar2
                  );
  switch(*(undefined2 *)(param_2 + 0x10)) {
  case 0x52:
    break;
  case 0x53:
    break;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    break;
  case 0x59:
  }
  uVar5 = FUN_7ff7c8fba790((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))();
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterPurchaseJob.cpp",0x101,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d, reason:%d",
                     (char)lVar2);
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\RegisterPurchaseJob.cpp",0x103,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%d), cmd:%d, reason:%d",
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
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,reason=%d",lVar2,(ulonglong)((int)lVar4 + 1),
                   (ulonglong)uVar1);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_312C0  FUN_7ff7c8fb12c0  size=456 =====

undefined8 FUN_7ff7c8fb12c0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\RegisterPurchaseJob.cpp",0x10c,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register purchase timeout",(char)lVar2);
  uVar5 = FUN_7ff7c8fba790((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterPurchaseJob.cpp",0x10f,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d, reason:%d",
                     (char)lVar2);
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\RegisterPurchaseJob.cpp",0x111,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%d), cmd:%d, reason:%d",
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


