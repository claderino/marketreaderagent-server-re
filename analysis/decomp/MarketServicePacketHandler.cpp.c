// #### module: MarketServicePacketHandler.cpp   (21 functions) ####

// ===== sub_236A0  FUN_7ff7c8fa36a0  size=1774 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fa36a0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined2 *puVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  longlong *plVar8;
  longlong *plVar9;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar10;
  short *psVar11;
  wchar_t *pwVar12;
  undefined1 auStack_148 [32];
  short local_e0 [2];
  short local_dc [2];
  undefined2 local_d8 [2];
  int local_d4;
  undefined2 local_c8 [64];
  ulonglong local_48;
  
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_148;
  local_e0[0] = 0;
  local_dc[0] = 0;
  local_d8[0] = 1;
  if (((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) ||
     (FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407),
     *(longlong *)(param_1 + 0xc0) == 0)) {
    psVar11 = local_e0;
    uVar2 = SUB81(local_dc,0);
    sVar3 = FUN_7ff7c8fc0580(param_2,"hhhhih",local_d8,psVar11);
    if (sVar3 == 0) {
      uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x43,
                               L"[world], hello req; packet decompose fail",uVar2);
      uVar5 = uVar5 & 0xffffffffffffff00;
    }
    else {
      if (local_e0[0] == 0x14) {
        if (local_dc[0] == 10) {
          plVar6 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),0);
          if (plVar6 == (longlong *)0x0) {
            FUN_7ff7c8fc8060(param_1,"hh",3,6);
            FUN_7ff7c8fca160();
            uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x56,
                                     L"[world], hello fail; not capable world, cmd:%d, wid:%d, marketServicePacketVer:%d, economyCommonPacketVer:%d, addr:%s, port:%d, "
                                     ,(char)local_d8[0]);
            return uVar5 & 0xffffffffffffff00;
          }
          if (*(int *)((longlong)plVar6 + 0x2c) != local_d4) {
            FUN_7ff7c8fc8060(param_1,"hh",3,8);
            local_c8[0] = 0;
            FUN_7ff7c8fd9018();
            puVar7 = FUN_7ff7c8fca160();
            (*(code *)0x5cbb69a8)(local_c8,0x40,puVar7);
            FUN_7ff7c8fca160();
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x5e,
                             L"[world], hello fail; ip mismatch, require:%s, cmd:%d, wid:%d, marketServicePacketVer:%d, economyCommonPacketVer:%d, addr:%s, port:%d, "
                             ,(char)local_c8);
            iVar4 = FUN_7ff7c8f82340(plVar6,L"Source\\MarketServicePacketHandler.cpp",0x5f);
            return CONCAT44(extraout_var,iVar4) & 0xffffffffffffff00;
          }
          if ((short)plVar6[6] != 0) {
            FUN_7ff7c8fc8060(param_1,"hh",3,9);
            lVar1 = plVar6[6];
            FUN_7ff7c8fca160();
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x65,
                             L"[world], hello fail; port mismatch, require:%d, cmd:%d, wid:%d, marketServicePacketVer:%d, economyCommonPacketVer:%d, addr:%s, port:%d, "
                             ,(char)lVar1);
            iVar4 = FUN_7ff7c8f82340(plVar6,L"Source\\MarketServicePacketHandler.cpp",0x66);
            return CONCAT44(extraout_var_00,iVar4) & 0xffffffffffffff00;
          }
          plVar8 = (longlong *)(**(code **)(*plVar6 + 0x30))(plVar6);
          if (plVar8 == (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x20))(plVar6,param_1);
            FUN_7ff7c8fc8060(param_1,"h",2,psVar11);
            FUN_7ff7c8fca160();
            uVar2 = (**(code **)(*plVar6 + 0x38))(plVar6);
            FUN_7ff7c8fc3dd0(3,L"Source\\MarketServicePacketHandler.cpp",0x84,
                             L"[world], hello success, wid:%d, ip:%s, port:%d",uVar2);
            iVar4 = FUN_7ff7c8f82340(plVar6,L"Source\\MarketServicePacketHandler.cpp",0x86);
            return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar4) >> 8),1);
          }
          lVar1 = plVar8[0xd];
          FUN_7ff7c8fca160();
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x6c,
                           L"[world], hello fail; session already exists, old:0x%016I64X, new:0x%016I64X, cmd:%d, wid:%d, marketServicePacketVer:%d, economyCommonPacketVer:%d, addr:%s, port:%d, "
                           ,(char)lVar1);
          plVar9 = (longlong *)
                   (**(code **)(*DAT_7ff7c9016568 + 0x18))
                             (DAT_7ff7c9016568,0x38,L"Source\\MarketServicePacketHandler.cpp");
          if (plVar9 == (longlong *)0x0) {
            plVar9 = (longlong *)0x0;
          }
          else {
            lVar1 = plVar6[6];
            uVar10 = *(undefined4 *)((longlong)plVar6 + 0x2c);
            *(short *)(plVar9 + 5) = (short)plVar6[5];
            *(undefined4 *)((longlong)plVar9 + 0x2c) = uVar10;
            *(short *)(plVar9 + 6) = (short)lVar1;
            *(undefined4 *)((longlong)plVar9 + 0xc) = 1;
            *(undefined4 *)(plVar9 + 1) = 10;
            plVar9[2] = 0;
            plVar9[3] = 0;
            *(undefined2 *)(plVar9 + 4) = 0;
            *plVar9 = (longlong)&PTR_FUN_7ff7c8ffc840;
          }
          uVar5 = FUN_7ff7c8fbf1b0(*(longlong *)(DAT_7ff7c90166d0 + 0x740),(ulonglong)plVar9);
          if ((char)uVar5 == '\0') {
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x72,
                             L"== CRASH == [world], replace world channel fail, wid:%d",
                             (char)plVar6[5]);
            FUN_7ff7c8fc3160(0x7ff7c8ff5310,0x72,
                             L"== CRASH == [world], replace world channel fail, wid:%d",
                             (ulonglong)(uint)(int)(short)plVar6[5]);
          }
          FUN_7ff7c8fcb210(plVar6);
          FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x77,
                           L"[world], close old session, old-session:0x%016I64X",(char)plVar8[0xd]);
          FUN_7ff7c8fc8060(param_1,"hh",3,7);
          FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x7b);
          FUN_7ff7c8f82340(plVar8,
                           L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                           ,0x34);
          iVar4 = FUN_7ff7c8f82340(plVar6,L"Source\\MarketServicePacketHandler.cpp",0x7d);
          return CONCAT44(extraout_var_01,iVar4) & 0xffffffffffffff00;
        }
        FUN_7ff7c8fc8060(param_1,"hh",3,5);
        FUN_7ff7c8fca160();
        pwVar12 = L"[world], hello fail; economy-common packet version mismatch, require:%d, ";
        uVar10 = 0x4f;
      }
      else {
        FUN_7ff7c8fc8060(param_1,"hh",3,5);
        FUN_7ff7c8fca160();
        pwVar12 = L"[world], hello fail; market-service packet version mismatch, require:%d, ";
        uVar10 = 0x49;
      }
      uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",uVar10,pwVar12,0xd0);
      uVar5 = uVar5 & 0xffffffffffffff00;
    }
  }
  else {
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x3d,
                             L"[world], already authed session, session:0x%016I64X",
                             (char)*(undefined8 *)(param_1 + 0x68));
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  return uVar5;
}



// ===== sub_23D90  FUN_7ff7c8fa3d90  size=1051 =====

undefined8 FUN_7ff7c8fa3d90(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined4 extraout_var_00;
  ulonglong uVar6;
  undefined2 local_44 [2];
  longlong local_40;
  longlong local_38;
  
  local_44[0] = 4;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x91,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      local_40 = 0;
      local_38 = 0;
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqqQQqc",local_44,&local_40);
      if (sVar2 == 0) {
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0xa9,
                         L"[world], packet decompose fail, cmd:%d, game-tid:0x%.16I64X, wid:%d, seller-pcdbid:0x%.16I64X"
                         ,(char)local_44[0]);
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
      }
      if (local_38 == 0) {
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0xaf,
                         L"[world], invalid parameter, cmd:%d, game-tid:0x%.16I64X, wid:%d, seller-pcdbid:0x%.16I64X"
                         ,(char)local_44[0]);
        FUN_7ff7c8fc8060(param_1,"hqqQQqcE",6,local_40);
      }
      else if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
        FUN_7ff7c8fc8060(param_1,"hqqQQqcE",6,local_40);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0xb7,
                         L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, wid:%d, seller-pcdbid:0x%.16I64X"
                         ,(char)local_44[0]);
      }
      else {
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0xbc,
                         L"[world], recv, from:world(%d), cmd:%d, game-tid:0x%.16I64X, wid:%d, seller-pcdbid:0x%.16I64X"
                         ,(char)plVar1[5]);
        plVar5 = (longlong *)FUN_7ff7c8f85670(DAT_7ff7c90166d0);
        uVar4 = FUN_7ff7c8f96d30(plVar5,local_40,(ulonglong)*(ushort *)(plVar1 + 5),local_38);
        if ((char)uVar4 == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqqQQqcE",6,local_40);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0xc2,
                           L"[world], send fail, to:marketdealer, retrieve sale list reqcmd:%d, game-tid:0x%.16I64X, wid:%d, seller-pcdbid:0x%.16I64X"
                           ,(char)local_44[0]);
        }
        FUN_7ff7c8f82340(plVar5,L"Source\\MarketServicePacketHandler.cpp",0xc5);
      }
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
    }
  }
  uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x97,
                           L"[world], not authed session, session:0x%.16I64X",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_241B0  FUN_7ff7c8fa41b0  size=885 =====

