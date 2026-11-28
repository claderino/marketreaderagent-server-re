// #### module: CompleteAuctionJob.cpp   (32 functions) ####

// ===== sub_0F840  FUN_7ff7c8f8f840  size=810 =====

undefined1 FUN_7ff7c8f8f840(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  
  uVar5 = 0;
  if (((int)param_1[4] == 1) && (*(int *)(param_2 + 8) == 0x9000001)) {
    uVar6 = FUN_7ff7c8f8fbd0(param_1,param_2);
    param_2 = 0;
    uVar5 = (undefined1)uVar6;
  }
  if ((int)param_1[4] == 2) {
    if (param_2 == 0) {
      uVar6 = FUN_7ff7c8f8fe20(param_1);
      uVar5 = (undefined1)uVar6;
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 == 0x7000028) {
        uVar6 = FUN_7ff7c8f90020(param_1);
        uVar5 = (undefined1)uVar6;
      }
      else if (iVar2 == 0x7000029) {
        uVar6 = FUN_7ff7c8f900e0(param_1);
        uVar5 = (undefined1)uVar6;
      }
      else {
        if (iVar2 != 0x700002a) goto LAB_7ff7c8f8f8c0;
        uVar6 = FUN_7ff7c8f901d0(param_1);
        uVar5 = (undefined1)uVar6;
      }
      param_2 = 0;
    }
  }
LAB_7ff7c8f8f8c0:
  if ((int)param_1[4] == 3) {
    if (param_2 == 0) {
      uVar7 = FUN_7ff7c8f90290(param_1);
      uVar5 = (undefined1)uVar7;
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 == 1) {
        uVar6 = FUN_7ff7c8f90570(param_1);
        uVar5 = (undefined1)uVar6;
      }
      else if (iVar2 == 2) {
        uVar6 = ACK_FAIL(param_1,param_2);
        uVar5 = (undefined1)uVar6;
      }
      else {
        if (iVar2 != 3) goto LAB_7ff7c8f8f90b;
        uVar6 = FUN_7ff7c8f907b0(param_1);
        uVar5 = (undefined1)uVar6;
      }
      param_2 = 0;
    }
  }
