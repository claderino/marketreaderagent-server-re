// #### module: MarketDealerPacketHandler.cpp   (49 functions) ####

// ===== sub_17D20  FUN_7ff7c8f97d20  size=171 =====

undefined8 FUN_7ff7c8f97d20(longlong param_1)

{
  int iVar1;
  undefined4 extraout_var;
  longlong *plVar2;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar2 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
  }
  *(undefined4 *)(plVar2 + 5) = 1;
  (**(code **)(*plVar2 + 0x38))(plVar2);
  FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x20,
                   L"[channel], 0x%.16I64X, %I64d, hello ok",(char)*(undefined8 *)(param_1 + 0x68));
  if (plVar2[6] != 0) {
    (*(code *)0x7ffe253f70b0)();
  }
  iVar1 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
}



// ===== sub_17DD0  FUN_7ff7c8f97dd0  size=371 =====

ulonglong FUN_7ff7c8f97dd0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  undefined1 local_res8 [8];
  undefined1 local_res18 [8];
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      sVar2 = FUN_7ff7c8fc0580(param_2,"hh",local_res18,local_res8);
      if (sVar2 == 0) {
        (**(code **)(*plVar1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x34,
                         L"[channel], 0x%.16I64X, %I64d, hello fail packet decompose fail",
                         (char)*(undefined8 *)(param_1 + 0x68));
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
      }
      (**(code **)(*plVar1 + 0x38))();
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x39,
                       L"[channel], 0x%.16I64X, %I64d, hello fail, reason:%d",
                       (char)*(undefined8 *)(param_1 + 0x68));
      if (plVar1[6] != 0) {
        (*(code *)0x7ffe253f70b0)();
      }
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
    }
  }
  uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x2d,
                           L"[channel], 0x%.16I64X, %I64d, hello fail invalid channel",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_17F50  FUN_7ff7c8f97f50  size=1354 =====

ulonglong FUN_7ff7c8f97f50(longlong param_1,undefined8 *param_2)

