// #### module: RegisterBidJob.cpp   (6 functions) ####

// ===== sub_2F7F0  FUN_7ff7c8faf7f0  size=336 =====

undefined1 FUN_7ff7c8faf7f0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  
  uVar5 = 0;
  if (((int)param_1[4] == 1) && (*(int *)(param_2 + 8) == 0xa000008)) {
    uVar6 = FUN_7ff7c8faf940(param_1,param_2);
    param_2 = 0;
    uVar5 = (undefined1)uVar6;
  }
  if ((int)param_1[4] == 2) {
    if (param_2 == 0) {
      uVar6 = FUN_7ff7c8fafad0(param_1);
      uVar5 = (undefined1)uVar6;
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 == 0x7000016) {
        uVar6 = FUN_7ff7c8faff90(param_1);
        uVar5 = (undefined1)uVar6;
      }
      else if (iVar2 == 0x7000017) {
        uVar6 = FUN_7ff7c8fb0150(param_1,param_2);
        uVar5 = (undefined1)uVar6;
      }
      else {
        if (iVar2 != 0x7000018) goto LAB_7ff7c8faf86c;
        uVar6 = FUN_7ff7c8fb03c0(param_1);
        uVar5 = (undefined1)uVar6;
      }
      param_2 = 0;
    }
  }
LAB_7ff7c8faf86c:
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
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterBidJob.cpp",0x77,
                     L"[tranjob],0x%016I64X, %d(%s), %d,unhandled event occurs, event:0x%.8X",
                     (char)lVar3);
  }
  return uVar5;
}



// ===== sub_2F940  FUN_7ff7c8faf940  size=386 =====

undefined8 FUN_7ff7c8faf940(longlong *param_1,longlong param_2)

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
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterBidJob.cpp",0x82,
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
    FUN_7ff7c8f82260(lVar3,L"Source\\RegisterBidJob.cpp",0x97);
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
    FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X;sale-id=0x%016I64X;bid-id=0x%016I64X"
                     ,lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2);
    iVar6 = 2;
  }
  uVar5 = FUN_7ff7c8f83390(param_1,iVar6);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_2FAD0  FUN_7ff7c8fafad0  size=1208 =====

undefined8 FUN_7ff7c8fafad0(longlong *param_1)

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
    uVar5 = FUN_7ff7c8f951e0(plVar2,param_1[3]);
    uVar13 = (undefined4)param_1[4];
    lVar10 = param_1[3];
    if ((char)uVar5 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar2 + 0x38))(plVar2);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\RegisterBidJob.cpp",0xb4,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                       (char)lVar10);
      uVar5 = FUN_7ff7c8fb91a0((longlong *)param_1[0xb],param_1[0xc]);
      lVar10 = param_1[3];
      plVar3 = (longlong *)param_1[0xb];
      if ((char)uVar5 == '\0') {
        (**(code **)(*param_1 + 0x20))();
        (**(code **)(*plVar3 + 0x38))(plVar3);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(0,L"Source\\RegisterBidJob.cpp",0xb6,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d",
                         (char)lVar10);
      }
      else {
        (**(code **)(*param_1 + 0x20))(param_1);
        (**(code **)(*plVar3 + 0x38))(plVar3);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\RegisterBidJob.cpp",0xb8,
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
      uVar14 = 0x22;
      uVar5 = *(undefined8 *)(lVar8 + 8);
      uVar11 = CONCAT44(uVar12,*puVar6);
      FUN_7ff7c8fc3dd0(1,L"Source\\RegisterBidJob.cpp",0xbe,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                       (char)lVar10);
      puVar9 = (undefined8 *)
               (**(code **)(*DAT_7ff7c9016568 + 0x18))
                         (DAT_7ff7c9016568,0x10,L"Source\\RegisterBidJob.cpp",0xc0,lVar10,uVar11,
                          uVar5,uVar13,uVar7,uVar14);
      if (puVar9 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar9 + 1) = 0x7000018;
        *puVar9 = &PTR_LAB_7ff7c8fee660;
      }
      FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,2,puVar9);
      *(undefined1 *)(param_1 + 0x11) = 1;
    }
    iVar4 = FUN_7ff7c8f82340(plVar2,L"Source\\RegisterBidJob.cpp",0xc6);
    uVar5 = CONCAT44(extraout_var,iVar4);
  }
  else {
    lVar10 = param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterBidJob.cpp",0xa7,
                     L"[tranjob],0x%016I64X, %d(%s), %d,check register bid already requested",
                     (char)lVar10);
    uVar5 = FUN_7ff7c8fb91a0((longlong *)param_1[0xb],param_1[0xc]);
    lVar10 = param_1[3];
    plVar2 = (longlong *)param_1[0xb];
    if ((char)uVar5 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar2 + 0x38))(plVar2);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\RegisterBidJob.cpp",0xa9,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d, reason:%d"
                       ,(char)lVar10);
    }
    else {
      (**(code **)(*param_1 + 0x20))(param_1);
      (**(code **)(*plVar2 + 0x38))(plVar2);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\RegisterBidJob.cpp",0xab,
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



// ===== sub_2FF90  FUN_7ff7c8faff90  size=448 =====

undefined8 FUN_7ff7c8faff90(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\RegisterBidJob.cpp",0xce,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register bid ok, game_tid:0x%.16I64X",
                   (char)lVar2);
  uVar5 = FUN_7ff7c8fb8f80((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterBidJob.cpp",0xd1,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d",(char)lVar2
                    );
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\RegisterBidJob.cpp",0xd3,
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



// ===== sub_30150  FUN_7ff7c8fb0150  size=578 =====

undefined8 FUN_7ff7c8fb0150(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\RegisterBidJob.cpp",0xdd,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register bid fail, reason:%d",(char)lVar2);
  switch(*(undefined2 *)(param_2 + 0x10)) {
  case 0x2c:
    break;
  case 0x2d:
    break;
  case 0x2e:
    break;
  case 0x2f:
    break;
  case 0x30:
    break;
  case 0x31:
    break;
  case 0x32:
    break;
  case 0x33:
  }
  uVar5 = FUN_7ff7c8fb91a0((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))();
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterBidJob.cpp",0xff,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d, reason:%d",
                     (char)lVar2);
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\RegisterBidJob.cpp",0x101,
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



// ===== sub_303C0  FUN_7ff7c8fb03c0  size=456 =====

undefined8 FUN_7ff7c8fb03c0(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\RegisterBidJob.cpp",0x10a,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register bid timeout",(char)lVar2);
  uVar5 = FUN_7ff7c8fb91a0((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterBidJob.cpp",0x10d,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d, reason:%d",
                     (char)lVar2);
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\RegisterBidJob.cpp",0x10f,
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