/* WARNING: Removing unreachable block (ram,0x7ff7c8fa4373) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8fa43ed) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8fa4455) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8fa44be) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8fa4383) */

undefined8 FUN_7ff7c8fa41b0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar5;
  undefined2 local_res18 [4];
  undefined8 local_res20;
  
  local_res18[0] = 7;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0xd1,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      local_res20 = 0;
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqq",local_res18,&local_res20);
      if (sVar2 == 0) {
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0xe4,
                         L"[world], packet decompose fail, cmd:%d, game-tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X"
                         ,(char)local_res18[0]);
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        uVar5 = CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
      }
      else {
        FUN_7ff7c8fc8060(param_1,"hqqE",9,local_res20);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0xeb,
                         L"[world], invalid parameter, cmd:%d, game-tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X"
                         ,(char)local_res18[0]);
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        uVar5 = CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
      }
      return uVar5;
    }
  }
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0xd7,
                           L"[world], not authed session, session:0x%.16I64X",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_24530  FUN_7ff7c8fa4530  size=1554 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fa4530(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  longlong lVar7;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  wchar_t *pwVar8;
  undefined1 auStackY_d8 [32];
  undefined1 uVar9;
  longlong *plVar10;
  longlong local_88;
  longlong local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  int local_64;
  uint local_60;
  short asStack_58 [4];
  int aiStack_50 [4];
  ulonglong local_40;
  
  local_40 = DAT_7ff7c9014020 ^ (ulonglong)auStackY_d8;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x10b,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    uVar6 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  else {
    if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
      FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
      plVar1 = *(longlong **)(param_1 + 0xc0);
      if (plVar1 != (longlong *)0x0) {
        local_70 = "hqqCq;";
        local_78 = &PTR_LAB_7ff7c8ff20d0;
        plVar10 = &local_80;
        local_88 = 0;
        local_80 = 0;
        local_68 = 6;
        local_64 = 1;
        local_60 = 2;
        aiStack_50[3] = -1;
        uVar6 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_78,2,&local_88);
        if ((short)uVar6 == 0) {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x11f,
                           L"[world], packet decompose fail, cmd:%d, game-tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X"
                           ,10);
          iVar4 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
          return CONCAT44(extraout_var,iVar4) & 0xffffffffffffff00;
        }
        if (local_80 == 0) {
          FUN_7ff7c8fc8060(param_1,"hqqE",0xc,local_88);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x126,
                           L"[world], invalid parameter, cmd:%d, game-tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X"
                           ,10);
          iVar4 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar4) >> 8),1);
        }
        if (param_2 == 0) {
          pwVar8 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0xf1,L"== CRASH == ASSERT CRASH",
                           (char)plVar10);
          FUN_7ff7c8fc3160(0x7ff7c9001900,0xf1,L"== CRASH == ASSERT CRASH",pwVar8);
          FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0xf1,&DAT_7ff7c8fdc760,pwVar8);
        }
        uVar6 = FUN_7ff7c8fc1010((longlong)&local_78,
                                 (undefined2 *)
                                 ((longlong)*(short **)(param_2 + 8) + (ulonglong)local_60 + 2),
                                 (ushort)(**(short **)(param_2 + 8) - 2) - local_60);
        sVar3 = (short)uVar6;
        lVar7 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                          (DAT_7ff7c9016568,(longlong)sVar3 << 3,
                           L"Source\\MarketServicePacketHandler.cpp",300);
        uVar9 = SUB81(plVar10,0);
        iVar4 = 0;
        if (0 < sVar3) {
          do {
            uVar6 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_78,1,lVar7 + (longlong)iVar4 * 8);
            uVar9 = SUB81(plVar10,0);
            if ((short)uVar6 == 0) {
              FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x130,
                               L"[world], packet decompose fail, cmd:%d, game-tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X"
                               ,10);
              (**(code **)(*DAT_7ff7c9016568 + 0x38))
                        (DAT_7ff7c9016568,lVar7,L"Source\\MarketServicePacketHandler.cpp",0x131);
              iVar4 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
              return CONCAT44(extraout_var_01,iVar4) & 0xffffffffffffff00;
            }
            iVar4 = iVar4 + 1;
            local_64 = aiStack_50[aiStack_50[3]] + 1;
            asStack_58[aiStack_50[3]] = asStack_58[aiStack_50[3]] + -1;
          } while (iVar4 < sVar3);
        }
        if ((aiStack_50[3] < 0) || (local_70[aiStack_50[aiStack_50[3]]] != 'C')) {
          pwVar8 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",uVar9);
          FUN_7ff7c8fc3160(0x7ff7c9001900,0xf8,L"== CRASH == ASSERT CRASH",pwVar8);
          FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0xf8,&DAT_7ff7c8fdc760,pwVar8);
        }
        (*(code *)local_78[7])(&local_78);
        aiStack_50[3] = aiStack_50[3] + -1;
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqqE",0xc,local_88);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x13b,
                           L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X"
                           ,10);
          uVar5 = 0x13c;
        }
        else {
          FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x141,
                           L"[world], recv, from:world(%d), cmd:%d, game-tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X"
                           ,(char)plVar1[5]);
          lVar2 = DAT_7ff7c90166d0;
          FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",
                           0xd7);
          plVar10 = *(longlong **)(lVar2 + 0x810);
          uVar5 = FUN_7ff7c8f97290(plVar10,local_88,(ulonglong)*(ushort *)(plVar1 + 5),local_80,
                                   lVar7,(int)sVar3);
          if ((char)uVar5 == '\0') {
            FUN_7ff7c8fc8060(param_1,"hqqE",0xc,local_88);
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x146,
                             L"[world], send fail, to:marketdealer, retrieve bid rank status req, cmd:%d, game-tid:0x%.16I64X, wid:%d, bidder-pcdbid:0x%.16I64X"
                             ,10);
          }
          FUN_7ff7c8f82340(plVar10,L"Source\\MarketServicePacketHandler.cpp",0x149);
          uVar5 = 0x14a;
        }
        (**(code **)(*DAT_7ff7c9016568 + 0x38))
                  (DAT_7ff7c9016568,lVar7,L"Source\\MarketServicePacketHandler.cpp",uVar5);
        iVar4 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar4) >> 8),1);
      }
    }
    uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x111,
                             L"[world], not authed session, session:0x%.16I64X",
                             (char)*(undefined8 *)(param_1 + 0x68));
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  return uVar6;
}



// ===== sub_24B50  FUN_7ff7c8fa4b50  size=2027 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fa4b50(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  short sVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined1 auStack_278 [32];
  short local_188 [4];
  longlong *local_180;
  longlong *local_178;
  int local_170;
  uint local_16c;
  uint local_168;
  int local_164;
  int local_160;
  longlong local_158;
  uint local_150;
  undefined8 local_148;
  longlong local_140;
  undefined8 local_138;
  undefined **local_128;
  undefined4 local_120;
  longlong *local_118;
  undefined8 local_110;
  char local_108;
  short local_100;
  ushort local_ec;
  ushort local_ea;
  byte local_e8;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_138 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_278;
  local_188[0] = 0xd;
  local_158 = param_1;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x156,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    local_180 = plVar1;
    if (plVar1 != (longlong *)0x0) {
      local_120 = 0xa000001;
      local_128 = &PTR_LAB_7ff7c8fee660;
      plVar8 = (longlong *)0x0;
      local_178 = (longlong *)0x0;
      local_110 = 0;
      local_108 = '\0';
      local_58 = 0;
      local_50 = 0;
      FUN_7ff7c8fd9018();
      local_118 = plVar1;
      sVar4 = FUN_7ff7c8fc0580(param_2,"hqQhqossqii",local_188,&local_110);
      if (sVar4 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0xf,local_110);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x17c,
                           L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, sale-type:%d, seller-wid:%d, seller-pcdbid:0x%.16I64X, seller-account:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, seller-world-name:%s, seller-name:%s, sale-price:%I64d, concurrent-sale-count-bonus:%d, accumulated-sale-count-bonus:%d"
                           ,(char)local_188[0]);
          iVar5 = FUN_7ff7c8f82340(local_180,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar5) >> 8),1);
        }
        puVar7 = FUN_7ff7c8f81b30(0x7ff7c9016fe0,L"Source\\MarketServicePacketHandler.cpp",0x181);
        if (puVar7 != (undefined8 *)0x0) {
          plVar8 = FUN_7ff7c8fb44f0(puVar7);
          local_178 = plVar8;
        }
        uVar9 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar8);
        if ((char)uVar9 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x184,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-type:%d, seller-wid:%d, seller-pcdbid:0x%.16I64X, seller-account:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, seller-world-name:%s, seller-name:%s, sale-price:%I64d, concurrent-sale-count-bonus:%d, accumulated-sale-count-bonus:%d"
                           ,(char)local_188[0]);
          FUN_7ff7c8fc8060(local_158,"hqE",0xf,local_110);
          FUN_7ff7c8f82340(local_178,L"Source\\MarketServicePacketHandler.cpp",0x187);
          iVar5 = FUN_7ff7c8f82340(local_180,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar5) >> 8),1);
        }
        LOCK();
        plVar1 = plVar8 + 5;
        lVar3 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar2 = plVar8[3];
        (**(code **)(*plVar8 + 0x20))(plVar8);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar2,
                         (ulonglong)((int)lVar3 + 1),0);
        local_158 = CONCAT44(local_158._4_4_,(int)plVar8[4]);
        local_140 = plVar8[3];
        local_148 = (**(code **)(*plVar8 + 0x20))(plVar8);
        local_150 = (uint)local_e8;
        local_16c = (uint)local_ea;
        local_168 = (uint)local_ec;
        local_160 = (int)local_100;
        local_164 = (int)local_108;
        local_170 = (int)local_188[0];
        (**(code **)(*local_178 + 0x20))(local_178);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x18d,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-type:%d, seller-wid:%d, seller-pcdbid:0x%.16I64X, seller-account:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, seller-world-name:%s, seller-name:%s, sale-price:%I64d, concurrent-sale-count-bonus:%d, accumulated-sale-count-bonus:%d"
                         ,(char)local_140);
        plVar1 = local_178;
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_178,(longlong)&local_128);
        FUN_7ff7c8f82340(plVar1,L"Source\\MarketServicePacketHandler.cpp",0x191);
        iVar5 = FUN_7ff7c8f82340(local_180,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar5) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x175,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-type:%d, seller-wid:%d, seller-pcdbid:0x%.16I64X, seller-account:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, seller-world-name:%s, seller-name:%s, sale-price:%I64d, concurrent-sale-count-bonus:%d, accumulated-sale-count-bonus:%d"
                       ,(char)local_188[0]);
      iVar5 = FUN_7ff7c8f82340(local_180,L"source\\Session.cpp",0x40f);
      uVar9 = CONCAT44(extraout_var,iVar5);
      goto LAB_7ff7c8fa530f;
    }
  }
  uVar9 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x15c,
                           L"[world], not authed session, session:0x%.16I64X",
                           (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa530f:
  return uVar9 & 0xffffffffffffff00;
}