{
  short *psVar1;
  longlong *plVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  wchar_t *pwVar14;
  uint uVar15;
  undefined1 local_res8 [8];
  byte local_res18 [8];
  undefined1 local_res20 [8];
  undefined8 *puVar16;
  undefined1 *puVar17;
  longlong lVar18;
  byte *pbVar19;
  longlong lVar20;
  undefined8 *puVar21;
  longlong lVar22;
  undefined1 *puVar23;
  short local_58 [2];
  short local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      iVar4 = 0;
      local_48 = 0;
      local_58[0] = 0;
      local_50 = 0;
      lVar7 = 0;
      (**(code **)(param_2[5] + 8))(param_2 + 5,"hiqhqQQqcCqQqqqiQihiis;",2);
      puVar23 = local_res8;
      puVar21 = &local_40;
      pbVar19 = local_res18;
      puVar17 = local_res20;
      puVar16 = &local_50;
      uVar5 = FUN_7ff7c8fc1320((longlong)param_2,7,&local_48,local_58);
      if ((char)uVar5 == '\0') {
        (**(code **)(*plVar2 + 0x38))(plVar2);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x7a,
                         L"[channel], 0x%.16I64X, %I64d, decompose packet fail, cmd:%d, tid:0x%.16I64X, wid:%d, seller-pcdbid:0x%.16I64X, sale-info-count:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
        (**(code **)*param_2)(param_2);
        iVar4 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        uVar10 = CONCAT44(extraout_var,iVar4) & 0xffffffffffffff00;
      }
      else {
        uVar6 = FUN_7ff7c8fc1010((longlong)(param_2 + 5),
                                 (undefined2 *)((ulonglong)*(uint *)(param_2 + 8) + param_2[1]),
                                 *(int *)(param_2 + 2) - *(uint *)(param_2 + 8));
        sVar3 = (short)uVar6;
        local_54 = sVar3;
        if (0 < sVar3) {
          lVar7 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                            (DAT_7ff7c9016568,(longlong)sVar3 * 0x38,
                             L"Source\\MarketDealerPacketHandler.cpp",0x83,puVar16,puVar17,pbVar19,
                             puVar21,puVar23);
          uVar15 = (uint)sVar3;
          if (0 < (int)uVar15) {
            lVar11 = lVar7 + 0x20;
            do {
              lVar8 = lVar11 + -0x10;
              lVar22 = lVar11 + 8;
              lVar18 = lVar11 + -8;
              lVar20 = lVar11;
              uVar5 = FUN_7ff7c8fc1320((longlong)param_2,6,lVar11 + -0x20,lVar11 + -0x18);
              if ((char)uVar5 == '\0') {
                uVar5 = (**(code **)(*plVar2 + 0x38))();
                pwVar14 = L"[channel], 0x%.16I64X, %I64d, saleInfo decompose fail";
                uVar13 = 0x90;
LAB_7ff7c8f9835c:
                uVar6 = *(ulonglong *)(param_1 + 0x68);
                FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",uVar13,pwVar14,
                                 (char)uVar6);
                uVar10 = 0;
                goto LAB_7ff7c8f983ce;
              }
              lVar8 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                                (DAT_7ff7c9016568,0x818,L"Source\\MarketDealerPacketHandler.cpp",
                                 0x94,lVar8,lVar18,lVar20,lVar22,puVar23);
              puVar23 = (undefined1 *)0x401;
              *(longlong *)(lVar11 + 0x10) = lVar8;
              uVar5 = FUN_7ff7c8fc1320((longlong)param_2,6,lVar8,lVar8 + 4);
              if ((char)uVar5 == '\0') {
                uVar5 = (**(code **)(*plVar2 + 0x38))();
                pwVar14 = L"[channel], 0x%.16I64X, %I64d, saleItem decompose fail";
                uVar13 = 0x9d;
                goto LAB_7ff7c8f9835c;
              }
              iVar4 = iVar4 + 1;
              lVar11 = lVar11 + 0x38;
              *(int *)((longlong)param_2 + 0x3c) =
                   *(int *)((longlong)param_2 +
                           (longlong)*(int *)((longlong)param_2 + 0x5c) * 4 + 0x50) + 1;
              psVar1 = (short *)((longlong)param_2 +
                                (longlong)*(int *)((longlong)param_2 + 0x5c) * 2 + 0x48);
              *psVar1 = *psVar1 + -1;
            } while (iVar4 < (int)uVar15);
            sVar3 = local_54;
          }
        }
        FUN_7ff7c8fc0f80(param_2 + 5);
        (**(code **)(*plVar2 + 0x38))(plVar2);
        uVar15 = (uint)sVar3;
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0xa6,
                         L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, seller-pcdbid:0x%.16I64X, sale-info-count:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
        plVar9 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),local_58[0]);
        if (plVar9 == (longlong *)0x0) {
          uVar5 = (**(code **)(*plVar2 + 0x38))();
          uVar6 = *(ulonglong *)(param_1 + 0x68);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0xaf,
                           L"[channel], 0x%.16I64X, %I64d, find world fail",(char)uVar6);
        }
        else {
          uVar6 = (ulonglong)local_res18[0];
          uVar10 = FUN_7ff7c8fba9d0(plVar9,local_48,local_50);
          uVar5 = local_40;
          if ((char)uVar10 == '\0') {
            uVar5 = (**(code **)(*plVar2 + 0x38))();
            uVar6 = *(ulonglong *)(param_1 + 0x68);
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0xab,
                             L"[channel], 0x%.16I64X, %I64d, ack to world fail",(char)uVar6);
          }
          FUN_7ff7c8f82340(plVar9,L"Source\\MarketDealerPacketHandler.cpp",0xac);
        }
        uVar10 = 1;
LAB_7ff7c8f983ce:
        if (lVar7 != 0) {
          if (0 < (int)uVar15) {
            plVar9 = (longlong *)(lVar7 + 0x30);
            uVar12 = (ulonglong)uVar15;
            do {
              if (*plVar9 != 0) {
                (**(code **)(*DAT_7ff7c9016568 + 0x38))
                          (DAT_7ff7c9016568,*plVar9,L"Source\\MarketDealerPacketHandler.cpp",0xb9,
                           uVar6,uVar5);
              }
              plVar9 = plVar9 + 7;
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
          }
          (**(code **)(*DAT_7ff7c9016568 + 0x38))
                    (DAT_7ff7c9016568,lVar7,L"Source\\MarketDealerPacketHandler.cpp",0xbb);
        }
        (**(code **)*param_2)(param_2);
        FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
      }
      return uVar10;
    }
  }
  uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x45,
                           L"[channel], 0x%.16I64X, %I64d, not authed session",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_184A0  FUN_7ff7c8f984a0  size=661 =====

ulonglong FUN_7ff7c8f984a0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  ulonglong uVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  short local_44;
  undefined1 local_40 [16];
  undefined8 local_30 [3];
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqhqQQqcE",local_40,local_30);
      if (sVar2 != 0) {
        (**(code **)(*plVar1 + 0x38))();
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0xe1,
                         L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, seller-pcdbid:0x%.16I64X, fail-reason:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
        plVar4 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),local_44);
        if (plVar4 == (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))(plVar1);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0xf5,
                           L"[channel], 0x%.16I64X, %I64d, find world fail, cmd:%d, wid:%d",
                           (char)*(undefined8 *)(param_1 + 0x68));
        }
        else {
          uVar5 = FUN_7ff7c8fbb100(plVar4,local_30[0]);
          if ((char)uVar5 == '\0') {
            (**(code **)(*plVar4 + 0x38))(plVar4);
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0xf0,
                             L"[channel], 0x%.16I64X, %I64d, cmd:%d send fail",
                             (char)*(undefined8 *)(param_1 + 0x68));
          }
          FUN_7ff7c8f82340(plVar4,L"Source\\MarketDealerPacketHandler.cpp",0xf2);
        }
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
      }
      (**(code **)(*plVar1 + 0x38))();
      pwVar8 = L"[channel], 0x%.16I64X, %I64d, decompose fail";
      uVar7 = 0xdd;
      goto LAB_7ff7c8f9870b;
    }
  }
  pwVar8 = L"[channel], 0x%.16I64X, %I64d, not authed session";
  uVar7 = 200;
