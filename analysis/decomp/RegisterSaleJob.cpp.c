// #### module: RegisterSaleJob.cpp   (6 functions) ####

// ===== sub_31630  FUN_7ff7c8fb1630  size=336 =====

undefined1 FUN_7ff7c8fb1630(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  
  uVar5 = 0;
  if (((int)param_1[4] == 1) && (*(int *)(param_2 + 8) == 0xa000003)) {
    uVar6 = FUN_7ff7c8fb1780(param_1,param_2);
    param_2 = 0;
    uVar5 = (undefined1)uVar6;
  }
  if ((int)param_1[4] == 2) {
    if (param_2 == 0) {
      uVar6 = FUN_7ff7c8fb1970(param_1);
      uVar5 = (undefined1)uVar6;
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 == 0x7000007) {
        uVar6 = FUN_7ff7c8fb2050(param_1);
        uVar5 = (undefined1)uVar6;
      }
      else if (iVar2 == 0x7000008) {
        uVar6 = FUN_7ff7c8fb2210(param_1,param_2);
        uVar5 = (undefined1)uVar6;
      }
      else {
        if (iVar2 != 0x7000009) goto LAB_7ff7c8fb16ac;
        uVar6 = FUN_7ff7c8fb2470(param_1);
        uVar5 = (undefined1)uVar6;
      }
      param_2 = 0;
    }
  }
LAB_7ff7c8fb16ac:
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
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterSaleJob.cpp",0x7d,
                     L"[tranjob],0x%016I64X, %d(%s), %d,unhandled event occurs, event:0x%.8X",
                     (char)lVar3);
  }
  return uVar5;
}



// ===== sub_31780  FUN_7ff7c8fb1780  size=486 =====

undefined8 FUN_7ff7c8fb1780(longlong *param_1,longlong param_2)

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
  
  lVar4 = *(longlong *)(param_2 + 0x10);
  if (lVar4 == 0) {
    uVar7 = (undefined1)param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*param_1 + 0x20))(param_1);
    pwVar9 = L"[tranjob],0x%016I64X, %d(%s), %d,check param fail, null request world";
    uVar8 = 0x88;
  }
  else {
    if (*(longlong *)(param_2 + 0x40) != 0) {
      param_1[0xb] = lVar4;
      FUN_7ff7c8f82260(lVar4,L"Source\\RegisterSaleJob.cpp",0xa4);
      param_1[0xc] = *(longlong *)(param_2 + 0x18);
      param_1[0xd] = *(longlong *)(param_2 + 0x20);
      param_1[0xe] = *(longlong *)(param_2 + 0x28);
      param_1[0xf] = *(longlong *)(param_2 + 0x30);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x38);
      lVar4 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                        (DAT_7ff7c9016568,0x828,L"Source\\RegisterSaleJob.cpp",0xab);
      param_1[0x11] = lVar4;
      FUN_7ff7c8fd9012();
      uVar2 = *(uint *)(param_1 + 4);
      LOCK();
      plVar1 = param_1 + 5;
      lVar3 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + 1;
      UNLOCK();
      lVar4 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X;sale-id=0x%016I64X",lVar4,
                       (ulonglong)((int)lVar3 + 1),(ulonglong)uVar2);
      iVar6 = 2;
      goto LAB_7ff7c8fb1941;
    }
    uVar7 = (undefined1)param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*param_1 + 0x20))(param_1);
    pwVar9 = L"[tranjob],0x%016I64X, %d(%s), %d,check param fail, sale item is NULL";
    uVar8 = 0x8f;
  }
  FUN_7ff7c8fc3dd0(0,L"Source\\RegisterSaleJob.cpp",uVar8,pwVar9,uVar7);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar3 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar4 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar4,(ulonglong)((int)lVar3 + 1),(ulonglong)uVar2);
  iVar6 = 99;
LAB_7ff7c8fb1941:
  uVar5 = FUN_7ff7c8f83390(param_1,iVar6);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_31970  FUN_7ff7c8fb1970  size=1747 =====