// ===== sub_25340  FUN_7ff7c8fa5340  size=1166 =====

ulonglong FUN_7ff7c8fa5340(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined2 local_res18 [8];
  undefined **local_60;
  undefined4 local_58;
  longlong *local_50;
  undefined8 local_48;
  undefined8 local_40;
  longlong local_38;
  
  local_res18[0] = 0x10;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x19d,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      local_58 = 0xa000002;
      local_60 = &PTR_LAB_7ff7c8fee660;
      plVar9 = (longlong *)0x0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_50 = plVar2;
      sVar5 = FUN_7ff7c8fc0580(param_2,"hqqq",local_res18,&local_48);
      if (sVar5 != 0) {
        if (local_38 == 0) {
          FUN_7ff7c8fc8060(param_1,"hqE",0x12,local_48);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x1b8,
                           L"[world], invalid parameter, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, "
                           ,(char)local_res18[0]);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar6) >> 8),1);
        }
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0x12,local_48);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x1bf,
                           L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, "
                           ,(char)local_res18[0]);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar6) >> 8),1);
        }
        puVar8 = FUN_7ff7c8f81b30(0x7ff7c9016b10,L"Source\\MarketServicePacketHandler.cpp",0x1c4);
        if (puVar8 != (undefined8 *)0x0) {
          plVar9 = FUN_7ff7c8f8e830(puVar8);
        }
        uVar10 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar9);
        if ((char)uVar10 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x1c7,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, "
                           ,(char)local_res18[0]);
          FUN_7ff7c8fc8060(param_1,"hqE",0xf,local_48);
          FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x1c9);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar6) >> 8),1);
        }
        LOCK();
        plVar1 = plVar9 + 5;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar3,
                         (ulonglong)((int)lVar4 + 1),0);
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x1cf,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, "
                         ,(char)lVar3);
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar9,(longlong)&local_60);
        FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x1d3);
        iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_03,iVar6) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x1b1,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, "
                       ,(char)local_res18[0]);
      iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
      uVar10 = CONCAT44(extraout_var,iVar6);
      goto LAB_7ff7c8fa57b0;
    }
  }
  uVar10 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x1a3,
                            L"[world], not authed session, session:0x%.16I64X",
                            (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa57b0:
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_257D0  FUN_7ff7c8fa57d0  size=1374 =====

ulonglong FUN_7ff7c8fa57d0(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 extraout_var;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined4 uVar12;
  longlong lVar11;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined4 uVar19;
  longlong lVar18;
  undefined4 uVar20;
  undefined4 uVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  undefined8 uVar25;
  undefined **local_88;
  undefined4 local_80;
  longlong *local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  undefined4 local_50 [2];
  longlong local_48;
  
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar3 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x1df,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      local_80 = 0xa000003;
      local_88 = &PTR_LAB_7ff7c8fee660;
      plVar6 = (longlong *)0x0;
      local_70 = 0;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      local_50[0] = 0;
      local_48 = 0;
      local_78 = plVar1;
      (**(code **)(param_2[5] + 8))(param_2 + 5,"hiqqqqiQcccQqihiiccs",2);
      puVar8 = local_50;
      plVar13 = &local_58;
      plVar10 = &local_60;
      uVar3 = FUN_7ff7c8fc1320((longlong)param_2,5,&local_70,&local_68);
      if ((char)uVar3 != '\0') {
        local_48 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                             (DAT_7ff7c9016568,0x828,L"Source\\MarketServicePacketHandler.cpp",0x21c
                              ,plVar10,plVar13,puVar8);
        lVar24 = local_48 + 0x22;
        lVar14 = local_48 + 0x21;
        lVar23 = local_48 + 0x20;
        lVar9 = local_48 + 0x1c;
        lVar22 = local_48 + 0x18;
        lVar4 = local_48 + 0x14;
        lVar17 = local_48 + 0x10;
        lVar18 = local_48 + 8;
        lVar16 = local_48 + 4;
        lVar15 = local_48 + 3;
        lVar11 = local_48 + 2;
        uVar25 = 0x401;
        uVar3 = FUN_7ff7c8fc1320((longlong)param_2,0xd,local_48,local_48 + 1);
        if ((char)uVar3 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x22c,
                           L"[world], sale-item-list of registersalereq decompose packet fail,",
                           (char)lVar11);
          uVar3 = 0;
          plVar6 = plVar1;
        }
        else {
          uVar21 = (undefined4)((ulonglong)lVar4 >> 0x20);
          uVar12 = (undefined4)((ulonglong)lVar11 >> 0x20);
          lVar17 = local_60;
          lVar18 = local_58;
          FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x231,
                           L"[world], decompose packet success, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, pawn-id:0x%.16I64X, sale-duration:%d, "
                           ,0x13);
          uVar19 = (undefined4)((ulonglong)lVar17 >> 0x20);
          uVar20 = (undefined4)((ulonglong)lVar18 >> 0x20);
          if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
            FUN_7ff7c8fc8060(param_1,"hqE",0x15,local_70);
            lVar4 = CONCAT44(uVar21,local_50[0]);
            lVar11 = CONCAT44(uVar12,0x13);
            lVar15 = local_70;
            lVar16 = local_68;
            lVar18 = local_60;
            lVar17 = local_58;
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x235,
                             L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, pawn-id:0x%.16I64X, sale-duration:%d, "
                             ,0x13);
            uVar3 = 0;
            plVar6 = plVar1;
          }
          else {
            puVar5 = FUN_7ff7c8f81b30(0x7ff7c9016dd0,L"Source\\MarketServicePacketHandler.cpp",0x23a
                                     );
            if (puVar5 != (undefined8 *)0x0) {
              plVar6 = FUN_7ff7c8fb14f0(puVar5);
            }
            uVar7 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar6);
            if ((char)uVar7 == '\0') {
              lVar4 = CONCAT44(uVar21,local_50[0]);
              lVar15 = local_70;
              lVar16 = local_68;
              lVar18 = local_60;
              lVar17 = local_58;
              FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x23d,
                               L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, pawn-id:0x%.16I64X, sale-duration:%d, "
                               ,0x13);
              lVar11 = CONCAT44(uVar12,2);
              FUN_7ff7c8fc8060(param_1,"hqE",0x15,local_70);
              uVar3 = 0;
            }
            else {
              LOCK();
              plVar13 = plVar6 + 5;
              lVar9 = *plVar13;
              *(int *)plVar13 = (int)*plVar13 + 1;
              UNLOCK();
              lVar23 = plVar6[3];
              (**(code **)(*plVar6 + 0x20))(plVar6);
              uVar21 = (undefined4)((ulonglong)lVar14 >> 0x20);
              lVar14 = local_70;
              FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar23,
                               (ulonglong)((int)lVar9 + 1),0);
              uVar12 = (undefined4)((ulonglong)lVar14 >> 0x20);
              lVar23 = plVar6[4];
              lVar11 = plVar6[3];
              puVar8 = (undefined4 *)(**(code **)(*plVar6 + 0x20))(plVar6);
              lVar9 = (**(code **)(*plVar6 + 0x20))(plVar6);
              lVar14 = CONCAT44(uVar21,local_50[0]);
              lVar17 = CONCAT44(uVar20,0x13);
              lVar18 = CONCAT44(uVar19,(int)lVar23);
              lVar16 = *(longlong *)(lVar9 + 8);
              lVar15 = CONCAT44(uVar12,*puVar8);
              lVar4 = local_70;
              lVar22 = local_68;
              lVar9 = local_60;
              lVar23 = local_58;
              FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x244,
                               L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, pawn-id:0x%.16I64X, sale-duration:%d, "
                               ,(char)lVar11);
              FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar6,(longlong)&local_88);
              uVar3 = 1;
            }
          }
        }
        if (plVar6 != (longlong *)0x0) {
          FUN_7ff7c8f82340(plVar6,L"Source\\MarketServicePacketHandler.cpp",0x24b);
        }
        if (local_48 != 0) {
          (**(code **)(*DAT_7ff7c9016568 + 0x38))
                    (DAT_7ff7c9016568,local_48,L"Source\\MarketServicePacketHandler.cpp",0x24f,
                     lVar11,lVar15,lVar16,lVar18,lVar17,lVar4,lVar22,lVar9,lVar23,lVar14,lVar24,
                     uVar25);
        }
        (**(code **)*param_2)(param_2);
        FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return uVar3;
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x215,
                       L"[world], registersalereq decompose packet fail,",(char)plVar10);
      (**(code **)*param_2)(param_2);
      iVar2 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      uVar7 = CONCAT44(extraout_var,iVar2);
      goto LAB_7ff7c8fa5d11;
    }
  }
  uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x1e5,
                           L"[world], not authed session, session:0x%.16I64X",
                           (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa5d11:
  return uVar7 & 0xffffffffffffff00;
}