LAB_7ff7c8f8f90b:
  if ((int)param_1[4] == 4) {
    if (param_2 == 0) {
      uVar7 = FUN_7ff7c8f90880(param_1);
      uVar5 = (undefined1)uVar7;
    }
    else {
      switch(*(undefined4 *)(param_2 + 8)) {
      case 0x700002b:
        uVar6 = FUN_7ff7c8f90f90(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x700002c:
        uVar6 = FUN_7ff7c8f91050(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x700002d:
        uVar6 = FUN_7ff7c8f91140(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x700002e:
        uVar6 = FUN_7ff7c8f91200(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x700002f:
        uVar6 = FUN_7ff7c8f912c0(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x7000030:
        uVar6 = FUN_7ff7c8f913b0(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      default:
        goto switchD_7ff7c8f8f946_caseD_7000031;
      case 0x7000037:
        uVar6 = FUN_7ff7c8f927e0(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x7000038:
        uVar6 = FUN_7ff7c8f928a0(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x7000039:
        uVar6 = FUN_7ff7c8f92990(param_1);
        uVar5 = (undefined1)uVar6;
      }
      param_2 = 0;
    }
  }
switchD_7ff7c8f8f946_caseD_7000031:
  if ((int)param_1[4] == 5) {
    if (param_2 == 0) {
      uVar7 = FUN_7ff7c8f91470(param_1);
      uVar5 = (undefined1)uVar7;
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 == 0x1000001) {
        uVar6 = FUN_7ff7c8f91910(param_1,param_2);
        uVar5 = (undefined1)uVar6;
      }
      else if (iVar2 == 0x1000002) {
        uVar6 = FUN_7ff7c8f91a10(param_1,param_2);
        uVar5 = (undefined1)uVar6;
      }
      else {
        if (iVar2 != 0x1000003) goto LAB_7ff7c8f8fa01;
        uVar6 = FUN_7ff7c8f91b30(param_1);
        uVar5 = (undefined1)uVar6;
      }
      param_2 = 0;
    }
  }
LAB_7ff7c8f8fa01:
  if ((int)param_1[4] == 6) {
    if (param_2 == 0) {
      uVar6 = FUN_7ff7c8f91c00(param_1);
      uVar5 = (undefined1)uVar6;
    }
    else {
      switch(*(undefined4 *)(param_2 + 8)) {
      case 0x7000031:
        uVar6 = FUN_7ff7c8f92300(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x7000032:
        uVar6 = FUN_7ff7c8f923c0(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x7000033:
        uVar6 = FUN_7ff7c8f924b0(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x7000034:
        uVar6 = FUN_7ff7c8f92570(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x7000035:
        uVar6 = FUN_7ff7c8f92630(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x7000036:
        uVar6 = FUN_7ff7c8f92720(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x7000037:
        uVar6 = FUN_7ff7c8f927e0(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x7000038:
        uVar6 = FUN_7ff7c8f928a0(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      case 0x7000039:
        uVar6 = FUN_7ff7c8f92990(param_1);
        uVar5 = (undefined1)uVar6;
        break;
      default:
        goto switchD_7ff7c8f8fa35_default;
      }
      param_2 = 0;
    }
  }
switchD_7ff7c8f8fa35_default:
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
    FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x139,
                     L"[tranjob],0x%016I64X, %d(%s), %d,unhandled event occurs, event:0x%.8X",
                     (char)lVar3);
  }
  return uVar5;
}



// ===== sub_0FBD0  FUN_7ff7c8f8fbd0  size=587 =====

undefined8 FUN_7ff7c8f8fbd0(longlong *param_1,longlong param_2)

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
    uVar8 = 0x142;
  }
  else if (*(int *)(param_2 + 8) == 0x9000001) {
    if ((((((*(longlong *)(param_2 + 0x10) != 0) && (*(longlong *)(param_2 + 0x20) != 0)) &&
          (*(short *)(param_2 + 0x50) != 0)) &&
         ((*(longlong *)(param_2 + 0x58) != 0 && (-1 < *(char *)(param_2 + 0x28))))) &&
        ((*(char *)(param_2 + 0x28) < '\b' &&
         ((-1 < *(char *)(param_2 + 0x18) && (*(char *)(param_2 + 0x18) < '\x03')))))) &&
       (*(longlong *)(param_2 + 0x928) != 0)) {
      lVar3 = param_1[3];
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x164,
                       L"[tranjob],0x%016I64X, %d(%s), %d,check param ok",(char)lVar3);
      FUN_7ff7c8f92a50(param_1,param_2);
      uVar2 = *(uint *)(param_1 + 4);
      LOCK();
      plVar1 = param_1 + 5;
      lVar4 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + 1;
      UNLOCK();
      lVar3 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,delivery-id=0x%016I64X, sale-id=0x%016I64X",lVar3,
                       (ulonglong)((int)lVar4 + 1),(ulonglong)uVar2);
      iVar6 = 2;
      goto LAB_7ff7c8f8fdf6;
    }
    uVar7 = (undefined1)param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    pwVar9 = L"[tranjob],0x%016I64X, %d(%s), %d,check param fail";
    uVar8 = 0x15e;
  }
  else {
    uVar7 = (undefined1)param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    pwVar9 = L"[tranjob],0x%016I64X, %d(%s), %d,check event id fail";
    uVar8 = 0x14a;
  }
  FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",uVar8,pwVar9,uVar7);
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
LAB_7ff7c8f8fdf6:
  uVar5 = FUN_7ff7c8f83390(param_1,iVar6);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_0FE20  FUN_7ff7c8f8fe20  size=510 =====

undefined8 FUN_7ff7c8f8fe20(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  short sVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined4 extraout_var;
  undefined4 uVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  lVar11 = DAT_7ff7c90166d0;
  FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7);
  plVar3 = *(longlong **)(lVar11 + 0x810);
  uVar6 = FUN_7ff7c8f96000(plVar3,param_1[3]);
  uVar10 = (undefined4)param_1[4];
  lVar11 = param_1[3];
  if ((char)uVar6 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x174,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                     (char)lVar11);
    uVar2 = *(uint *)(param_1 + 4);
    LOCK();
    plVar1 = param_1 + 5;
    lVar8 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + 1;
    UNLOCK();
    lVar11 = param_1[3];
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar11,(ulonglong)((int)lVar8 + 1),(ulonglong)uVar2);
    FUN_7ff7c8f83390(param_1,99);
    uVar10 = 0x177;
  }
  else {
    puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
    sVar4 = (**(code **)(*plVar3 + 0x38))(plVar3);
    iVar5 = (int)sVar4;
    lVar8 = (**(code **)(*param_1 + 0x20))(param_1);
    uVar13 = 0x34;
    uVar6 = *(undefined8 *)(lVar8 + 8);
    uVar12 = *puVar7;
    FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x17a,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                     (char)lVar11);
    puVar9 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x10,L"Source\\CompleteAuctionJob.cpp",0x17b,lVar11,uVar12,
                        uVar6,uVar10,iVar5,uVar13);
    if (puVar9 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar9 + 1) = 0x700002a;
      *puVar9 = &PTR_LAB_7ff7c8fee660;
    }
    FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,2,puVar9);
    uVar10 = 0x17c;
  }
  iVar5 = FUN_7ff7c8f82340(plVar3,L"Source\\CompleteAuctionJob.cpp",uVar10);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar5) >> 8),1);
}



// ===== sub_10020  FUN_7ff7c8f90020  size=191 =====