undefined8 FUN_7ff7c8fb1970(longlong *param_1)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined4 extraout_var;
  longlong lVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  ulonglong local_28;
  longlong local_20;
  
  lVar12 = DAT_7ff7c90166d0;
  if ((char)param_1[0x12] == '\0') {
    if (param_1[0x11] == 0) {
      lVar12 = param_1[3];
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\RegisterSaleJob.cpp",0xc2,
                       L"[tranjob],0x%016I64X, %d(%s), %d,sale_item is NULL",(char)lVar12);
      uVar6 = FUN_7ff7c8fb7bb0((longlong *)param_1[0xb],param_1[0xc]);
      lVar12 = param_1[3];
      plVar2 = (longlong *)param_1[0xb];
      if ((char)uVar6 == '\0') {
        (**(code **)(*param_1 + 0x20))();
        (**(code **)(*plVar2 + 0x38))(plVar2);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(0,L"Source\\RegisterSaleJob.cpp",0xc4,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d",
                         (char)lVar12);
      }
      else {
        (**(code **)(*param_1 + 0x20))(param_1);
        (**(code **)(*plVar2 + 0x38))(plVar2);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\RegisterSaleJob.cpp",0xc6,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%d), cmd:%d",(char)lVar12
                        );
      }
      uVar1 = *(uint *)(param_1 + 4);
      LOCK();
      plVar2 = param_1 + 5;
      lVar10 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + 1;
      UNLOCK();
      lVar12 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar12,(ulonglong)((int)lVar10 + 1),(ulonglong)uVar1)
      ;
      uVar6 = FUN_7ff7c8f83390(param_1,99);
    }
    else {
      FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7)
      ;
      plVar2 = *(longlong **)(lVar12 + 0x810);
      local_20 = 0;
      local_48 = param_1[3];
      local_40 = param_1[0xd];
      local_38 = param_1[0xe];
      local_30 = param_1[0xf];
      local_28 = (ulonglong)*(uint *)(param_1 + 0x10);
      local_20 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                           (DAT_7ff7c9016568,0x828,L"Source\\RegisterSaleJob.cpp",0xd6);
      FUN_7ff7c8fd9012();
      uVar7 = FUN_7ff7c8f941a0(plVar2,&local_48);
      uVar14 = (undefined4)param_1[4];
      lVar12 = param_1[3];
      if ((char)uVar7 == '\0') {
        (**(code **)(*param_1 + 0x20))();
        (**(code **)(*plVar2 + 0x38))(plVar2);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(0,L"Source\\RegisterSaleJob.cpp",0xdb,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                         (char)lVar12);
        uVar6 = FUN_7ff7c8fb7bb0((longlong *)param_1[0xb],param_1[0xc]);
        lVar12 = param_1[3];
        plVar3 = (longlong *)param_1[0xb];
        if ((char)uVar6 == '\0') {
          (**(code **)(*param_1 + 0x20))();
          (**(code **)(*plVar3 + 0x38))(plVar3);
          (**(code **)(*param_1 + 0x20))(param_1);
          FUN_7ff7c8fc3dd0(0,L"Source\\RegisterSaleJob.cpp",0xdd,
                           L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d",
                           (char)lVar12);
          uVar14 = (undefined4)((ulonglong)lVar12 >> 0x20);
        }
        else {
          (**(code **)(*param_1 + 0x20))(param_1);
          (**(code **)(*plVar3 + 0x38))(plVar3);
          (**(code **)(*param_1 + 0x20))(param_1);
          FUN_7ff7c8fc3dd0(1,L"Source\\RegisterSaleJob.cpp",0xdf,
                           L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%d), cmd:%d",
                           (char)lVar12);
          uVar14 = (undefined4)((ulonglong)lVar12 >> 0x20);
        }
        uVar1 = *(uint *)(param_1 + 4);
        LOCK();
        plVar3 = param_1 + 5;
        lVar4 = *plVar3;
        *(int *)plVar3 = (int)*plVar3 + 1;
        UNLOCK();
        lVar10 = param_1[3];
        puVar8 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
        lVar12 = CONCAT44(uVar14,*puVar8);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar10,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar1
                        );
        FUN_7ff7c8f83390(param_1,99);
      }
      else {
        puVar8 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
        uVar9 = (**(code **)(*plVar2 + 0x38))(plVar2);
        lVar10 = (**(code **)(*param_1 + 0x20))(param_1);
        uVar15 = 0x13;
        uVar6 = *(undefined8 *)(lVar10 + 8);
        uVar13 = *puVar8;
        FUN_7ff7c8fc3dd0(1,L"Source\\RegisterSaleJob.cpp",0xe5,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                         (char)lVar12);
        puVar11 = (undefined8 *)
                  (**(code **)(*DAT_7ff7c9016568 + 0x18))
                            (DAT_7ff7c9016568,0x10,L"Source\\RegisterSaleJob.cpp",0xe7,lVar12,uVar13
                             ,uVar6,uVar14,uVar9,uVar15);
        if (puVar11 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar11 + 1) = 0x7000009;
          *puVar11 = &PTR_LAB_7ff7c8fee660;
        }
        FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,2,puVar11);
        *(undefined1 *)(param_1 + 0x12) = 1;
      }
      if (local_20 != 0) {
        (**(code **)(*DAT_7ff7c9016568 + 0x38))
                  (DAT_7ff7c9016568,local_20,L"Source\\RegisterSaleJob.cpp",0xee,lVar12);
      }
      iVar5 = FUN_7ff7c8f82340(plVar2,L"Source\\RegisterSaleJob.cpp",0xf0);
      uVar6 = CONCAT44(extraout_var,iVar5);
    }
  }
  else {
    lVar12 = param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterSaleJob.cpp",0xb6,
                     L"[tranjob],0x%016I64X, %d(%s), %d,check register sale already requested",
                     (char)lVar12);
    uVar6 = FUN_7ff7c8fb7bb0((longlong *)param_1[0xb],param_1[0xc]);
    lVar12 = param_1[3];
    plVar2 = (longlong *)param_1[0xb];
    if ((char)uVar6 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar2 + 0x38))(plVar2);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\RegisterSaleJob.cpp",0xb8,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d",
                       (char)lVar12);
    }
    else {
      (**(code **)(*param_1 + 0x20))(param_1);
      (**(code **)(*plVar2 + 0x38))(plVar2);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\RegisterSaleJob.cpp",0xba,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send, to:world(%d), cmd:%d",(char)lVar12);
    }
    uVar1 = *(uint *)(param_1 + 4);
    LOCK();
    plVar2 = param_1 + 5;
    lVar10 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + 1;
    UNLOCK();
    lVar12 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar12,(ulonglong)((int)lVar10 + 1),(ulonglong)uVar1);
    uVar6 = FUN_7ff7c8f83390(param_1,99);
  }
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}