// ===== sub_25D30  FUN_7ff7c8fa5d30  size=1090 =====

ulonglong FUN_7ff7c8fa5d30(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined2 local_res18 [8];
  undefined **local_60;
  undefined4 local_58;
  longlong *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_res18[0] = 0x16;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x261,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      local_58 = 0xa000004;
      local_60 = &PTR_LAB_7ff7c8fee660;
      plVar9 = (longlong *)0x0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_50 = plVar2;
      sVar5 = FUN_7ff7c8fc0580(param_2,"hqqqq",local_res18,&local_48);
      if (sVar5 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0x18,local_48);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x27c,
                           L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, new-sale-price:%I64d"
                           ,(char)local_res18[0]);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar6) >> 8),1);
        }
        puVar8 = FUN_7ff7c8f81b30(0x7ff7c9017140,L"Source\\MarketServicePacketHandler.cpp",0x281);
        if (puVar8 != (undefined8 *)0x0) {
          plVar9 = FUN_7ff7c8fb62e0(puVar8);
        }
        uVar10 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar9);
        if ((char)uVar10 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x284,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, new-sale-price:%I64d"
                           ,(char)local_res18[0]);
          FUN_7ff7c8fc8060(param_1,"hqE",0x18,local_48);
          FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x286);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar6) >> 8),1);
        }
        LOCK();
        plVar1 = plVar9 + 5;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar3,
                         (ulonglong)((int)lVar4 + 1),0);
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x28c,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, new-sale-price:%I64d"
                         ,(char)lVar3);
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar9,(longlong)&local_60);
        FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x290);
        iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar6) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x275,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X, new-sale-price:%I64d"
                       ,(char)local_res18[0]);
      iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
      uVar10 = CONCAT44(extraout_var,iVar6);
      goto LAB_7ff7c8fa6154;
    }
  }
  uVar10 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x267,
                            L"[world], not authed session, session:0x%.16I64X",
                            (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa6154:
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_26180  FUN_7ff7c8fa6180  size=1037 =====

ulonglong FUN_7ff7c8fa6180(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined2 local_res18 [8];
  undefined **local_60;
  undefined4 local_58;
  longlong *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res18[0] = 0x19;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x29c,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      local_58 = 0xa000005;
      local_60 = &PTR_LAB_7ff7c8fee660;
      plVar9 = (longlong *)0x0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_50 = plVar2;
      sVar5 = FUN_7ff7c8fc0580(param_2,"hqqq",local_res18,&local_48);
      if (sVar5 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0x1b,local_48);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x2b6,
                           L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X"
                           ,(char)local_res18[0]);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar6) >> 8),1);
        }
        puVar8 = FUN_7ff7c8f81b30(0x7ff7c9016900,L"Source\\MarketServicePacketHandler.cpp",699);
        if (puVar8 != (undefined8 *)0x0) {
          plVar9 = FUN_7ff7c8f87f60(puVar8);
        }
        uVar10 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar9);
        if ((char)uVar10 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x2be,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X"
                           ,(char)local_res18[0]);
          FUN_7ff7c8fc8060(param_1,"hqE",0x1b,local_48);
          FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x2c0);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar6) >> 8),1);
        }
        LOCK();
        plVar1 = plVar9 + 5;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar3,
                         (ulonglong)((int)lVar4 + 1),0);
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x2c6,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X"
                         ,(char)lVar3);
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar9,(longlong)&local_60);
        FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x2ca);
        iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar6) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x2af,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, seller-pcdbid:0x%.16I64X"
                       ,(char)local_res18[0]);
      iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
      uVar10 = CONCAT44(extraout_var,iVar6);
      goto LAB_7ff7c8fa656f;
    }
  }
  uVar10 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x2a2,
                            L"[world], not authed session, session:0x%.16I64X",
                            (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa656f:
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_26590  FUN_7ff7c8fa6590  size=1827 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fa6590(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  short sVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined1 auStack_248 [32];
  short local_178 [4];
  longlong *local_170;
  undefined4 local_168;
  longlong *local_160;
  uint local_158;
  uint local_154;
  uint local_150;
  int local_14c;
  undefined8 local_148;
  longlong local_140;
  undefined8 local_138;
  undefined **local_128;
  undefined4 local_120;
  longlong *local_118;
  undefined8 local_110;
  undefined8 local_108;
  ushort local_ec;
  ushort local_ea;
  byte local_e8;
  undefined8 local_58;
  ulonglong local_48;
  
  local_138 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_248;
  local_178[0] = 0x1c;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x2d6,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    local_170 = plVar1;
    if (plVar1 != (longlong *)0x0) {
      local_120 = 0xa000006;
      local_128 = &PTR_LAB_7ff7c8fee660;
      plVar8 = (longlong *)0x0;
      local_160 = (longlong *)0x0;
      local_110 = 0;
      local_108 = 0;
      local_58 = 0;
      FUN_7ff7c8fd9018();
      local_118 = plVar1;
      sVar4 = FUN_7ff7c8fc0580(param_2,"hqqhqossq",local_178,&local_110);
      if (sVar4 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0x1e,local_110);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x301,
                           L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bidder-wid:%d, bidder-pcdbid:0x%.16I64, bidder-account:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, bidder-world-name:%s, bidder-name:%s, bidder-price:%I64d"
                           ,(char)local_178[0]);
          iVar5 = FUN_7ff7c8f82340(local_170,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar5) >> 8),1);
        }
        puVar7 = FUN_7ff7c8f81b30(0x7ff7c9016e80,L"Source\\MarketServicePacketHandler.cpp",0x306);
        if (puVar7 != (undefined8 *)0x0) {
          plVar8 = FUN_7ff7c8fb2690(puVar7);
          local_160 = plVar8;
        }
        uVar9 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar8);
        if ((char)uVar9 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x309,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bidder-wid:%d, bidder-pcdbid:0x%.16I64, bidder-account:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, bidder-world-name:%s, bidder-name:%s, bidder-price:%I64d"
                           ,(char)local_178[0]);
          FUN_7ff7c8fc8060(param_1,"hqE",0x1e,local_110);
          FUN_7ff7c8f82340(plVar8,L"Source\\MarketServicePacketHandler.cpp",0x30b);
          iVar5 = FUN_7ff7c8f82340(local_170,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar5) >> 8),1);
        }
        LOCK();
        plVar1 = plVar8 + 5;
        lVar3 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar2 = plVar8[3];
        (**(code **)(*plVar8 + 0x20))(plVar8);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar2,
                         (ulonglong)((int)lVar3 + 1),0);
        local_168 = (undefined4)plVar8[4];
        local_140 = plVar8[3];
        local_148 = (**(code **)(*plVar8 + 0x20))(plVar8);
        local_150 = (uint)local_e8;
        local_154 = (uint)local_ea;
        local_158 = (uint)local_ec;
        local_14c = (int)local_178[0];
        (**(code **)(*local_160 + 0x20))(local_160);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x311,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bidder-wid:%d, bidder-pcdbid:0x%.16I64, bidder-account:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, bidder-world-name:%s, bidder-name:%s, bidder-price:%I64d"
                         ,(char)local_140);
        plVar1 = local_160;
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_160,(longlong)&local_128);
        FUN_7ff7c8f82340(plVar1,L"Source\\MarketServicePacketHandler.cpp",0x315);
        iVar5 = FUN_7ff7c8f82340(local_170,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar5) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x2f2,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bidder-wid:%d, bidder-pcdbid:0x%.16I64, bidder-account:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, bidder-world-name:%s, bidder-name:%s, bidder-price:%I64d"
                       ,(char)local_178[0]);
      iVar5 = FUN_7ff7c8f82340(local_170,L"source\\Session.cpp",0x40f);
      uVar9 = CONCAT44(extraout_var,iVar5);
      goto LAB_7ff7c8fa6c87;
    }
  }
  uVar9 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x2dc,
                           L"[world], not authed session, session:0x%.16I64X",
                           (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa6c87:
  return uVar9 & 0xffffffffffffff00;
}



// ===== sub_26CC0  FUN_7ff7c8fa6cc0  size=1090 =====