undefined8 FUN_7ff7c8f90020(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x182,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update state to \'report success\' ok",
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
  uVar5 = FUN_7ff7c8f83390(param_1,3);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_100E0  FUN_7ff7c8f900e0  size=228 =====

undefined8 FUN_7ff7c8f900e0(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x18b,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update status to \'report success\' fail, reason:%d"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,reason=%d",lVar3,(ulonglong)((int)lVar4 + 1),
                   (ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_101D0  FUN_7ff7c8f901d0  size=191 =====

undefined8 FUN_7ff7c8f901d0(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x194,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update status to \'report success\' timeout",
                   (char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,timeout",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2
                  );
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_10290  FUN_7ff7c8f90290  size=735 =====

ulonglong FUN_7ff7c8f90290(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined4 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong lVar14;
  undefined2 uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 uVar18;
  longlong lVar19;
  
  lVar16 = DAT_7ff7c90166d0;
  if ((int)param_1[0x131] == 0) {
    FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x800),L"MarketAgent\\MarketAgent.cpp",0xcb);
    lVar14 = param_1[3];
    plVar3 = *(longlong **)(lVar16 + 0x800);
    uVar15 = (undefined2)param_1[0x11];
    lVar16 = param_1[0x12];
    lVar17 = param_1[0xf];
    uVar18 = (undefined1)param_1[0xe];
    lVar19 = param_1[0x10];
    uVar6 = FUN_7ff7c8f8aea0(plVar3);
    uVar12 = (undefined4)param_1[4];
    lVar10 = param_1[3];
    if ((char)uVar6 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x1ad,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:cache(%d), cmd:%d",
                       (char)lVar10);
      uVar2 = *(uint *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x131) = 3;
      LOCK();
      plVar1 = param_1 + 5;
      lVar14 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + 1;
      UNLOCK();
      lVar16 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar16,(ulonglong)((int)lVar14 + 1),(ulonglong)uVar2)
      ;
      FUN_7ff7c8f83390(param_1,4);
      iVar4 = FUN_7ff7c8f82340(plVar3,L"Source\\CompleteAuctionJob.cpp",0x1b1);
      uVar5 = CONCAT71((int7)(CONCAT44(extraout_var,iVar4) >> 8),1);
    }
    else {
      *(undefined4 *)(param_1 + 0x131) = 1;
      puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
      iVar4 = (int)(short)param_1[0x11];
      lVar8 = (**(code **)(*param_1 + 0x20))(param_1);
      uVar13 = 0x40a;
      uVar6 = *(undefined8 *)(lVar8 + 8);
      uVar11 = *puVar7;
      FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x1b6,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send, to:cache(%d), cmd:%d",(char)lVar10);
      puVar9 = (undefined8 *)
               (**(code **)(*DAT_7ff7c9016568 + 0x18))
                         (DAT_7ff7c9016568,0x10,L"Source\\CompleteAuctionJob.cpp",0x1b8,lVar10,
                          uVar11,uVar6,uVar12,iVar4,uVar13,lVar14,uVar15,lVar16,lVar17,uVar18,lVar19
                         );
      if (puVar9 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar9 + 1) = 3;
        *puVar9 = &PTR_LAB_7ff7c8fee660;
      }
      FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,3,puVar9);
      FUN_7ff7c8f82340(plVar3,L"Source\\CompleteAuctionJob.cpp",0x1ba);
      uVar5 = 1;
    }
  }
  else {
    lVar16 = param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x19d,
                             L"[tranjob],0x%016I64X, %d(%s), %d,remove pawn already tried",
                             (char)lVar16);
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  return uVar5;
}



// ===== sub_10570  FUN_7ff7c8f90570  size=201 =====

undefined8 FUN_7ff7c8f90570(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x1c0,
                   L"[tranjob],0x%016I64X, %d(%s), %d,remove pawn ok",(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x131) = 2;
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,4);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_10640  ACK_FAIL  size=360 =====

undefined8 ACK_FAIL(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined2 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar4 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x1ca,
                   L"[tranjob],0x%016I64X, %d(%s), %d,remove pawn fail, fail-type:%s, reason:%d",
                   (char)lVar4);
  uVar2 = *(undefined2 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x131) = 3;
  *(undefined2 *)(param_1 + 0x13) = uVar2;
  uVar3 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar5 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar4 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,fail-type=%s;reason=%d",lVar4,(ulonglong)((int)lVar5 + 1),
                   (ulonglong)uVar3);
  uVar6 = FUN_7ff7c8f83390(param_1,4);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}



// ===== sub_107B0  FUN_7ff7c8f907b0  size=201 =====

undefined8 FUN_7ff7c8f907b0(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x1d4,
                   L"[tranjob],0x%016I64X, %d(%s), %d,remove pawn timeout",(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x131) = 4;
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,timeout",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2
                  );
  uVar5 = FUN_7ff7c8f83390(param_1,4);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_10880  FUN_7ff7c8f90880  size=1798 =====