LAB_7ff7c8f9870b:
  uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",uVar7,pwVar8,
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_18740  FUN_7ff7c8f98740  size=1321 =====

ulonglong FUN_7ff7c8f98740(longlong param_1,undefined8 *param_2)

{
  short *psVar1;
  longlong *plVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  wchar_t *pwVar14;
  short local_res8 [4];
  undefined8 local_res20;
  undefined8 *puVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 local_48 [2];
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      iVar4 = 0;
      local_48[0] = 0;
      local_res8[0] = 0;
      local_res20 = 0;
      lVar8 = 0;
      (**(code **)(param_2[5] + 8))(param_2 + 5,"hiqhqCqqqhsqqiQihiis;",2);
      puVar15 = &local_res20;
      uVar5 = FUN_7ff7c8fc1320((longlong)param_2,3,local_48,local_res8);
      if ((char)uVar5 == '\0') {
        (**(code **)(*plVar2 + 0x38))(plVar2);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x12f,
                         L"[channel], 0x%.16I64X, %I64d, decompose packet fail, cmd:%d, tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X, bid-info-count:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
        (**(code **)*param_2)(param_2);
        iVar4 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var,iVar4) & 0xffffffffffffff00;
      }
      else {
        uVar7 = FUN_7ff7c8fc1010((longlong)(param_2 + 5),
                                 (undefined2 *)((ulonglong)*(uint *)(param_2 + 8) + param_2[1]),
                                 *(int *)(param_2 + 2) - *(uint *)(param_2 + 8));
        sVar3 = (short)uVar7;
        if (0 < sVar3) {
          lVar8 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                            (DAT_7ff7c9016568,(longlong)sVar3 << 7,
                             L"Source\\MarketDealerPacketHandler.cpp",0x138,puVar15);
          if (0 < sVar3) {
            lVar11 = lVar8 + 0x68;
            do {
              lVar9 = lVar11 + -0x4e;
              lVar21 = lVar11 + 8;
              lVar19 = lVar11 + -8;
              uVar18 = 0x21;
              lVar17 = lVar11 + -0x50;
              lVar16 = lVar11 + -0x58;
              lVar20 = lVar11;
              uVar5 = FUN_7ff7c8fc1320((longlong)param_2,8,lVar11 + -0x68,lVar11 + -0x60);
              if ((char)uVar5 == '\0') {
                uVar5 = (**(code **)(*plVar2 + 0x38))();
                pwVar14 = L"[channel], 0x%.16I64X, %I64d, bidInfo decompose fail";
                uVar13 = 0x147;
LAB_7ff7c8f98b2a:
                uVar7 = *(ulonglong *)(param_1 + 0x68);
                FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",uVar13,pwVar14,
                                 (char)uVar7);
                uVar6 = 0;
                goto LAB_7ff7c8f98b9c;
              }
              lVar9 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                                (DAT_7ff7c9016568,0x818,L"Source\\MarketDealerPacketHandler.cpp",
                                 0x14b,lVar16,lVar17,lVar9,uVar18,lVar19,lVar20,lVar21);
              *(longlong *)(lVar11 + 0x10) = lVar9;
              uVar5 = FUN_7ff7c8fc1320((longlong)param_2,6,lVar9,lVar9 + 4);
              if ((char)uVar5 == '\0') {
                uVar5 = (**(code **)(*plVar2 + 0x38))();
                pwVar14 = L"[channel], 0x%.16I64X, %I64d, saleItem decompose fail";
                uVar13 = 0x154;
                goto LAB_7ff7c8f98b2a;
              }
              iVar4 = iVar4 + 1;
              lVar11 = lVar11 + 0x80;
              *(int *)((longlong)param_2 + 0x3c) =
                   *(int *)((longlong)param_2 +
                           (longlong)*(int *)((longlong)param_2 + 0x5c) * 4 + 0x50) + 1;
              psVar1 = (short *)((longlong)param_2 +
                                (longlong)*(int *)((longlong)param_2 + 0x5c) * 2 + 0x48);
              *psVar1 = *psVar1 + -1;
            } while (iVar4 < sVar3);
          }
        }
        FUN_7ff7c8fc0f80(param_2 + 5);
        uVar5 = (**(code **)(*plVar2 + 0x38))(plVar2);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x15d,
                         L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X, bid-info-count:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
        plVar10 = (longlong *)
                  FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),local_res8[0]);
        if (plVar10 == (longlong *)0x0) {
          uVar5 = (**(code **)(*plVar2 + 0x38))();
          uVar7 = *(ulonglong *)(param_1 + 0x68);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x166,
                           L"[channel], 0x%.16I64X, %I64d, find world fail",(char)uVar7);
        }
        else {
          uVar7 = uVar7 & 0xffff;
          uVar18 = FUN_7ff7c8fbb390(plVar10,local_48[0],local_res20,lVar8,sVar3);
          if ((char)uVar18 == '\0') {
            uVar5 = (**(code **)(*plVar2 + 0x38))();
            uVar7 = *(ulonglong *)(param_1 + 0x68);
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x162,
                             L"[channel], 0x%.16I64X, %I64d, ack to world fail",(char)uVar7);
          }
          FUN_7ff7c8f82340(plVar10,L"Source\\MarketDealerPacketHandler.cpp",0x163);
        }
        uVar6 = 1;