ulonglong FUN_7ff7c8fa6cc0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined2 local_res18 [8];
  undefined **local_60;
  undefined4 local_58;
  longlong *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_res18[0] = 0x1f;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x321,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      local_58 = 0xa000007;
      local_60 = &PTR_LAB_7ff7c8fee660;
      plVar9 = (longlong *)0x0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_50 = plVar2;
      sVar5 = FUN_7ff7c8fc0580(param_2,"hqqqq",local_res18,&local_48);
      if (sVar5 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0x21,local_48);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x33d,
                           L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X"
                           ,(char)local_res18[0]);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar6) >> 8),1);
        }
        puVar8 = FUN_7ff7c8f81b30(0x7ff7c90169b0,L"Source\\MarketServicePacketHandler.cpp",0x342);
        if (puVar8 != (undefined8 *)0x0) {
          plVar9 = FUN_7ff7c8f8c9d0(puVar8);
        }
        uVar10 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar9);
        if ((char)uVar10 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x345,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X"
                           ,(char)local_res18[0]);
          FUN_7ff7c8fc8060(param_1,"hqE",0x21,local_48);
          FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x347);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar6) >> 8),1);
        }
        LOCK();
        plVar1 = plVar9 + 5;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar3,
                         (ulonglong)((int)lVar4 + 1),0);
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x34d,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X"
                         ,(char)lVar3);
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar9,(longlong)&local_60);
        FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x351);
        iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar6) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x336,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X"
                       ,(char)local_res18[0]);
      iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
      uVar10 = CONCAT44(extraout_var,iVar6);
      goto LAB_7ff7c8fa70e4;
    }
  }
  uVar10 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x327,
                            L"[world], not authed session, session:0x%.16I64X",
                            (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa70e4:
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_27110  FUN_7ff7c8fa7110  size=1139 =====

ulonglong FUN_7ff7c8fa7110(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined2 local_res18 [8];
  undefined **local_68;
  undefined4 local_60;
  longlong *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_res18[0] = 0x22;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x35d,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      local_60 = 0xa000008;
      local_68 = &PTR_LAB_7ff7c8fee660;
      plVar9 = (longlong *)0x0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_58 = plVar2;
      sVar5 = FUN_7ff7c8fc0580(param_2,"hqqqqq",local_res18,&local_50);
      if (sVar5 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0x24,local_50);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x379,
                           L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X, pawn-id:0x%.16I64X"
                           ,(char)local_res18[0]);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar6) >> 8),1);
        }
        puVar8 = FUN_7ff7c8f81b30(0x7ff7c9016c70,L"Source\\MarketServicePacketHandler.cpp",0x37e);
        if (puVar8 != (undefined8 *)0x0) {
          plVar9 = FUN_7ff7c8faf6f0(puVar8);
        }
        uVar10 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar9);
        if ((char)uVar10 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x381,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X, pawn-id:0x%.16I64X"
                           ,(char)local_res18[0]);
          FUN_7ff7c8fc8060(param_1,"hqE",0x24,local_50);
          FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",899);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar6) >> 8),1);
        }
        LOCK();
        plVar1 = plVar9 + 5;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar3,
                         (ulonglong)((int)lVar4 + 1),0);
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x389,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X, pawn-id:0x%.16I64X"
                         ,(char)lVar3);
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar9,(longlong)&local_68);
        FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x38d);
        iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar6) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x372,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X, pawn-id:0x%.16I64X"
                       ,(char)local_res18[0]);
      iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
      uVar10 = CONCAT44(extraout_var,iVar6);
      goto LAB_7ff7c8fa7565;
    }
  }
  uVar10 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x363,
                            L"[world], not authed session, session:0x%.16I64X",
                            (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa7565:
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_27590  FUN_7ff7c8fa7590  size=1188 =====

ulonglong FUN_7ff7c8fa7590(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined2 local_res18 [8];
  undefined **local_78;
  undefined4 local_70;
  longlong *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res18[0] = 0x25;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x399,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      local_70 = 0xa000009;
      local_78 = &PTR_LAB_7ff7c8fee660;
      plVar9 = (longlong *)0x0;
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_68 = plVar2;
      sVar5 = FUN_7ff7c8fc0580(param_2,"hqqqqqq",local_res18,&local_60);
      if (sVar5 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0x27,local_60);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x3b5,
                           L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X, max-dealing-price:%I64d, extra-bid-price:%I64d"
                           ,(char)local_res18[0]);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar6) >> 8),1);
        }
        puVar8 = FUN_7ff7c8f81b30(0x7ff7c9017090,L"Source\\MarketServicePacketHandler.cpp",0x3ba);
        if (puVar8 != (undefined8 *)0x0) {
          plVar9 = FUN_7ff7c8fb53f0(puVar8);
        }
        uVar10 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar9);
        if ((char)uVar10 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x3bd,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X, max-dealing-price:%I64d, extra-bid-price:%I64d"
                           ,(char)local_res18[0]);
          FUN_7ff7c8fc8060(param_1,"hqE",0x27,local_60);
          FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x3bf);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar6) >> 8),1);
        }
        LOCK();
        plVar1 = plVar9 + 5;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar3,
                         (ulonglong)((int)lVar4 + 1),0);
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x3c5,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X, max-dealing-price:%I64d, extra-bid-price:%I64d"
                         ,(char)lVar3);
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar9,(longlong)&local_78);
        FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x3c9);
        iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar6) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x3ae,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X, max-dealing-price:%I64d, extra-bid-price:%I64d"
                       ,(char)local_res18[0]);
      iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
      uVar10 = CONCAT44(extraout_var,iVar6);
      goto LAB_7ff7c8fa7a16;
    }
  }
  uVar10 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x39f,
                            L"[world], not authed session, session:0x%.16I64X",
                            (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa7a16:
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_27A40  FUN_7ff7c8fa7a40  size=1090 =====

ulonglong FUN_7ff7c8fa7a40(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined2 local_res18 [8];
  undefined **local_60;
  undefined4 local_58;
  longlong *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_res18[0] = 0x28;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x3d5,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      local_58 = 0xa00000a;
      local_60 = &PTR_LAB_7ff7c8fee660;
      plVar9 = (longlong *)0x0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_50 = plVar2;
      sVar5 = FUN_7ff7c8fc0580(param_2,"hqqqq",local_res18,&local_48);
      if (sVar5 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0x2a,local_48);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x3ef,
                           L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X"
                           ,(char)local_res18[0]);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar6) >> 8),1);
        }
        puVar8 = FUN_7ff7c8f81b30(0x7ff7c9016850,L"Source\\MarketServicePacketHandler.cpp",0x3f4);
        if (puVar8 != (undefined8 *)0x0) {
          plVar9 = FUN_7ff7c8f87100(puVar8);
        }
        uVar10 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar9);
        if ((char)uVar10 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x3f7,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X"
                           ,(char)local_res18[0]);
          FUN_7ff7c8fc8060(param_1,"hqE",0x2a,local_48);
          FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x3f9);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar6) >> 8),1);
        }
        LOCK();
        plVar1 = plVar9 + 5;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar3,
                         (ulonglong)((int)lVar4 + 1),0);
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x3ff,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X"
                         ,(char)lVar3);
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar9,(longlong)&local_60);
        FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x403);
        iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar6) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",1000,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, bid-id:0x%.16I64X, bidder-pcid:0x%.16I64X"
                       ,(char)local_res18[0]);
      iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
      uVar10 = CONCAT44(extraout_var,iVar6);
      goto LAB_7ff7c8fa7e64;
    }
  }
  uVar10 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x3db,
                            L"[world], not authed session, session:0x%.16I64X",
                            (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa7e64:
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_27E90  FUN_7ff7c8fa7e90  size=1535 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fa7e90(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  short sVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined1 auStack_238 [32];
  short local_178 [2];
  undefined4 local_174;
  longlong *local_170;
  uint local_168;
  longlong *local_160;
  int local_158;
  uint local_154;
  uint local_150;
  int local_14c;
  undefined8 local_148;
  longlong local_140;
  undefined8 local_138;
  undefined **local_128;
  undefined4 local_120;
  longlong *local_118;
  undefined8 local_110;
  undefined8 local_108;
  short local_100;
  ushort local_ec;
  ushort local_ea;
  byte local_e8;
  undefined8 local_58;
  ulonglong local_48;
  
  local_138 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_238;
  local_178[0] = 0x2b;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x40f,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    local_160 = plVar1;
    if (plVar1 != (longlong *)0x0) {
      local_120 = 0xa00000b;
      local_128 = &PTR_LAB_7ff7c8fee660;
      plVar8 = (longlong *)0x0;
      local_170 = (longlong *)0x0;
      local_110 = 0;
      local_108 = 0;
      local_58 = 0;
      FUN_7ff7c8fd9018();
      local_118 = plVar1;
      sVar4 = FUN_7ff7c8fc0580(param_2,"hqqhqossq",local_178,&local_110);
      if (sVar4 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0x2d,local_110);
          iVar5 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar5) >> 8),1);
        }
        puVar7 = FUN_7ff7c8f81b30(0x7ff7c9016f30,L"Source\\MarketServicePacketHandler.cpp",0x435);
        if (puVar7 != (undefined8 *)0x0) {
          plVar8 = FUN_7ff7c8fb35b0(puVar7);
          local_170 = plVar8;
        }
        uVar9 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar8);
        if ((char)uVar9 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x438,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, purchaser-wid:%d, purchaser-pcdbid:0x%.16I64X, purchaser-account:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, "
                           ,(char)local_178[0]);
          FUN_7ff7c8fc8060(param_1,"hqE",0x2d,local_110);
          FUN_7ff7c8f82340(plVar8,L"Source\\MarketServicePacketHandler.cpp",0x43a);
          iVar5 = FUN_7ff7c8f82340(local_160,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar5) >> 8),1);
        }
        LOCK();
        plVar1 = plVar8 + 5;
        lVar3 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar2 = plVar8[3];
        (**(code **)(*plVar8 + 0x20))(plVar8);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar2,
                         (ulonglong)((int)lVar3 + 1),0);
        local_174 = (undefined4)plVar8[4];
        local_140 = plVar8[3];
        local_148 = (**(code **)(*plVar8 + 0x20))(plVar8);
        local_150 = (uint)local_e8;
        local_168 = (uint)local_ea;
        local_154 = (uint)local_ec;
        local_158 = (int)local_100;
        local_14c = (int)local_178[0];
        (**(code **)(*local_170 + 0x20))(local_170);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x440,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, purchaser-wid:%d, purchaser-pcdbid:0x%.16I64X, purchaser-account:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, "
                         ,(char)local_140);
        plVar1 = local_170;
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_170,(longlong)&local_128);
        FUN_7ff7c8f82340(plVar1,L"Source\\MarketServicePacketHandler.cpp",0x444);
        iVar5 = FUN_7ff7c8f82340(local_160,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar5) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x42a,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, purchaser-wid:%d, purchaser-pcdbid:0x%.16I64X, purchaser-account:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, "
                       ,(char)local_178[0]);
      iVar5 = FUN_7ff7c8f82340(local_160,L"source\\Session.cpp",0x40f);
      uVar9 = CONCAT44(extraout_var,iVar5);
      goto LAB_7ff7c8fa8463;
    }
  }
  uVar9 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x415,
                           L"[world], not authed session, session:0x%.16I64X",
                           (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa8463:
  return uVar9 & 0xffffffffffffff00;
}