ulonglong FUN_7ff7c8f90880(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 extraout_var;
  undefined4 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong *plVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  lVar10 = DAT_7ff7c90166d0;
  iVar3 = (int)param_1[0x131];
  if (iVar3 == 2) {
    FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7);
    plVar13 = *(longlong **)(lVar10 + 0x810);
    uVar4 = FUN_7ff7c8f96460(plVar13,param_1[3]);
    uVar11 = (undefined4)param_1[4];
    lVar10 = param_1[3];
    if ((char)uVar4 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar13 + 0x38))(plVar13);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x1e4,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                       (char)lVar10);
      uVar2 = *(uint *)(param_1 + 4);
      LOCK();
      plVar1 = param_1 + 5;
      lVar7 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + 1;
      UNLOCK();
      lVar10 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar10,(ulonglong)((int)lVar7 + 1),(ulonglong)uVar2);
      FUN_7ff7c8f83390(param_1,99);
      uVar11 = 0x1e7;
    }
    else {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
      uVar6 = (**(code **)(*plVar13 + 0x38))(plVar13);
      lVar7 = (**(code **)(*param_1 + 0x20))(param_1);
      uVar15 = 0x3a;
      uVar4 = *(undefined8 *)(lVar7 + 8);
      uVar12 = *puVar5;
      FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x1eb,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                       (char)lVar10);
      puVar8 = (undefined8 *)
               (**(code **)(*DAT_7ff7c9016568 + 0x18))
                         (DAT_7ff7c9016568,0x10,L"Source\\CompleteAuctionJob.cpp",0x1ed,lVar10,
                          uVar12,uVar4,uVar11,uVar6,uVar15);
      if (puVar8 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar8 + 1) = 0x700002d;
        *puVar8 = &PTR_LAB_7ff7c8fee660;
      }
      FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,4,puVar8);
      uVar11 = 0x1ef;
    }
  }
  else if (iVar3 == 3) {
    FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7);
    plVar13 = *(longlong **)(lVar10 + 0x810);
    if ((short)param_1[0x13] == 0xb) {
      uVar4 = FUN_7ff7c8f96460(plVar13,param_1[3]);
      uVar11 = (undefined4)param_1[4];
      lVar10 = param_1[3];
      if ((char)uVar4 == '\0') {
        (**(code **)(*param_1 + 0x20))();
        (**(code **)(*plVar13 + 0x38))(plVar13);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x1f9,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                         (char)lVar10);
        uVar2 = *(uint *)(param_1 + 4);
        LOCK();
        plVar1 = param_1 + 5;
        lVar7 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar10 = param_1[3];
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar10,(ulonglong)((int)lVar7 + 1),(ulonglong)uVar2
                        );
        FUN_7ff7c8f83390(param_1,99);
        uVar11 = 0x1fc;
        goto LAB_7ff7c8f909aa;
      }
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
      uVar4 = (**(code **)(*plVar13 + 0x38))(plVar13);
      lVar7 = (**(code **)(*param_1 + 0x20))(param_1);
      uVar15 = 0x3a;
      uVar12 = 0x200;
    }
    else {
      uVar4 = FUN_7ff7c8f96230(plVar13,param_1[3]);
      uVar11 = (undefined4)param_1[4];
      lVar10 = param_1[3];
      if ((char)uVar4 == '\0') {
        (**(code **)(*param_1 + 0x20))();
        (**(code **)(*plVar13 + 0x38))(plVar13);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x205,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                         (char)lVar10);
        uVar2 = *(uint *)(param_1 + 4);
        LOCK();
        plVar1 = param_1 + 5;
        lVar7 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar10 = param_1[3];
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar10,(ulonglong)((int)lVar7 + 1),(ulonglong)uVar2
                        );
        FUN_7ff7c8f83390(param_1,99);
        uVar11 = 0x208;
        goto LAB_7ff7c8f909aa;
      }
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
      uVar4 = (**(code **)(*plVar13 + 0x38))(plVar13);
      lVar7 = (**(code **)(*param_1 + 0x20))(param_1);
      uVar15 = 0x37;
      uVar12 = 0x20c;
    }
    uVar6 = *(undefined8 *)(lVar7 + 8);
    uVar14 = *puVar5;
    FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",uVar12,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                     (char)lVar10);
    puVar8 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x10,L"Source\\CompleteAuctionJob.cpp",0x20f,lVar10,uVar14,
                        uVar6,uVar11,uVar4,uVar15);
    if (puVar8 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar8 + 1) = 0x7000030;
      *puVar8 = &PTR_LAB_7ff7c8fee660;
    }
    FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,4,puVar8);
    uVar11 = 0x211;
  }
  else {
    if (iVar3 != 4) {
      lVar10 = param_1[3];
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*param_1 + 0x20))(param_1);
      uVar9 = FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x227,
                               L"[tranjob],0x%016I64X, %d(%s), %d,invalid remove pawn result, result:%d"
                               ,(char)lVar10);
      return uVar9 & 0xffffffffffffff00;
    }
    FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7);
    plVar13 = *(longlong **)(lVar10 + 0x810);
    uVar4 = FUN_7ff7c8f96b00(plVar13,param_1[3]);
    uVar11 = (undefined4)param_1[4];
    lVar10 = param_1[3];
    if ((char)uVar4 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar13 + 0x38))(plVar13);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x218,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                       (char)lVar10);
      uVar2 = *(uint *)(param_1 + 4);
      LOCK();
      plVar1 = param_1 + 5;
      lVar7 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + 1;
      UNLOCK();
      lVar10 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar10,(ulonglong)((int)lVar7 + 1),(ulonglong)uVar2);
      FUN_7ff7c8f83390(param_1,99);
      uVar11 = 0x21b;
    }
    else {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
      uVar6 = (**(code **)(*plVar13 + 0x38))(plVar13);
      lVar7 = (**(code **)(*param_1 + 0x20))(param_1);
      uVar15 = 0x43;
      uVar4 = *(undefined8 *)(lVar7 + 8);
      uVar12 = *puVar5;
      FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x21f,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                       (char)lVar10);
      puVar8 = (undefined8 *)
               (**(code **)(*DAT_7ff7c9016568 + 0x18))
                         (DAT_7ff7c9016568,0x10,L"Source\\CompleteAuctionJob.cpp",0x221,lVar10,
                          uVar12,uVar4,uVar11,uVar6,uVar15);
      if (puVar8 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar8 + 1) = 0x7000039;
        *puVar8 = &PTR_LAB_7ff7c8fee660;
      }
      FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,4,puVar8);
      uVar11 = 0x223;
    }
  }