LAB_7ff7c8f98b9c:
        if (lVar8 != 0) {
          if (0 < sVar3) {
            plVar10 = (longlong *)(lVar8 + 0x78);
            uVar12 = (ulonglong)(uint)(int)sVar3;
            do {
              if (*plVar10 != 0) {
                (**(code **)(*DAT_7ff7c9016568 + 0x38))
                          (DAT_7ff7c9016568,*plVar10,L"Source\\MarketDealerPacketHandler.cpp",0x170,
                           uVar7,uVar5);
              }
              plVar10 = plVar10 + 0x10;
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
          }
          (**(code **)(*DAT_7ff7c9016568 + 0x38))
                    (DAT_7ff7c9016568,lVar8,L"Source\\MarketDealerPacketHandler.cpp",0x172);
        }
        (**(code **)*param_2)(param_2);
        FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
      }
      return uVar6;
    }
  }
  uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0xff,
                           L"[channel], 0x%.16I64X, %I64d, not authed session",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar7 & 0xffffffffffffff00;
}



// ===== sub_18C70  FUN_7ff7c8f98c70  size=632 =====

ulonglong FUN_7ff7c8f98c70(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  ulonglong uVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  short local_res18;
  undefined1 local_res20 [8];
  undefined8 local_20;
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqhqE",local_res20,&local_20);
      if (sVar2 != 0) {
        (**(code **)(*plVar1 + 0x38))();
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x194,
                         L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, seller-pcdbid:0x%.16I64X, fail-reason:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
        plVar4 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),local_res18);
        if (plVar4 == (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))(plVar1);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x1a8,
                           L"[channel], 0x%.16I64X, %I64d, find world fail, cmd:%d, wid:%d",
                           (char)*(undefined8 *)(param_1 + 0x68));
        }
        else {
          uVar5 = FUN_7ff7c8fbbb20(plVar4,local_20);
          if ((char)uVar5 == '\0') {
            (**(code **)(*plVar4 + 0x38))(plVar4);
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x1a3,
                             L"[channel], 0x%.16I64X, %I64d, cmd:%d send fail",
                             (char)*(undefined8 *)(param_1 + 0x68));
          }
          FUN_7ff7c8f82340(plVar4,L"Source\\MarketDealerPacketHandler.cpp",0x1a5);
        }
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
      }
      (**(code **)(*plVar1 + 0x38))();
      pwVar8 = L"[channel], 0x%.16I64X, %I64d, decompose fail";
      uVar7 = 400;
      goto LAB_7ff7c8f98ec9;
    }
  }
  pwVar8 = L"[channel], 0x%.16I64X, %I64d, not authed session";
  uVar7 = 0x17f;