// ===== sub_32050  FUN_7ff7c8fb2050  size=448 =====

undefined8 FUN_7ff7c8fb2050(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\RegisterSaleJob.cpp",0xf8,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register sale ok, game_tid:0x%.16I64X",
                   (char)lVar2);
  uVar5 = FUN_7ff7c8fb7990((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterSaleJob.cpp",0xfb,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d",(char)lVar2
                    );
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\RegisterSaleJob.cpp",0xfd,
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



// ===== sub_32210  FUN_7ff7c8fb2210  size=574 =====

undefined8 FUN_7ff7c8fb2210(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\RegisterSaleJob.cpp",0x107,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register sale fail, reason:%d",(char)lVar2);
  switch(*(undefined2 *)(param_2 + 0x10)) {
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
    break;
  case 0x11:
    break;
  case 0x12:
    break;
  case 0x13:
    break;
  case 0x14:
    break;
  case 0x15:
  }
  uVar5 = FUN_7ff7c8fb7bb0((longlong *)param_1[0xb],param_1[0xc]);
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    lVar2 = param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterSaleJob.cpp",0x12a,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d",(char)lVar2
                    );
  }
  else {
    lVar2 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\RegisterSaleJob.cpp",300,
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



// ===== sub_32470  FUN_7ff7c8fb2470  size=448 =====

undefined8 FUN_7ff7c8fb2470(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar2 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\RegisterSaleJob.cpp",0x135,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register sale timeout",(char)lVar2);
  uVar5 = FUN_7ff7c8fb7bb0((longlong *)param_1[0xb],param_1[0xc]);
  lVar2 = param_1[3];
  plVar3 = (longlong *)param_1[0xb];
  if ((char)uVar5 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\RegisterSaleJob.cpp",0x138,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:world(%d), cmd:%d",(char)lVar2
                    );
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"Source\\RegisterSaleJob.cpp",0x13a,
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