LAB_7ff7c8f909aa:
  iVar3 = FUN_7ff7c8f82340(plVar13,L"Source\\CompleteAuctionJob.cpp",uVar11);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
}



// ===== sub_10F90  FUN_7ff7c8f90f90  size=191 =====

undefined8 FUN_7ff7c8f90f90(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x230,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'pawn removed\' ok",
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
  uVar5 = FUN_7ff7c8f83390(param_1,5);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_11050  FUN_7ff7c8f91050  size=228 =====

undefined8 FUN_7ff7c8f91050(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x239,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'pawn removed\' fail, reason:%d"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,reason=%d",lVar3,(ulonglong)((int)lVar4 + 1),
                   (ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_11140  FUN_7ff7c8f91140  size=191 =====

undefined8 FUN_7ff7c8f91140(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x241,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'pawn removed\' timeout"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,timeout",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2
                  );
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_11200  FUN_7ff7c8f91200  size=191 =====

undefined8 FUN_7ff7c8f91200(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x249,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'pawn not removed\' ok"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_112C0  FUN_7ff7c8f912c0  size=228 =====

undefined8 FUN_7ff7c8f912c0(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x252,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'pawn not removed\' fail, reason:%d"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,reason=%d",lVar3,(ulonglong)((int)lVar4 + 1),
                   (ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_113B0  FUN_7ff7c8f913b0  size=191 =====

undefined8 FUN_7ff7c8f913b0(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x25a,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'pawn not removed\' timeout"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,timeout",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2
                  );
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_11470  FUN_7ff7c8f91470  size=1175 =====

ulonglong FUN_7ff7c8f91470(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined4 extraout_var;
  longlong lVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  longlong local_c8;
  longlong local_c0;
  undefined1 local_b8;
  undefined1 local_b7;
  longlong local_b0;
  undefined1 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined2 local_80;
  undefined8 local_78;
  undefined *local_70;
  undefined *local_68;
  undefined2 local_60;
  longlong local_58;
  longlong *local_50;
  longlong local_48;
  longlong local_40;
  undefined1 *local_38;
  undefined4 local_30;
  
  lVar13 = DAT_7ff7c90166d0;
  if (*(int *)((longlong)param_1 + 0x98c) != 0) {
    lVar13 = param_1[3];
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x20))(param_1);
    uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x263,
                             L"[tranjob],0x%016I64X, %d(%s), %d,register post already tried",
                             (char)lVar13);
    return uVar7 & 0xffffffffffffff00;
  }
  FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x808),L"MarketAgent\\MarketAgent.cpp",0xd1);
  lVar11 = DAT_7ff7c90166d0;
  plVar3 = *(longlong **)(lVar13 + 0x808);
  FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7);
  plVar4 = *(longlong **)(lVar11 + 0x810);
  FUN_7ff7c8fd9018();
  local_c8 = param_1[3];
  local_c0 = param_1[0xb];
  local_b8 = (undefined1)param_1[0xc];
  local_b7 = *(undefined1 *)((longlong)param_1 + 0x61);
  local_b0 = param_1[0xd];
  local_98 = (undefined1)param_1[0xe];
  local_90 = 0;
  local_88 = 0;
  local_80 = (**(code **)(*plVar4 + 0x38))(plVar4);
  local_78 = 0;
  local_70 = &DAT_7ff7c8fdc760;
  local_68 = &DAT_7ff7c8fdc760;
  local_60 = *(undefined2 *)((longlong)param_1 + 0x9a);
  local_58 = param_1[0x14];
  local_50 = param_1 + 0x15;
  local_48 = (longlong)param_1 + 0xea;
  local_40 = (longlong)param_1 + 0x16c;
  if (param_1[0x12e] != 0) {
    local_30 = 1;
    local_38 = (undefined1 *)
               (**(code **)(*DAT_7ff7c9016568 + 0x20))
                         (DAT_7ff7c9016568,0x28,L"Source\\CompleteAuctionJob.cpp",0x281);
    *local_38 = *(undefined1 *)param_1[0x12e];
    local_38[1] = *(undefined1 *)(param_1[0x12e] + 1);
    *(undefined8 *)(local_38 + 8) = *(undefined8 *)(param_1[0x12e] + 8);
    *(undefined4 *)(local_38 + 0x10) = *(undefined4 *)(param_1[0x12e] + 0x10);
    *(undefined2 *)(local_38 + 0x14) = *(undefined2 *)(param_1[0x12e] + 0x14);
    *(undefined8 *)(local_38 + 0x18) = *(undefined8 *)(param_1[0x12e] + 0x18);
    *(longlong *)(local_38 + 0x20) = param_1[0x12e] + 0x20;
  }
  uVar8 = FUN_7ff7c8fab4a0(plVar3,&local_c8);
  uVar15 = (undefined4)param_1[4];
  lVar13 = param_1[3];
  if ((char)uVar8 == '\0') {
    (**(code **)(*param_1 + 0x20))();
    (**(code **)(*plVar3 + 0x38))(plVar3);
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x28c,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:post-office(%d), cmd:%d",
                     (char)lVar13);
    uVar15 = (undefined4)((ulonglong)lVar13 >> 0x20);
    uVar2 = *(uint *)(param_1 + 4);
    *(undefined4 *)((longlong)param_1 + 0x98c) = 3;
    LOCK();
    plVar1 = param_1 + 5;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + 1;
    UNLOCK();
    lVar11 = param_1[3];
    puVar9 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
    lVar13 = CONCAT44(uVar15,*puVar9);
    FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar11,(ulonglong)((int)lVar5 + 1),(ulonglong)uVar2);
    FUN_7ff7c8f83390(param_1,6);
  }
  else {
    *(undefined4 *)((longlong)param_1 + 0x98c) = 2;
    puVar9 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
    uVar10 = (**(code **)(*plVar3 + 0x38))(plVar3);
    lVar11 = (**(code **)(*param_1 + 0x20))(param_1);
    uVar16 = 4;
    uVar8 = *(undefined8 *)(lVar11 + 8);
    uVar14 = *puVar9;
    FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x294,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:post-office(%d), cmd:%d",
                     (char)lVar13);
    puVar12 = (undefined8 *)
              (**(code **)(*DAT_7ff7c9016568 + 0x18))
                        (DAT_7ff7c9016568,0x10,L"Source\\CompleteAuctionJob.cpp",0x296,lVar13,uVar14
                         ,uVar8,uVar15,uVar10,uVar16);
    if (puVar12 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar12 + 1) = 0x1000003;
      *puVar12 = &PTR_LAB_7ff7c8fee660;
    }
    FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,5,puVar12);
  }
  if (local_38 != (undefined1 *)0x0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,local_38,L"Source\\CompleteAuctionJob.cpp",0x29c,lVar13);
  }
  FUN_7ff7c8f82340(plVar3,L"Source\\CompleteAuctionJob.cpp",0x29e);
  iVar6 = FUN_7ff7c8f82340(plVar4,L"Source\\CompleteAuctionJob.cpp",0x29f);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar6) >> 8),1);
}