LAB_7ff7c8f98ec9:
  uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",uVar7,pwVar8,
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_18EF0  FUN_7ff7c8f98ef0  size=1238 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8f98ef0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  wchar_t *pwVar8;
  undefined1 auStackY_f8 [32];
  char cVar9;
  short local_98 [4];
  undefined8 local_90;
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  int local_6c;
  uint local_68;
  short asStack_60 [4];
  int aiStack_58 [4];
  ulonglong local_48;
  
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStackY_f8;
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      local_78 = "hqhqCqQ;";
      local_80 = &PTR_LAB_7ff7c8ff20d0;
      cVar9 = (char)local_98;
      local_88 = 0;
      local_98[0] = 0;
      local_90 = 0;
      local_70 = 8;
      local_6c = 1;
      local_68 = 2;
      aiStack_58[3] = -1;
      uVar4 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_80,3,&local_88);
      if ((short)uVar4 == 0) {
        (**(code **)(*plVar1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x1bd,
                         L"[channel], 0x%.16I64X, %I64d, decompose fail",
                         (char)*(undefined8 *)(param_1 + 0x68));
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
      }
      if (param_2 == 0) {
        pwVar8 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0xf1,L"== CRASH == ASSERT CRASH",cVar9);
        FUN_7ff7c8fc3160(0x7ff7c9001900,0xf1,L"== CRASH == ASSERT CRASH",pwVar8);
        FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0xf1,&DAT_7ff7c8fdc760,pwVar8);
      }
      uVar4 = FUN_7ff7c8fc1010((longlong)&local_80,
                               (undefined2 *)
                               ((longlong)*(short **)(param_2 + 8) + (ulonglong)local_68 + 2),
                               (ushort)(**(short **)(param_2 + 8) - 2) - local_68);
      sVar2 = (short)uVar4;
      puVar5 = (undefined8 *)
               (**(code **)(*DAT_7ff7c9016568 + 0x20))
                         (DAT_7ff7c9016568,(longlong)sVar2 << 4,
                          L"Source\\MarketDealerPacketHandler.cpp",0x1c3);
      iVar3 = 0;
      if (0 < sVar2) {
        do {
          cVar9 = (char)(puVar5 + (longlong)iVar3 * 2) + '\b';
          uVar4 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_80,2,puVar5 + (longlong)iVar3 * 2);
          if ((short)uVar4 == 0) {
            (**(code **)(*plVar1 + 0x38))();
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x1c7,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail",
                             (char)*(undefined8 *)(param_1 + 0x68));
            (**(code **)(*DAT_7ff7c9016568 + 0x38))
                      (DAT_7ff7c9016568,puVar5,L"Source\\MarketDealerPacketHandler.cpp",0x1c8);
            iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
            return CONCAT44(extraout_var_00,iVar3) & 0xffffffffffffff00;
          }
          iVar3 = iVar3 + 1;
          local_6c = aiStack_58[aiStack_58[3]] + 1;
          asStack_60[aiStack_58[3]] = asStack_60[aiStack_58[3]] + -1;
        } while (iVar3 < sVar2);
      }
      if ((aiStack_58[3] < 0) || (local_78[aiStack_58[aiStack_58[3]]] != 'C')) {
        pwVar8 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",cVar9);
        FUN_7ff7c8fc3160(0x7ff7c9001900,0xf8,L"== CRASH == ASSERT CRASH",pwVar8);
        FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0xf8,&DAT_7ff7c8fdc760,pwVar8);
      }
      (*(code *)local_80[7])(&local_80);
      aiStack_58[3] = aiStack_58[3] + -1;
      (**(code **)(*plVar1 + 0x38))(plVar1);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x1d5,
                       L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X, bid-rank-status-count:%d"
                       ,(char)*(undefined8 *)(param_1 + 0x68));
      plVar6 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),local_98[0]);
      if (plVar6 == (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x1df,
                         L"[channel], 0x%.16I64X, %I64d, find world fail, cmd:%d, wid:%d",
                         (char)*(undefined8 *)(param_1 + 0x68));
      }
      else {
        uVar7 = FUN_7ff7c8fbbd70(plVar6,local_88,local_90,puVar5,sVar2);
        if ((char)uVar7 == '\0') {
          (**(code **)(*plVar6 + 0x38))();
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x1da,
                           L"[channel], 0x%.16I64X, %I64d, cmd:%d send fail",
                           (char)*(undefined8 *)(param_1 + 0x68));
        }
        FUN_7ff7c8f82340(plVar6,L"Source\\MarketDealerPacketHandler.cpp",0x1dc);
      }
      (**(code **)(*DAT_7ff7c9016568 + 0x38))
                (DAT_7ff7c9016568,puVar5,L"Source\\MarketDealerPacketHandler.cpp",0x1e1);
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar3) >> 8),1);
    }
  }
  uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x1b2,
                           L"[channel], 0x%.16I64X, %I64d, not authed session",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_193D0  FUN_7ff7c8f993d0  size=648 =====