// ===== sub_28490  FUN_7ff7c8fa8490  size=1013 =====

ulonglong FUN_7ff7c8fa8490(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined2 local_res18 [8];
  undefined **local_60;
  undefined4 local_58;
  longlong *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_res18[0] = 0x2e;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x450,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      local_58 = 0xa00000c;
      local_60 = &PTR_LAB_7ff7c8fee660;
      plVar9 = (longlong *)0x0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_50 = plVar2;
      sVar5 = FUN_7ff7c8fc0580(param_2,"hqqqq",local_res18,&local_48);
      if (sVar5 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0x30,local_48);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar6) >> 8),1);
        }
        puVar8 = FUN_7ff7c8f81b30(0x7ff7c9016a60,L"Source\\MarketServicePacketHandler.cpp",0x470);
        if (puVar8 != (undefined8 *)0x0) {
          plVar9 = FUN_7ff7c8f8d900(puVar8);
        }
        uVar10 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar9);
        if ((char)uVar10 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x473,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, purchase-id:0x%.16I64X, purchaser-pcdbid:0x%.16I64X"
                           ,(char)local_res18[0]);
          FUN_7ff7c8fc8060(param_1,"hqE",0x30,local_48);
          FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x475);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar6) >> 8),1);
        }
        LOCK();
        plVar1 = plVar9 + 5;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar3,
                         (ulonglong)((int)lVar4 + 1),0);
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x47b,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, purchase-id:0x%.16I64X, purchaser-pcdbid:0x%.16I64X"
                         ,(char)lVar3);
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar9,(longlong)&local_60);
        FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x47f);
        iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar6) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x465,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, purchase-id:0x%.16I64X, purchaser-pcdbid:0x%.16I64X"
                       ,(char)local_res18[0]);
      iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
      uVar10 = CONCAT44(extraout_var,iVar6);
      goto LAB_7ff7c8fa8867;
    }
  }
  uVar10 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x456,
                            L"[world], not authed session, session:0x%.16I64X",
                            (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa8867:
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_28890  FUN_7ff7c8fa8890  size=1053 =====

ulonglong FUN_7ff7c8fa8890(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined2 local_res18 [8];
  undefined **local_68;
  undefined4 local_60;
  longlong *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_res18[0] = 0x31;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x48b,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      local_60 = 0xa00000d;
      local_68 = &PTR_LAB_7ff7c8fee660;
      plVar9 = (longlong *)0x0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_58 = plVar2;
      sVar5 = FUN_7ff7c8fc0580(param_2,"hqqqqq",local_res18,&local_50);
      if (sVar5 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqE",0x33,local_50);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar6) >> 8),1);
        }
        puVar8 = FUN_7ff7c8f81b30(0x7ff7c9016d20,L"Source\\MarketServicePacketHandler.cpp",0x4ac);
        if (puVar8 != (undefined8 *)0x0) {
          plVar9 = FUN_7ff7c8fb05f0(puVar8);
        }
        uVar10 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar9);
        if ((char)uVar10 == '\0') {
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x4af,
                           L"[world], spawn job fail,cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, purchase-id:0x%.16I64X, purchaser-pcdbid:0x%.16I64X, pawn-id:0x%.16I64X"
                           ,(char)local_res18[0]);
          FUN_7ff7c8fc8060(param_1,"hqE",0x33,local_50);
          FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x4b1);
          iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar6) >> 8),1);
        }
        LOCK();
        plVar1 = plVar9 + 5;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,game-tid=0x%016I64X",lVar3,
                         (ulonglong)((int)lVar4 + 1),0);
        lVar3 = plVar9[3];
        (**(code **)(*plVar9 + 0x20))(plVar9);
        (**(code **)(*plVar9 + 0x20))(plVar9);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x4b7,
                         L"[tranjob],0x%016I64X, %d(%s), %d,spawn, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, purchase-id:0x%.16I64X, purchaser-pcdbid:0x%.16I64X, pawn-id:0x%.16I64X"
                         ,(char)lVar3);
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar9,(longlong)&local_68);
        FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x4bb);
        iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar6) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x4a1,
                       L"[world], decompose packet fail, cmd:%d, game-tid:0x%.16I64X, sale-id:0x%.16I64X, purchase-id:0x%.16I64X, purchaser-pcdbid:0x%.16I64X, pawn-id:0x%.16I64X"
                       ,(char)local_res18[0]);
      iVar6 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
      uVar10 = CONCAT44(extraout_var,iVar6);
      goto LAB_7ff7c8fa8c8f;
    }
  }
  uVar10 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x491,
                            L"[world], not authed session, session:0x%.16I64X",
                            (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa8c8f:
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_28CB0  FUN_7ff7c8fa8cb0  size=4677 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fa8cb0(ulonglong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  longlong *plVar7;
  ulonglong uVar8;
  longlong *plVar9;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  ulonglong uVar10;
  longlong *plVar11;
  undefined4 uVar12;
  wchar_t *pwVar13;
  undefined1 auStack_1c8 [32];
  short local_f8 [4];
  longlong *local_f0;
  longlong *local_e8;
  longlong *plStack_e0;
  ulonglong local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong *plStack_c0;
  longlong *local_b8;
  longlong *plStack_b0;
  longlong local_a8;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  undefined8 local_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = DAT_7ff7c9014020 ^ (ulonglong)auStack_1c8;
  local_f8[0] = 0x34;
  local_d8 = param_1;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 1) {
    uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x4cb,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",1);
    return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
LAB_7ff7c8fa9eca:
    uVar10 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x4d2,
                              L"[world], not authed session, session:0x%.16I64X",
                              (char)*(undefined8 *)(param_1 + 0x68));
    return uVar10 & 0xffffffffffffff00;
  }
  FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
  local_f0 = *(longlong **)(param_1 + 0xc0);
  if (local_f0 == (longlong *)0x0) goto LAB_7ff7c8fa9eca;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_88 = (longlong *)0x0;
  uStack_80 = (longlong *)0x0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  sVar4 = FUN_7ff7c8fc0580(param_2,"hoqQQQQiqqq",local_f8,&local_88);
  if (sVar4 == 0) {
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x4ef,
                     L"[world], packet decompose fail, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
                     ,(char)local_f8[0]);
    iVar5 = FUN_7ff7c8f82340(local_f0,L"source\\Session.cpp",0x40f);
    return CONCAT44(extraout_var,iVar5) & 0xffffffffffffff00;
  }
  local_e8 = uStack_80;
  if (((local_88 == (longlong *)0x0) && (uStack_80 == (longlong *)0x0)) || (local_68 == 0)) {
    local_b8 = local_88;
    plStack_b0 = uStack_80;
    FUN_7ff7c8fc8060(param_1,"hoqE",0x36,&local_b8);
    uVar12 = 0x4f7;
    pwVar13 = 
    L"[world], invalid parameter, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
    ;
LAB_7ff7c8fa9e3e:
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",uVar12,pwVar13,(char)local_f8[0]);
  }
  else {
    local_94 = (uint)uStack_80._4_1_;
    local_98 = (uint)uStack_80._3_1_;
    local_a0 = (uint)uStack_80._2_1_;
    local_9c = (uint)uStack_80._1_1_;
    local_a8 = CONCAT44(local_a8._4_4_,(uint)local_88._6_2_);
    local_d0 = (longlong *)CONCAT44(local_d0._4_4_,(uint)local_88._4_2_);
    local_c8 = (longlong *)CONCAT44(local_c8._4_4_,(int)local_f8[0]);
    uVar2 = (**(code **)(*local_f0 + 0x38))();
    FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x4fc,
                     L"[world], recv ok, from:world(%I64d), cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
                     ,uVar2);
    local_e8 = local_88;
    plStack_e0 = uStack_80;
    if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
      FUN_7ff7c8fc8060(local_d8,"hoqE",0x36,&local_e8);
      uVar12 = 0x501;
      pwVar13 = 
      L"[world], service not available, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
      ;
      goto LAB_7ff7c8fa9e3e;
    }
    plVar9 = *(longlong **)(DAT_7ff7c90166d0 + 0x828);
    lVar1 = *(longlong *)(DAT_7ff7c90166d0 + 0x830);
    local_d0 = plVar9;
    local_a8 = lVar1;
    local_e8 = (longlong *)FUN_7ff7c8fad650((longlong)plVar9,(ulonglong *)&local_e8);
    if (local_e8 == (longlong *)0x0) {
      local_e8 = (longlong *)
                 (**(code **)(*DAT_7ff7c9016568 + 0x18))
                           (DAT_7ff7c9016568,0x10,L"Source\\MarketServicePacketHandler.cpp",0x517);
      if (local_e8 == (longlong *)0x0) {
        local_b8 = local_88;
        plStack_b0 = uStack_80;
        FUN_7ff7c8fc8060(local_d8,"hoqE",0x36,&local_b8);
        uVar12 = 0x51b;
        pwVar13 = 
        L"[world], failed to allocate ProxyAuthInfo, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
        ;
        goto LAB_7ff7c8fa9e3e;
      }
      *(undefined1 *)local_e8 = 0;
      *(undefined1 *)local_e8 = 1;
      local_e8[1] = 0;
      local_c8 = local_88;
      plStack_c0 = uStack_80;
      bVar3 = FUN_7ff7c8fad560(plVar9,(uint *)&local_c8,(longlong)local_e8);
      if (bVar3) goto LAB_7ff7c8fa94ad;
      local_c8 = local_88;
      plStack_c0 = uStack_80;
      FUN_7ff7c8fc8060(local_d8,"hoqE",0x36,&local_c8);
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x525,
                       L"[world], failed to add ProxyAuthManager, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
                       ,(char)local_f8[0]);
      (**(code **)(*DAT_7ff7c9016568 + 0x38))
                (DAT_7ff7c9016568,local_e8,L"Source\\MarketServicePacketHandler.cpp",0x526);
    }
    else if (local_e8[1] == 0) {
LAB_7ff7c8fa94ad:
      plVar7 = (longlong *)
               (**(code **)(*DAT_7ff7c9016568 + 0x18))
                         (DAT_7ff7c9016568,0x38,L"Source\\MarketServicePacketHandler.cpp",0x52c);
      uVar10 = local_d8;
      local_c8 = plVar7;
      if (plVar7 == (longlong *)0x0) {
        local_b8 = local_88;
        plStack_b0 = uStack_80;
        FUN_7ff7c8fc8060(local_d8,"hoqE",0x36,&local_b8);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x530,
                         L"[world], failed to allocate ProxyTran, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
                         ,(char)local_f8[0]);
        local_b8 = local_88;
        plStack_b0 = uStack_80;
        FUN_7ff7c8fad830((longlong)local_d0,(ulonglong *)&local_b8);
      }
      else {
        plVar7[2] = 0;
        *(undefined4 *)((longlong)plVar7 + 0xc) = 1;
        *(undefined4 *)(plVar7 + 1) = 10;
        *plVar7 = (longlong)&PTR_FUN_7ff7c8ffdf78;
        plVar7[3] = 0;
        plVar7[5] = 0;
        plVar7[6] = 0;
        plVar7[4] = 0;
        plVar7[3] = (longlong)local_88;
        plVar7[4] = (longlong)uStack_80;
        plVar7[6] = local_d8;
        plVar7[5] = local_68;
        FUN_7ff7c8f82260(local_d8,
                         L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\economy\\agent\\source\\ProxyTransaction.h"
                         ,0x57);
        uVar8 = FUN_7ff7c8fadfd0(lVar1,(longlong)plVar7);
        plVar11 = local_f0;
        local_e8 = local_88;
        plStack_e0 = uStack_80;
        local_d8 = uVar8;
        if (uVar8 == 0) {
          FUN_7ff7c8fc8060(uVar10,"hoqE",0x36,&local_e8);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x53f,
                           L"[world], failed to add transaction manager, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
                           ,(char)local_f8[0]);
          FUN_7ff7c8f82340(local_c8,L"Source\\MarketServicePacketHandler.cpp",0x540);
          local_e8 = local_88;
          plStack_e0 = uStack_80;
          FUN_7ff7c8fad830((longlong)local_d0,(ulonglong *)&local_e8);
        }
        else {
          local_70 = CONCAT62(local_70._2_6_,(short)local_f0[5]);
          local_78 = uVar8;
          uVar6 = FUN_7ff7c8fad760((longlong)plVar9,(ulonglong *)&local_e8,uVar8);
          if ((char)uVar6 == '\0') {
            local_e8 = local_88;
            plStack_e0 = uStack_80;
            FUN_7ff7c8fc8060(uVar10,"hoqE",0x36,&local_e8);
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x54c,
                             L"[world], failed to update ProxyAuthManager, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
                             ,(char)local_f8[0]);
            FUN_7ff7c8fae1b0(local_a8,local_d8);
            FUN_7ff7c8f82340(local_c8,L"Source\\MarketServicePacketHandler.cpp",0x54e);
          }
          else {
            plVar9 = (longlong *)FUN_7ff7c8f856a0(DAT_7ff7c90166d0);
            if (plVar9 != (longlong *)0x0) {
              local_e8 = plVar9;
              uVar6 = FUN_7ff7c8fa0870(plVar9,&local_78);
              if ((char)uVar6 == '\0') {
                local_b8 = local_88;
                plStack_b0 = uStack_80;
                FUN_7ff7c8fc8060(uVar10,"hoqE",0x36,&local_b8);
                FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x562,
                                 L"[world], send fail, to:marketreader, search item req, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
                                 ,(char)local_f8[0]);
                FUN_7ff7c8fae1b0(local_a8,local_d8);
                FUN_7ff7c8f82340(local_c8,L"Source\\MarketServicePacketHandler.cpp",0x564);
                local_b8 = local_88;
                plStack_b0 = uStack_80;
                FUN_7ff7c8fad830((longlong)local_d0,(ulonglong *)&local_b8);
                FUN_7ff7c8f82340(local_f0,L"source\\Session.cpp",0x40f);
                iVar5 = FUN_7ff7c8f82340(local_e8,L"Source\\MarketServicePacketHandler.cpp",0x567);
                return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar5) >> 8),1);
              }
              if (0 < *(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x2c)) {
                FUN_7ff7c8f85800(DAT_7ff7c90166d0,uVar8);
              }
              FUN_7ff7c8f82340(plVar7,L"Source\\MarketServicePacketHandler.cpp",0x56f);
              FUN_7ff7c8f82340(plVar9,L"Source\\MarketServicePacketHandler.cpp",0x571);
              goto LAB_7ff7c8fa9eb1;
            }
            local_e8 = local_88;
            plStack_e0 = uStack_80;
            FUN_7ff7c8fc8060(uVar10,"hoqE",0x36,&local_e8);
            FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x557,
                             L"[world], get marketreader fail, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
                             ,(char)local_f8[0]);
            FUN_7ff7c8fae1b0(local_a8,local_d8);
            FUN_7ff7c8f82340(local_c8,L"Source\\MarketServicePacketHandler.cpp",0x559);
            local_e8 = local_88;
            plStack_e0 = uStack_80;
            FUN_7ff7c8fad830((longlong)local_d0,(ulonglong *)&local_e8);
          }
        }
      }
    }
    else {
      local_c8 = local_88;
      plStack_c0 = uStack_80;
      FUN_7ff7c8fc8060(local_d8,"hoqE",0x36,&local_c8);
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x510,
                       L"[world], already requested, tid:0x%.16I64X, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, sale-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:%d"
                       ,(char)local_e8[1]);
    }
  }
  plVar11 = local_f0;