// ===== sub_11910  FUN_7ff7c8f91910  size=254 =====

undefined8 FUN_7ff7c8f91910(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x2a6,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register post ok, receipt-id:0x%.16I64X",
                   (char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  param_1[0x130] = *(longlong *)(param_2 + 0x10);
  *(undefined4 *)((longlong)param_1 + 0x98c) = 2;
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,receipt-id=0x%016I64X",lVar3,(ulonglong)((int)lVar4 + 1),
                   (ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,6);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_11A10  FUN_7ff7c8f91a10  size=285 =====

undefined8 FUN_7ff7c8f91a10(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x2b1,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register post fail, receipt-id:0x%.16I64X, reason:%d"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  *(undefined2 *)(param_1 + 0x12f) = *(undefined2 *)(param_2 + 0x18);
  param_1[0x130] = *(longlong *)(param_2 + 0x10);
  *(undefined4 *)((longlong)param_1 + 0x98c) = 3;
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,receipt-id=0x%016I64X, reason=%d",lVar3,
                   (ulonglong)((int)lVar4 + 1),(ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,6);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_11B30  FUN_7ff7c8f91b30  size=201 =====

undefined8 FUN_7ff7c8f91b30(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",700,
                   L"[tranjob],0x%016I64X, %d(%s), %d,register post timeout",(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  *(undefined4 *)((longlong)param_1 + 0x98c) = 4;
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,timeout",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2
                  );
  uVar5 = FUN_7ff7c8f83390(param_1,6);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_11C00  FUN_7ff7c8f91c00  size=1792 =====

undefined8 FUN_7ff7c8f91c00(longlong *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined4 extraout_var;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong *plVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  lVar9 = DAT_7ff7c90166d0;
  iVar2 = *(int *)((longlong)param_1 + 0x98c);
  if (iVar2 == 2) {
    FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7);
    plVar12 = *(longlong **)(lVar9 + 0x810);
    uVar3 = FUN_7ff7c8f968c0(plVar12,param_1[3]);
    uVar10 = (undefined4)param_1[4];
    lVar9 = param_1[3];
    if ((char)uVar3 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar12 + 0x38))(plVar12);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x2cc,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                       (char)lVar9);
      uVar1 = *(uint *)(param_1 + 4);
      LOCK();
      plVar12 = param_1 + 5;
      lVar6 = *plVar12;
      *(int *)plVar12 = (int)*plVar12 + 1;
      UNLOCK();
      lVar9 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar9,(ulonglong)((int)lVar6 + 1),(ulonglong)uVar1);
      uVar3 = FUN_7ff7c8f83390(param_1,99);
      return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
    }
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
    uVar5 = (**(code **)(*plVar12 + 0x38))(plVar12);
    lVar6 = (**(code **)(*param_1 + 0x20))(param_1);
    uVar14 = 0x40;
    uVar3 = *(undefined8 *)(lVar6 + 8);
    uVar11 = *puVar4;
    FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x2d2,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                     (char)lVar9);
    puVar7 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x10,L"Source\\CompleteAuctionJob.cpp",0x2d4,lVar9,uVar11,
                        uVar3,uVar10,uVar5,uVar14);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0x7000033;
      *puVar7 = &PTR_LAB_7ff7c8fee660;
    }
    FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,6,puVar7);
    uVar10 = 0x2d6;
  }
  else if (iVar2 == 3) {
    FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7);
    plVar12 = *(longlong **)(lVar9 + 0x810);
    if ((short)param_1[0x12f] == 0xc) {
      uVar3 = FUN_7ff7c8f968c0(plVar12,param_1[3]);
      uVar10 = (undefined4)param_1[4];
      lVar9 = param_1[3];
      if ((char)uVar3 == '\0') {
        (**(code **)(*param_1 + 0x20))();
        (**(code **)(*plVar12 + 0x38))(plVar12);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x2e0,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                         (char)lVar9);
        uVar1 = *(uint *)(param_1 + 4);
        LOCK();
        plVar12 = param_1 + 5;
        lVar6 = *plVar12;
        *(int *)plVar12 = (int)*plVar12 + 1;
        UNLOCK();
        lVar9 = param_1[3];
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar9,(ulonglong)((int)lVar6 + 1),(ulonglong)uVar1)
        ;
        uVar3 = FUN_7ff7c8f83390(param_1,99);
        return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
      }
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
      uVar3 = (**(code **)(*plVar12 + 0x38))(plVar12);
      lVar6 = (**(code **)(*param_1 + 0x20))(param_1);
      uVar14 = 0x40;
      uVar11 = 0x2e6;
    }
    else {
      uVar3 = FUN_7ff7c8f96690(plVar12,param_1[3]);
      uVar10 = (undefined4)param_1[4];
      lVar9 = param_1[3];
      if ((char)uVar3 == '\0') {
        (**(code **)(*param_1 + 0x20))();
        (**(code **)(*plVar12 + 0x38))(plVar12);
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x2eb,
                         L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                         (char)lVar9);
        uVar1 = *(uint *)(param_1 + 4);
        LOCK();
        plVar12 = param_1 + 5;
        lVar6 = *plVar12;
        *(int *)plVar12 = (int)*plVar12 + 1;
        UNLOCK();
        lVar9 = param_1[3];
        (**(code **)(*param_1 + 0x20))(param_1);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar9,(ulonglong)((int)lVar6 + 1),(ulonglong)uVar1)
        ;
        uVar3 = FUN_7ff7c8f83390(param_1,99);
        return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
      }
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
      uVar3 = (**(code **)(*plVar12 + 0x38))(plVar12);
      lVar6 = (**(code **)(*param_1 + 0x20))(param_1);
      uVar14 = 0x3d;
      uVar11 = 0x2f1;
    }
    uVar5 = *(undefined8 *)(lVar6 + 8);
    uVar13 = *puVar4;
    FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",uVar11,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                     (char)lVar9);
    puVar7 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x10,L"Source\\CompleteAuctionJob.cpp",0x2f4,lVar9,uVar13,
                        uVar5,uVar10,uVar3,uVar14);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0x7000036;
      *puVar7 = &PTR_LAB_7ff7c8fee660;
    }
    FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,6,puVar7);
    uVar10 = 0x2f6;
  }
  else {
    if (iVar2 != 4) {
      lVar9 = param_1[3];
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*param_1 + 0x20))(param_1);
      uVar8 = FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x30c,
                               L"[tranjob],0x%016I64X, %d(%s), %d,invalid register post result, result:%d"
                               ,(char)lVar9);
      return uVar8 & 0xffffffffffffff00;
    }
    FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7);
    plVar12 = *(longlong **)(lVar9 + 0x810);
    uVar3 = FUN_7ff7c8f96b00(plVar12,param_1[3]);
    uVar10 = (undefined4)param_1[4];
    lVar9 = param_1[3];
    if ((char)uVar3 == '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*plVar12 + 0x38))(plVar12);
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\CompleteAuctionJob.cpp",0x2fd,
                       L"[tranjob],0x%016I64X, %d(%s), %d,send fail, to:marketdealer(%d), cmd:%d",
                       (char)lVar9);
      uVar1 = *(uint *)(param_1 + 4);
      LOCK();
      plVar12 = param_1 + 5;
      lVar6 = *plVar12;
      *(int *)plVar12 = (int)*plVar12 + 1;
      UNLOCK();
      lVar9 = param_1[3];
      (**(code **)(*param_1 + 0x20))(param_1);
      FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar9,(ulonglong)((int)lVar6 + 1),(ulonglong)uVar1);
      uVar3 = FUN_7ff7c8f83390(param_1,99);
      return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
    }
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
    uVar5 = (**(code **)(*plVar12 + 0x38))(plVar12);
    lVar6 = (**(code **)(*param_1 + 0x20))(param_1);
    uVar14 = 0x43;
    uVar3 = *(undefined8 *)(lVar6 + 8);
    uVar11 = *puVar4;
    FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x303,
                     L"[tranjob],0x%016I64X, %d(%s), %d,send, to:marketdealer(%d), cmd:%d",
                     (char)lVar9);
    puVar7 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x10,L"Source\\CompleteAuctionJob.cpp",0x305,lVar9,uVar11,
                        uVar3,uVar10,uVar5,uVar14);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0x7000039;
      *puVar7 = &PTR_LAB_7ff7c8fee660;
    }
    FUN_7ff7c8f856d0(DAT_7ff7c90166d0,(longlong)param_1,6,puVar7);
    uVar10 = 0x307;
  }
  iVar2 = FUN_7ff7c8f82340(plVar12,L"Source\\CompleteAuctionJob.cpp",uVar10);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
}