ulonglong FUN_7ff7c8f993d0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined4 extraout_var;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 extraout_var_00;
  ulonglong uVar6;
  undefined2 local_res20 [4];
  undefined8 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      local_res20[0] = 0;
      local_30 = 0;
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqhqE",local_res20,&local_30);
      if (sVar2 == 0) {
        (**(code **)(*plVar1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x1f5,
                         L"[channel], 0x%.16I64X, %I64d, decompose fail",
                         (char)*(undefined8 *)(param_1 + 0x68));
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
      }
      (**(code **)(*plVar1 + 0x38))();
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x1ff,
                       L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X, fail-reason:%d"
                       ,(char)*(undefined8 *)(param_1 + 0x68));
      plVar4 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),0);
      if (plVar4 == (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x212,
                         L"[channel], 0x%.16I64X, %I64d, find world fail, cmd:%d, wid:%d",
                         (char)*(undefined8 *)(param_1 + 0x68));
      }
      else {
        uVar5 = FUN_7ff7c8fbc150(plVar4,local_30);
        if ((char)uVar5 == '\0') {
          (**(code **)(*plVar4 + 0x38))(plVar4);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x20d,
                           L"[channel], 0x%.16I64X, %I64d, cmd:%d send fail",
                           (char)*(undefined8 *)(param_1 + 0x68));
        }
        FUN_7ff7c8f82340(plVar4,L"Source\\MarketDealerPacketHandler.cpp",0x20f);
      }
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
    }
  }
  uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x1ea,
                           L"[channel], 0x%.16I64X, %I64d, not authed session",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_19660  FUN_7ff7c8f99660  size=642 =====

ulonglong FUN_7ff7c8f99660(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000001;
  local_30 = &PTR_LAB_7ff7c8fee660;
  local_20 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x226,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X, sale-id:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x22d,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X, sale-id:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x232,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X, sale-id:0x%.16I64X"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x236);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_198F0  FUN_7ff7c8f998f0  size=639 =====

ulonglong FUN_7ff7c8f998f0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000002;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x249,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x250,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x255,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x259);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_19B70  FUN_7ff7c8f99b70  size=597 =====

ulonglong FUN_7ff7c8f99b70(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000004;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x26c,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x273,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x278,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x27c);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_19DD0  FUN_7ff7c8f99dd0  size=639 =====

ulonglong FUN_7ff7c8f99dd0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000005;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x28f,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x296,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x29b,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x29f);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1A050  FUN_7ff7c8f9a050  size=597 =====

ulonglong FUN_7ff7c8f9a050(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000007;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x2b2,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x2b9,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x2be,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x2c2);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1A2B0  FUN_7ff7c8f9a2b0  size=612 =====

ulonglong FUN_7ff7c8f9a2b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  undefined2 local_20;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000008;
  local_30 = &PTR_LAB_7ff7c8fee660;
  local_20 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x2d5,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x2dc,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x2e1,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x2e5);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1A520  FUN_7ff7c8f9a520  size=597 =====

ulonglong FUN_7ff7c8f9a520(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x700000a;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x2f8,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x2ff,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x304,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x308);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1A780  FUN_7ff7c8f9a780  size=639 =====

ulonglong FUN_7ff7c8f9a780(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x700000b;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x31b,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x322,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x327,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x32b);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1AA00  FUN_7ff7c8f9aa00  size=597 =====

ulonglong FUN_7ff7c8f9aa00(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x700000d;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x33e,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x345,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x34a,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x34e);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1AC60  FUN_7ff7c8f9ac60  size=639 =====

ulonglong FUN_7ff7c8f9ac60(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x700000e;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x361,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x368,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x36d,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x371);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1AEE0  FUN_7ff7c8f9aee0  size=642 =====

ulonglong FUN_7ff7c8f9aee0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000010;
  local_30 = &PTR_LAB_7ff7c8fee660;
  local_20 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",900,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X, bid-id:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x38b,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X, bid-id:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x390,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X, bid-id:0x%.16I64X"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x394);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1B170  FUN_7ff7c8f9b170  size=639 =====

ulonglong FUN_7ff7c8f9b170(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000011;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x3a7,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x3ae,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x3b3,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x3b7);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1B3F0  FUN_7ff7c8f9b3f0  size=597 =====

ulonglong FUN_7ff7c8f9b3f0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000013;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x3ca,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x3d1,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x3d6,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x3da);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1B650  FUN_7ff7c8f9b650  size=639 =====

ulonglong FUN_7ff7c8f9b650(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000014;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x3ed,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x3f4,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x3f9,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x3fd);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1B8D0  FUN_7ff7c8f9b8d0  size=597 =====

ulonglong FUN_7ff7c8f9b8d0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000016;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x410,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x417,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x41c,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x420);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1BB30  FUN_7ff7c8f9bb30  size=639 =====

ulonglong FUN_7ff7c8f9bb30(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000017;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x433,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x43a,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x43f,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x443);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1BDB0  FUN_7ff7c8f9bdb0  size=597 =====

ulonglong FUN_7ff7c8f9bdb0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000019;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x456,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x45d,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x462,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x466);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1C010  FUN_7ff7c8f9c010  size=639 =====

ulonglong FUN_7ff7c8f9c010(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x700001a;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x479,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x480,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x485,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x489);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1C290  FUN_7ff7c8f9c290  size=597 =====

ulonglong FUN_7ff7c8f9c290(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x700001c;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x49c,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x4a3,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x4a8,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x4ac);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1C4F0  FUN_7ff7c8f9c4f0  size=639 =====