LAB_7ff7c8fa9eb1:
  iVar5 = FUN_7ff7c8f82340(plVar11,L"source\\Session.cpp",0x40f);
  return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar5) >> 8),1);
}



// ===== sub_29F00  FUN_7ff7c8fa9f00  size=860 =====

/* WARNING: Removing unreachable block (ram,0x7ff7c8faa097) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8faa111) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8faa179) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8faa1e2) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8faa0a7) */

undefined8 FUN_7ff7c8fa9f00(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 extraout_var;
  ulonglong uVar5;
  undefined2 local_res18 [4];
  undefined8 local_res20;
  
  local_res18[0] = 0x37;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x57d,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      local_res20 = 0;
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqq",local_res18,&local_res20);
      if (sVar2 == 0) {
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x590,
                         L"[world], packet decompose fail, cmd:%d, game-tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X"
                         ,(char)local_res18[0]);
      }
      else {
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x596,
                         L"[world], invalid parameter, cmd:%d, game-tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X"
                         ,(char)local_res18[0]);
        FUN_7ff7c8fc8060(param_1,"hqqE",0x39,local_res20);
      }
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
    }
  }
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x583,
                           L"[world], not authed session, session:0x%.16I64X",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_2A260  FUN_7ff7c8faa260  size=1617 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8faa260(longlong param_1,longlong param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  undefined7 uVar8;
  char *pcVar7;
  undefined4 extraout_var_00;
  char *pcVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 uVar12;
  wchar_t *pwVar13;
  undefined1 auStack_e8 [32];
  char cVar14;
  undefined8 local_98;
  longlong local_90 [2];
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  int local_6c;
  uint local_68;
  short asStack_60 [4];
  int aiStack_58 [4];
  ulonglong local_48;
  
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_e8;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 2) {
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x5b7,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",2);
    return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
LAB_7ff7c8faa886:
    uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x5bd,
                             L"[world], not authed session, session:0x%.16I64X",
                             (char)*(undefined8 *)(param_1 + 0x68));
    return uVar6 & 0xffffffffffffff00;
  }
  FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
  plVar2 = *(longlong **)(param_1 + 0xc0);
  if (plVar2 == (longlong *)0x0) goto LAB_7ff7c8faa886;
  local_78 = "hqqCQqq;";
  local_80 = &PTR_LAB_7ff7c8ff20d0;
  cVar14 = (char)local_90;
  local_98 = 0;
  local_90[0] = 0;
  pcVar7 = (char *)0x0;
  local_70 = 8;
  local_6c = 1;
  local_68 = 2;
  aiStack_58[3] = -1;
  uVar6 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_80,2,&local_98);
  if ((short)uVar6 == 0) {
    pwVar13 = 
    L"[world], packet decompose fail, cmd:%d, game-tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, reservation-list-count:%d"
    ;
    uVar12 = 0x5ce;
LAB_7ff7c8faa47c:
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",uVar12,pwVar13,0x3a);
  }
  else {
    if (local_90[0] != 0) {
      if (*(char *)(DAT_7ff7c90166d0 + 0x732) != '\0') {
        if (param_2 == 0) {
          pwVar13 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0xf1,L"== CRASH == ASSERT CRASH",cVar14);
          FUN_7ff7c8fc3160(0x7ff7c9001900,0xf1,L"== CRASH == ASSERT CRASH",pwVar13);
          FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0xf1,&DAT_7ff7c8fdc760,pwVar13);
        }
        uVar6 = FUN_7ff7c8fc1010((longlong)&local_80,
                                 (undefined2 *)
                                 ((longlong)*(short **)(param_2 + 8) + (ulonglong)local_68 + 2),
                                 (ushort)(**(short **)(param_2 + 8) - 2) - local_68);
        lVar10 = (longlong)(short)uVar6;
        if (0 < (short)uVar6) {
          pcVar7 = (char *)(**(code **)(*DAT_7ff7c9016568 + 0x20))
                                     (DAT_7ff7c9016568,lVar10 * 0x18,
                                      L"Source\\MarketServicePacketHandler.cpp",0x5e4);
          lVar11 = 0;
          if (0 < lVar10) {
            pcVar9 = pcVar7;
            do {
              cVar14 = (char)pcVar9 + '\b';
              uVar6 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_80,3,pcVar9);
              if ((short)uVar6 == 0) {
                FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x5ea,
                                 L"[world], repeat packet decompose fail, cmd:%d, game-tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, reservation-list-count:%d"
                                 ,0x3a);
                FUN_7ff7c8fc8060(param_1,"hqqE",0x3c,local_98);
                (**(code **)(*DAT_7ff7c9016568 + 0x38))
                          (DAT_7ff7c9016568,pcVar7,L"Source\\MarketServicePacketHandler.cpp",0x5ec);
                goto LAB_7ff7c8faa79d;
              }
              cVar1 = *pcVar9;
              if (cVar1 == '\x01') {
                *pcVar9 = '\x01';
              }
              else if (cVar1 == '\x02') {
                *pcVar9 = '\x02';
              }
              else if (cVar1 == '\x03') {
                *pcVar9 = '\x03';
              }
              else {
                *pcVar9 = '\0';
              }
              lVar11 = lVar11 + 1;
              pcVar9 = pcVar9 + 0x18;
              local_6c = aiStack_58[aiStack_58[3]] + 1;
              asStack_60[aiStack_58[3]] = asStack_60[aiStack_58[3]] + -1;
            } while (lVar11 < lVar10);
          }
        }
        if ((aiStack_58[3] < 0) || (local_78[aiStack_58[aiStack_58[3]]] != 'C')) {
          pwVar13 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",cVar14);
          FUN_7ff7c8fc3160(0x7ff7c9001900,0xf8,L"== CRASH == ASSERT CRASH",pwVar13);
          FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0xf8,&DAT_7ff7c8fdc760,pwVar13);
        }
        (*(code *)local_80[7])(&local_80);
        aiStack_58[3] = aiStack_58[3] + -1;
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x606,
                         L"[world], recv, from:world(%d), cmd:%d, game-tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, reservation-list-count:%d"
                         ,(char)plVar2[5]);
        lVar10 = DAT_7ff7c90166d0;
        FUN_7ff7c8f82260(*(longlong *)(DAT_7ff7c90166d0 + 0x810),L"MarketAgent\\MarketAgent.cpp",
                         0xd7);
        plVar3 = *(longlong **)(lVar10 + 0x810);
        uVar5 = FUN_7ff7c8f978e0(plVar3);
        if ((char)uVar5 == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqqE",0x3c,local_98);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x60b,
                           L"[world], send fail, to:marketdealer, cancel reservation list req, cmd:%d, game-tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, reservation-list-count:%d"
                           ,0x3a);
        }
        if (pcVar7 != (char *)0x0) {
          (**(code **)(*DAT_7ff7c9016568 + 0x38))
                    (DAT_7ff7c9016568,pcVar7,L"Source\\MarketServicePacketHandler.cpp",0x60f);
        }
        FUN_7ff7c8f82340(plVar3,L"Source\\MarketServicePacketHandler.cpp",0x611);