// ===== sub_12300  FUN_7ff7c8f92300  size=191 =====

undefined8 FUN_7ff7c8f92300(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x315,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'post registered\' ok"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_123C0  FUN_7ff7c8f923c0  size=228 =====

undefined8 FUN_7ff7c8f923c0(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x31e,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'post registered\' fail, reason:%d"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,reason=%d",lVar3,(ulonglong)((int)lVar4 + 1),
                   (ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_124B0  FUN_7ff7c8f924b0  size=191 =====

undefined8 FUN_7ff7c8f924b0(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x326,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'post registered\' timeout"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,timeout",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2
                  );
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_12570  FUN_7ff7c8f92570  size=191 =====

undefined8 FUN_7ff7c8f92570(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x32e,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'post not registered\' ok"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_12630  FUN_7ff7c8f92630  size=228 =====

undefined8 FUN_7ff7c8f92630(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x337,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'post not registered\' fail, reason:%d"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,reason=%d",lVar3,(ulonglong)((int)lVar4 + 1),
                   (ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_12720  FUN_7ff7c8f92720  size=191 =====

undefined8 FUN_7ff7c8f92720(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x33f,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'post not registered\' timeout"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,timeout",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2
                  );
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_127E0  FUN_7ff7c8f927e0  size=191 =====

undefined8 FUN_7ff7c8f927e0(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x347,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'retry ready\' ok",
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
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_128A0  FUN_7ff7c8f928a0  size=228 =====

undefined8 FUN_7ff7c8f928a0(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x350,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'retry ready\' fail, reason:%d"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,reason=%d",lVar3,(ulonglong)((int)lVar4 + 1),
                   (ulonglong)uVar2);
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_12990  FUN_7ff7c8f92990  size=191 =====

undefined8 FUN_7ff7c8f92990(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x358,
                   L"[tranjob],0x%016I64X, %d(%s), %d,update auction state as \'retry ready\' timeout"
                   ,(char)lVar3);
  uVar2 = *(uint *)(param_1 + 4);
  LOCK();
  plVar1 = param_1 + 5;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + 1;
  UNLOCK();
  lVar3 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,timeout",lVar3,(ulonglong)((int)lVar4 + 1),(ulonglong)uVar2
                  );
  uVar5 = FUN_7ff7c8f83390(param_1,99);
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_12A50  FUN_7ff7c8f92a50  size=361 =====

void FUN_7ff7c8f92a50(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  param_1[0xb] = *(longlong *)(param_2 + 0x10);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0x18);
  *(undefined1 *)((longlong)param_1 + 0x61) = *(undefined1 *)(param_2 + 0x19);
  param_1[0xd] = *(longlong *)(param_2 + 0x20);
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 0x28);
  param_1[0xf] = *(longlong *)(param_2 + 0x30);
  param_1[0x10] = *(longlong *)(param_2 + 0x38);
  *(undefined2 *)(param_1 + 0x11) = *(undefined2 *)(param_2 + 0x40);
  param_1[0x12] = *(longlong *)(param_2 + 0x48);
  *(undefined2 *)((longlong)param_1 + 0x9a) = *(undefined2 *)(param_2 + 0x50);
  param_1[0x14] = *(longlong *)(param_2 + 0x58);
  (*(code *)0x5cbb6cb8)(param_1 + 0x15,param_2 + 0x60,0x21);
  (*(code *)0x5cbb6cb8)((longlong)param_1 + 0xea,param_2 + 0xa2,0x41);
  (*(code *)0x5cbb6cb8)((longlong)param_1 + 0x16c,param_2 + 0x124,0x401);
  if (*(longlong *)(param_2 + 0x928) != 0) {
    lVar1 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                      (DAT_7ff7c9016568,0x828,L"Source\\CompleteAuctionJob.cpp",0x371);
    param_1[0x12e] = lVar1;
    FUN_7ff7c8fd9012();
  }
  lVar1 = param_1[3];
  (**(code **)(*param_1 + 0x20))(param_1);
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_7ff7c8fc3dd0(1,L"Source\\CompleteAuctionJob.cpp",0x376,
                   L"[tranjob],0x%016I64X, %d(%s), %d,get, auction completion data",(char)lVar1);
  return;
}