ulonglong FUN_7ff7c8f9c4f0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x700001d;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x4bf,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x4c6,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x4cb,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x4cf);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1C770  FUN_7ff7c8f9c770  size=642 =====

ulonglong FUN_7ff7c8f9c770(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x700001f;
  local_30 = &PTR_LAB_7ff7c8fee660;
  local_20 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x4e2,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X, purchase-id:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x4e9,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X, purchase-id:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x4ee,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X, purchase-id:0x%.16I64X"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x4f2);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1CA00  FUN_7ff7c8f9ca00  size=639 =====

ulonglong FUN_7ff7c8f9ca00(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000020;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x505,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x50c,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x511,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x515);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1CC80  FUN_7ff7c8f9cc80  size=597 =====

ulonglong FUN_7ff7c8f9cc80(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000022;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x528,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x52f,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x534,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x538);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1CEE0  FUN_7ff7c8f9cee0  size=639 =====

ulonglong FUN_7ff7c8f9cee0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000023;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x54b,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x552,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x557,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x55b);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1D160  FUN_7ff7c8f9d160  size=597 =====

ulonglong FUN_7ff7c8f9d160(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000025;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x56e,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, ok, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x575,
                               L"[channel], 0x%.16I64X, %I64d, no such job, ok, service-tid:0x%.16I64X"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x57a,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, ok, service-tid:0x%.16I64X",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x57e);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1D3C0  FUN_7ff7c8f9d3c0  size=639 =====

ulonglong FUN_7ff7c8f9d3c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000026;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x591,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, fail, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x598,
                               L"[channel], 0x%.16I64X, %I64d, no such job, fail, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x59d,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, fail, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x5a1);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1D640  FUN_7ff7c8f9d640  size=605 =====

ulonglong FUN_7ff7c8f9d640(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined2 local_res8 [4];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res8[0] = 0;
  local_res18 = 0;
  local_28 = 0x7000028;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x5b4,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x5bb,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X",
                               (char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x5c0,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X",(char)lVar1)
      ;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x5c4);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1D8A0  FUN_7ff7c8f9d8a0  size=639 =====

ulonglong FUN_7ff7c8f9d8a0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000029;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x5d7,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x5de,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x5e3,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x5e7);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1DB20  FUN_7ff7c8f9db20  size=597 =====

ulonglong FUN_7ff7c8f9db20(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x700002e;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x5fa,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x601,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X",
                               (char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x606,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X",(char)lVar1)
      ;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x60a);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1DD80  FUN_7ff7c8f9dd80  size=639 =====

ulonglong FUN_7ff7c8f9dd80(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x700002f;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x61d,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x624,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x629,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x62d);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1E000  FUN_7ff7c8f9e000  size=597 =====

ulonglong FUN_7ff7c8f9e000(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x700002b;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x640,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x647,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X",
                               (char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x64c,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X",(char)lVar1)
      ;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x650);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1E260  FUN_7ff7c8f9e260  size=639 =====

ulonglong FUN_7ff7c8f9e260(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x700002c;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x663,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x66a,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x66f,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x673);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1E4E0  FUN_7ff7c8f9e4e0  size=597 =====

ulonglong FUN_7ff7c8f9e4e0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000034;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x686,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x68d,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X",
                               (char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x692,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X",(char)lVar1)
      ;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x696);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1E740  FUN_7ff7c8f9e740  size=639 =====

ulonglong FUN_7ff7c8f9e740(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000035;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x6a9,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x6b0,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x6b5,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x6b9);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1E9C0  FUN_7ff7c8f9e9c0  size=597 =====

ulonglong FUN_7ff7c8f9e9c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000031;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x6cc,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x6d3,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X",
                               (char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x6d8,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X",(char)lVar1)
      ;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x6dc);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1EC20  FUN_7ff7c8f9ec20  size=639 =====

ulonglong FUN_7ff7c8f9ec20(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined8 uVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000032;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x6ef,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar7 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))();
      }
      uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x6f6,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X, fail-reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x6fb,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x6ff);
      uVar6 = CONCAT44(extraout_var_01,iVar3);
      if (plVar7 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        uVar6 = CONCAT44(extraout_var_02,iVar3);
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  return uVar4;
}



// ===== sub_1EEA0  FUN_7ff7c8f9eea0  size=595 =====

undefined8 FUN_7ff7c8f9eea0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar6;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_30;
  undefined4 local_28;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar6 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar6 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_28 = 0x7000037;
  local_30 = &PTR_LAB_7ff7c8fee660;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hq",local_res8,&local_res18);
  if (sVar2 == 0) {
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x712,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar6 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x38))();
      }
      uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x719,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X",
                               (char)*(undefined8 *)(param_1 + 0x68));
      if (plVar6 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
        uVar4 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x71e,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X",(char)lVar1)
      ;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x722);
      uVar4 = CONCAT44(extraout_var_01,iVar3);
      if (plVar6 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
        uVar4 = CONCAT44(extraout_var_02,iVar3);
      }
    }
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_1F100  FUN_7ff7c8f9f100  size=637 =====