LAB_7ff7c8faa79d:
        iVar4 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        uVar8 = (undefined7)(CONCAT44(extraout_var_00,iVar4) >> 8);
        goto LAB_7ff7c8faa7c4;
      }
      FUN_7ff7c8fc8060(param_1,"hqqE",0x3c,local_98);
      pwVar13 = 
      L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, reservation-list-count:%d"
      ;
      uVar12 = 0x5dc;
      goto LAB_7ff7c8faa47c;
    }
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x5d4,
                     L"[world], invalid parameter, cmd:%d, game-tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, reservation-list-count:%d"
                     ,0x3a);
    FUN_7ff7c8fc8060(param_1,"hqqE",0x3c,local_98);
  }
  iVar4 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
  uVar8 = (undefined7)(CONCAT44(extraout_var,iVar4) >> 8);
LAB_7ff7c8faa7c4:
  return CONCAT71(uVar8,1);
}



// ===== sub_2A8C0  FUN_7ff7c8faa8c0  size=935 =====

undefined8 FUN_7ff7c8faa8c0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 extraout_var;
  longlong *plVar5;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  ulonglong uVar6;
  undefined2 local_res18 [4];
  undefined4 local_res20;
  longlong local_28 [2];
  
  local_res18[0] = 0x3d;
  if (*(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48) == 1) {
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x61d,
                             L"[world], handle fail, not allowed, service-mode:%d, cmd:%d",1);
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      local_28[0] = 0;
      local_res20 = 0;
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqi",local_res18,local_28);
      if (sVar2 != 0) {
        if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
          FUN_7ff7c8fc8060(param_1,"hqiE",0x3f,local_28[0]);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x638,
                           L"[world], service not available, cmd:%d, game-tid:0x%.16I64X, wid:%d, item-data-id:%d"
                           ,(char)local_res18[0]);
        }
        else {
          plVar5 = (longlong *)FUN_7ff7c8f856a0(DAT_7ff7c90166d0);
          if (plVar5 == (longlong *)0x0) {
            FUN_7ff7c8fc8060(param_1,"hqiE",0x3f,local_28[0]);
            FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x641,
                             L"[world], get marketreader fail, cmd:%d, game-tid:0x%.16I64X, wid:%d, item-data-id:%d"
                             ,(char)local_res18[0]);
          }
          else {
            FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x646,
                             L"[world], recv, from:world(%d), cmd:%d, game-tid:0x%.16I64X, wid:%d, item-data-id:%d"
                             ,(char)plVar1[5]);
            uVar4 = FUN_7ff7c8fa0b00(plVar5,local_28[0]);
            if ((char)uVar4 == '\0') {
              FUN_7ff7c8fc8060(param_1,"hqiE",0x3f,local_28[0]);
              FUN_7ff7c8fc3dd0(1,L"Source\\MarketServicePacketHandler.cpp",0x64b,
                               L"[world], send fail, to:marketreader, retrieve instant sale item lowest price req, cmd:%d, game-tid:0x%.16I64X, wid:%d, item-data-id:%d"
                               ,(char)local_res18[0]);
              FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
              iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\MarketServicePacketHandler.cpp",0x64d);
              return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
            }
            FUN_7ff7c8f82340(plVar5,L"Source\\MarketServicePacketHandler.cpp",0x651);
          }
        }
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar3) >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x631,
                       L"[world], packet decompose fail, cmd:%d, game-tid:0x%.16I64X, wid:%d, item-data-id:%d"
                       ,(char)local_res18[0]);
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      uVar6 = CONCAT44(extraout_var,iVar3);
      goto LAB_7ff7c8faac55;
    }
  }
  uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketServicePacketHandler.cpp",0x623,
                           L"[world], not authed session, session:0x%.16I64X",
                           (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8faac55:
  return uVar6 & 0xffffffffffffff00;
}


