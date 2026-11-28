// #### module: MarketSearchServicePacketHandler.cpp   (3 functions) ####

// ===== sub_223D0  FUN_7ff7c8fa23d0  size=972 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fa23d0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 auStack_168 [32];
  undefined1 uVar6;
  undefined2 local_128 [2];
  short local_124 [2];
  longlong local_120;
  longlong local_118 [5];
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined8 local_d8;
  undefined8 auStack_d0 [3];
  int aiStack_b8 [10];
  int aiStack_90 [18];
  int local_48;
  ulonglong local_38;
  
  local_f0 = 0xfffffffffffffffe;
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_168;
  local_128[0] = 1;
  local_124[0] = 0;
  local_120 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hhq",local_128,local_124);
  uVar6 = (undefined1)local_128[0];
  if (sVar2 == 0) {
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",0x5b,
                     L"[proxy], decompose fail, cmd:%d, ",uVar6);
    uVar3 = FUN_7ff7c8fc8060(param_1,"hh",3,2);
  }
  else if ((local_124[0] == 0) || (local_120 == 0)) {
    uVar3 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",0x61,
                             L"[proxy], invalid parameter, cmd:%d, ",uVar6);
  }
  else {
    if (local_124[0] == 1) {
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketSearchServicePacketHandler.cpp",0x6b,
                       L"[proxy], recv, cmd:%d, proxy-service-version:%d, service-id:0x%.16I64X",
                       uVar6);
      local_118[1] = 0;
      local_118[0] = 0;
      local_118[2] = 0;
      local_118[3] = 0;
      FUN_7ff7c8fbfff0(local_118);
      local_e0 = "hqhChc;";
      local_d8 = 7;
      local_e8 = &PTR_LAB_7ff7c8fdd070;
      aiStack_b8[3] = -1;
      local_48 = -1;
      uVar3 = FUN_7ff7c8fc0210((longlong)local_118,(longlong *)&local_e8,3,2);
      if ((short)uVar3 == 0) {
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",0x72,
                         L"[proxy], packet compose fail, cmd:%d",(char)local_128[0]);
        FUN_7ff7c8fc8060(param_1,"hh",3,1);
        uVar4 = FUN_7ff7c8fbfe60(local_118);
        return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
      }
      FUN_7ff7c8fc0870((longlong)&local_e8,(longlong)local_118);
      uVar5 = 0;
      do {
        uVar3 = FUN_7ff7c8fc0210((longlong)local_118,(longlong *)&local_e8,2,(ulonglong)uVar5);
        if ((short)uVar3 == 0) {
          FUN_7ff7c8fc0b40((longlong *)&local_e8);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",0x7b,
                           L"[proxy], repeat packet compose fail, cmd:%d",(char)local_128[0]);
          FUN_7ff7c8fc8060(param_1,"hh",3,1);
          uVar4 = FUN_7ff7c8fbfe60(local_118);
          return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
        }
        if (local_48 < 0) {
          local_d8 = CONCAT44(aiStack_b8[aiStack_b8[3]] + 1,(undefined4)local_d8);
        }
        else {
          aiStack_90[(longlong)local_48 * 8] = aiStack_b8[aiStack_b8[3]] + 1;
        }
        *(short *)auStack_d0[aiStack_b8[3]] = *(short *)auStack_d0[aiStack_b8[3]] + 1;
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < 0xe);
      FUN_7ff7c8fc0b40((longlong *)&local_e8);
      lVar1 = local_118[2];
      FUN_7ff7c8fcc190(local_118[2],*(longlong **)(param_1 + 0x108),*(longlong **)(param_1 + 0x120))
      ;
      local_118[4] = lVar1;
      (*(code *)0x7ffe26c0d780)(param_1 + 0x18);
      FUN_7ff7c8fc84e0(param_1,local_118 + 4);
      (*(code *)0x7ffe26c0d880)(param_1 + 0x18);
      FUN_7ff7c8fc3dd0(3,L"Source\\MarketSearchServicePacketHandler.cpp",0x85,
                       L"[proxy], send ok, cmd:%d, service-id:0x%.16I64X, marketsearchservice-packet-version:%d"
                       ,2);
      uVar4 = FUN_7ff7c8fbfe60(local_118);
      return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
    }
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",0x66,
                     L"[proxy], mismatch proxyservice-packet-version, recv:%d, req:%d, ",
                     (char)local_124[0]);
    uVar3 = FUN_7ff7c8fc8060(param_1,"hh",3,3);
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_227A0  FUN_7ff7c8fa27a0  size=3777 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8fa27a0(longlong param_1,longlong param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined4 extraout_var;
  longlong *plVar7;
  undefined4 extraout_var_00;
  undefined8 uVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  undefined1 auStack_1b8 [32];
  undefined1 in_stack_fffffffffffffe68;
  undefined2 local_f8 [8];
  ulonglong local_e8;
  longlong lStack_e0;
  longlong local_d8;
  longlong *local_d0;
  longlong *local_c8;
  ulonglong local_b8;
  longlong lStack_b0;
  longlong *local_a8;
  ulonglong local_98;
  longlong lStack_90;
  ulonglong local_88;
  longlong lStack_80;
  ulonglong local_78;
  undefined8 local_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = DAT_7ff7c9014020 ^ (ulonglong)auStack_1b8;
  local_d8 = param_1;
  if (param_1 == 0) {
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",0x8e,
                             L"[proxy], invalid session",in_stack_fffffffffffffe68);
    return uVar4 & 0xffffffffffffff00;
  }
  local_88 = 0;
  lStack_80 = 0;
  local_f8[0] = 0xb;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hoqiQQQQiiiq",local_f8,&local_88);
  if (sVar2 == 0) {
    local_b8 = local_88;
    lStack_b0 = lStack_80;
    FUN_7ff7c8fc8060(param_1,"hoqE",0xd,&local_b8);
    pwVar10 = 
    L"[proxy], packet decompose fail, unknown error, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
    ;
    uVar9 = 0xad;
  }
  else if (((local_88 == 0) && (lStack_80 == 0)) || (local_68 == 0)) {
    local_e8 = local_88;
    lStack_e0 = lStack_80;
    FUN_7ff7c8fc8060(param_1,"hoqE",0xd,&local_e8);
    pwVar10 = 
    L"[proxy], invalid parameter, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
    ;
    uVar9 = 0xb4;
  }
  else {
    FUN_7ff7c8fc3dd0(1,L"Source\\MarketSearchServicePacketHandler.cpp",0xb8,
                     L"[proxy], recv, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
                     ,(char)local_f8[0]);
    if (*(char *)(DAT_7ff7c90166d0 + 0x732) == '\0') {
      local_b8 = local_88;
      lStack_b0 = lStack_80;
      FUN_7ff7c8fc8060(local_d8,"hoqE",0xd,&local_b8);
      pwVar10 = 
      L"[proxy], service not available, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
      ;
      uVar9 = 0xbd;
    }
    else {
      plVar7 = *(longlong **)(DAT_7ff7c90166d0 + 0x828);
      uVar4 = *(ulonglong *)(DAT_7ff7c90166d0 + 0x830);
      local_98 = local_88;
      lStack_90 = lStack_80;
      local_b8 = uVar4;
      local_a8 = plVar7;
      lVar5 = FUN_7ff7c8fad650((longlong)plVar7,&local_98);
      if (lVar5 != 0) {
        local_e8 = local_88;
        lStack_e0 = lStack_80;
        FUN_7ff7c8fc8060(local_d8,"hoqE",0xd,&local_e8);
        uVar8 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",0xf7,
                                 L"[proxy], send ok, cmd:%d, fail-reason:%d",0xd);
        goto LAB_7ff7c8fa3619;
      }
      plVar6 = (longlong *)
               (**(code **)(*DAT_7ff7c9016568 + 0x18))
                         (DAT_7ff7c9016568,0x38,L"Source\\MarketSearchServicePacketHandler.cpp",200)
      ;
      lVar5 = local_d8;
      local_d0 = plVar6;
      if (plVar6 != (longlong *)0x0) {
        *(undefined4 *)((longlong)plVar6 + 0xc) = 1;
        *(undefined4 *)(plVar6 + 1) = 10;
        plVar6[2] = 0;
        *plVar6 = (longlong)&PTR_FUN_7ff7c8ffdf78;
        plVar6[3] = 0;
        plVar6[5] = 0;
        plVar6[4] = 0;
        plVar6[6] = 0;
        plVar6[3] = local_88;
        plVar6[4] = lStack_80;
        plVar6[6] = local_d8;
        plVar6[5] = local_68;
        FUN_7ff7c8f82260(local_d8,
                         L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\economy\\agent\\source\\ProxyTransaction.h"
                         ,0x57);
        uVar4 = FUN_7ff7c8fadfd0(uVar4,(longlong)plVar6);
        local_98 = uVar4;
        if (uVar4 == 0) {
          local_b8 = local_88;
          lStack_b0 = lStack_80;
          FUN_7ff7c8fc8060(lVar5,"hoqE",0xd,&local_b8);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",0xd8,
                           L"[proxy], failed to add transaction manager, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
                           ,(char)local_f8[0]);
          uVar9 = 0xd9;
        }
        else {
          local_70 = CONCAT62(local_70._2_6_,99);
          local_78 = uVar4;
          local_c8 = (longlong *)
                     (**(code **)(*DAT_7ff7c9016568 + 0x18))
                               (DAT_7ff7c9016568,0x10,
                                L"Source\\MarketSearchServicePacketHandler.cpp",0xe0);
          if (local_c8 != (longlong *)0x0) {
            local_c8[1] = uVar4;
            *(undefined1 *)local_c8 = 1;
            local_e8 = local_88;
            lStack_e0 = lStack_80;
            bVar1 = FUN_7ff7c8fad560(plVar7,(uint *)&local_e8,(longlong)local_c8);
            if (!bVar1) {
              local_e8 = local_88;
              lStack_e0 = lStack_80;
              FUN_7ff7c8fc8060(lVar5,"hoqE",0xd,&local_e8);
              FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",0xee,
                               L"[proxy], failed to add ProxyAuthManager, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
                               ,(char)local_f8[0]);
              FUN_7ff7c8f82340(local_d0,L"Source\\MarketSearchServicePacketHandler.cpp",0xef);
              uVar8 = (**(code **)(*DAT_7ff7c9016568 + 0x38))
                                (DAT_7ff7c9016568,local_c8,
                                 L"Source\\MarketSearchServicePacketHandler.cpp",0xf0);
              goto LAB_7ff7c8fa3619;
            }
            plVar7 = (longlong *)FUN_7ff7c8f856a0(DAT_7ff7c90166d0);
            local_c8 = plVar7;
            if (plVar7 == (longlong *)0x0) {
              uVar9 = 0xff;
              pwVar10 = 
              L"[proxy], get marketreader fail, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
              ;
            }
            else {
              uVar8 = FUN_7ff7c8fa0870(plVar7,&local_78);
              if ((char)uVar8 != '\0') {
                FUN_7ff7c8f82340(plVar6,L"Source\\MarketSearchServicePacketHandler.cpp",0x10a);
                iVar3 = FUN_7ff7c8f82340(plVar7,L"Source\\MarketSearchServicePacketHandler.cpp",
                                         0x10b);
                uVar8 = CONCAT44(extraout_var_00,iVar3);
                goto LAB_7ff7c8fa3619;
              }
              uVar9 = 0x106;
              pwVar10 = 
              L"[proxy], send fail, to:marketreader, search item req, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
              ;
            }
            FUN_7ff7c8fc3dd0(1,L"Source\\MarketSearchServicePacketHandler.cpp",uVar9,pwVar10,
                             (char)local_f8[0]);
            local_e8 = local_88;
            lStack_e0 = lStack_80;
            uVar8 = FUN_7ff7c8fad950(local_a8,&local_e8);
            if ((char)uVar8 == '\0') {
              FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",0x114,
                               L"[proxy], fail to delete in authmgr, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
                               ,(char)local_f8[0]);
            }
            FUN_7ff7c8f82340(local_d0,L"Source\\MarketSearchServicePacketHandler.cpp",0x118);
            FUN_7ff7c8fae1b0(local_b8,local_98);
            if (local_c8 != (longlong *)0x0) {
              FUN_7ff7c8f82340(local_c8,L"Source\\MarketSearchServicePacketHandler.cpp",0x11d);
            }
            local_e8 = local_88;
            lStack_e0 = lStack_80;
            FUN_7ff7c8fc8060(local_d8,"hoqE",0xd,&local_e8);
            pwVar10 = 
            L"[proxy], marketreader send fail, rollback_tran, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
            ;
            uVar9 = 0x120;
            goto LAB_7ff7c8fa35b2;
          }
          local_e8 = local_88;
          lStack_e0 = lStack_80;
          FUN_7ff7c8fc8060(lVar5,"hoqE",0xd,&local_e8);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",0xe4,
                           L"[proxy], failed to allocate ProxyAuthInfo, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
                           ,(char)local_f8[0]);
          uVar9 = 0xe5;
        }
        iVar3 = FUN_7ff7c8f82340(local_d0,L"Source\\MarketSearchServicePacketHandler.cpp",uVar9);
        uVar8 = CONCAT44(extraout_var,iVar3);
        goto LAB_7ff7c8fa3619;
      }
      local_e8 = local_88;
      lStack_e0 = lStack_80;
      FUN_7ff7c8fc8060(local_d8,"hoqE",0xd,&local_e8);
      pwVar10 = 
      L"[proxy], failed to allocate ProxyTran, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, searcher-pcid:0x%.16I64X, search-type:%d, order-type:%d, price-type:%d, data-id:%d, sale-price:%I64d, unit-price:%I64d, index-id:0x%.16I64X"
      ;
      uVar9 = 0xcc;
    }
  }
LAB_7ff7c8fa35b2:
  uVar8 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketSearchServicePacketHandler.cpp",uVar9,pwVar10,
                           (char)local_f8[0]);
LAB_7ff7c8fa3619:
  return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
}



// ===== sub_23670  FUN_7ff7c8fa3670  size=33 =====

undefined8 * FUN_7ff7c8fa3670(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8ffc840;
  FUN_7ff7c8fcada0(param_1);
  return param_1;
}