undefined8 FUN_7ff7c8f9f100(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar6;
  undefined1 local_res8 [8];
  ulonglong local_res18 [2];
  undefined **local_40;
  undefined4 local_38;
  undefined2 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar6 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar6 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18[0] = 0;
  local_38 = 0x7000038;
  local_40 = &PTR_LAB_7ff7c8fee660;
  local_30 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqE",local_res8,local_res18);
  if (sVar2 == 0) {
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x38))();
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x735,
                             L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X, reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    if (plVar6 != (longlong *)0x0) {
      iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var,iVar3);
    }
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18[0]);
    if (plVar5 == (longlong *)0x0) {
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x38))();
      }
      uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x73c,
                               L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X, reason:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      if (plVar6 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
        uVar4 = CONCAT44(extraout_var_00,iVar3);
      }
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x741,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X, reason:%d",
                       (char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_40);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketDealerPacketHandler.cpp",0x745);
      uVar4 = CONCAT44(extraout_var_01,iVar3);
      if (plVar6 != (longlong *)0x0) {
        iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
        uVar4 = CONCAT44(extraout_var_02,iVar3);
      }
    }
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_1F900  FUN_7ff7c8f9f900  size=658 =====

/* WARNING: Removing unreachable block (ram,0x7ff7c8f9faf8) */

ulonglong FUN_7ff7c8f9f900(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined2 local_res20 [4];
  undefined8 local_40;
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      local_res20[0] = 0x48;
      local_40 = 0;
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqhqE",local_res20,&local_40);
      if (sVar2 == 0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x7b4,
                         L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, fail-reason:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
      }
      else {
        plVar3 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),0);
        if (plVar3 == (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x7bb,
                           L"[channel], 0x%.16I64X, %I64d, world not available, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, fail-reason:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
        }
        else {
          (**(code **)(*plVar1 + 0x38))(plVar1);
          FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x7c0,
                           L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, fail-reason:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
          FUN_7ff7c8fbd4d0(plVar3,local_40);
          FUN_7ff7c8f82340(plVar3,L"Source\\MarketDealerPacketHandler.cpp",1999);
        }
      }
      FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return 1;
    }
  }
  uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x7a4,
                           L"[channel], 0x%.16I64X, %I64d, not authed session",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_1FBA0  FUN_7ff7c8f9fba0  size=625 =====

ulonglong FUN_7ff7c8f9fba0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  longlong *plVar4;
  undefined4 extraout_var;
  ulonglong uVar5;
  undefined2 local_res18 [4];
  undefined8 local_res20;
  undefined8 local_38 [2];
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      local_38[0] = 0;
      local_res18[0] = 0x4a;
      local_res20 = 0;
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqhq",local_res18,local_38);
      if (sVar2 == 0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x7e7,
                         L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
      }
      else {
        plVar4 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),0);
        if (plVar4 == (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x7ee,
                           L"[channel], 0x%.16I64X, %I64d, world not available, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
        }
        else {
          (**(code **)(*plVar1 + 0x38))(plVar1);
          FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x7f3,
                           L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
          FUN_7ff7c8fbd740(plVar4,local_38[0]);
          FUN_7ff7c8f82340(plVar4,L"Source\\MarketDealerPacketHandler.cpp",0x7f7);
        }
      }
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
    }
  }
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x7d8,
                           L"[channel], 0x%.16I64X, %I64d, not authed session",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_1FE20  FUN_7ff7c8f9fe20  size=658 =====

/* WARNING: Removing unreachable block (ram,0x7ff7c8fa0018) */

ulonglong FUN_7ff7c8f9fe20(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined2 local_res20 [4];
  undefined8 local_40;
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      local_res20[0] = 0x4b;
      local_40 = 0;
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqhqE",local_res20,&local_40);
      if (sVar2 == 0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x810,
                         L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, fail-reason:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
      }
      else {
        plVar3 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),0);
        if (plVar3 == (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x817,
                           L"[channel], 0x%.16I64X, %I64d, world not available, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, fail-reason:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
        }
        else {
          (**(code **)(*plVar1 + 0x38))(plVar1);
          FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x81c,
                           L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, fail-reason:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
          FUN_7ff7c8fbd9a0(plVar3,local_40);
          FUN_7ff7c8f82340(plVar3,L"Source\\MarketDealerPacketHandler.cpp",0x82b);
        }
      }
      FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return 1;
    }
  }
  uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x800,
                           L"[channel], 0x%.16I64X, %I64d, not authed session",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar4 & 0xffffffffffffff00;
}


