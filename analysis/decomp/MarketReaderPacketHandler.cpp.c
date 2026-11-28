// #### module: MarketReaderPacketHandler.cpp   (6 functions) ####

// ===== sub_20D80  FUN_7ff7c8fa0d80  size=171 =====

undefined8 FUN_7ff7c8fa0d80(longlong param_1)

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
  FUN_7ff7c8fc3dd0(1,L"Source\\MarketReaderPacketHandler.cpp",0x21,
                   L"[channel], 0x%.16I64X, %I64d, hello ok",(char)*(undefined8 *)(param_1 + 0x68));
  if (plVar2[6] != 0) {
    (*(code *)0x7ffe253f70b0)();
  }
  iVar1 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
}



// ===== sub_20E30  FUN_7ff7c8fa0e30  size=371 =====

ulonglong FUN_7ff7c8fa0e30(longlong param_1,longlong param_2)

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
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x35,
                         L"[channel], 0x%.16I64X, %I64d, hello fail packet decompose fail",
                         (char)*(undefined8 *)(param_1 + 0x68));
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
      }
      (**(code **)(*plVar1 + 0x38))();
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketReaderPacketHandler.cpp",0x3a,
                       L"[channel], 0x%.16I64X, %I64d, hello fail, reason:%d",
                       (char)*(undefined8 *)(param_1 + 0x68));
      if (plVar1[6] != 0) {
        (*(code *)0x7ffe253f70b0)();
      }
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
    }
  }
  uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x2e,
                           L"[channel], 0x%.16I64X, %I64d, hello fail invalid channel",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_20FB0  FUN_7ff7c8fa0fb0  size=2486 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fa0fb0(longlong param_1,undefined8 *param_2)

{
  short *psVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar6;
  longlong *plVar7;
  undefined4 extraout_var_01;
  ulonglong uVar8;
  longlong *plVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 auStackY_1b8 [32];
  undefined2 local_118 [2];
  short local_114;
  ulonglong local_110;
  longlong local_108;
  ulonglong local_f8;
  longlong lStack_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong *local_d0;
  ulonglong local_c8;
  longlong *local_c0;
  ulonglong local_b8;
  longlong lStack_b0;
  undefined8 *local_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_7ff7c9014020 ^ (ulonglong)auStackY_1b8;
  local_d8 = param_1;
  local_a8 = param_2;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
LAB_7ff7c8fa1933:
    uVar8 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x46,
                             L"[channel], 0x%.16I64X, %I64d, not authed session",
                             (char)*(undefined8 *)(param_1 + 0x68));
    return uVar8 & 0xffffffffffffff00;
  }
  FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
  plVar9 = *(longlong **)(param_1 + 0xc0);
  local_c0 = plVar9;
  if (plVar9 == (longlong *)0x0) goto LAB_7ff7c8fa1933;
  plVar7 = param_2 + 5;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  uVar8 = 0;
  local_c8 = 0;
  local_110 = 0;
  local_118[0] = 0;
  local_108 = 0;
  (**(code **)(*plVar7 + 8))(plVar7,"hiqhQiqqqQiqqqCqQhsqqqqQqiQiis;",2);
  uVar5 = FUN_7ff7c8fc1320((longlong)param_2,0xc,&local_110,local_118);
  if ((char)uVar5 == '\0') {
    (**(code **)(*plVar9 + 0x38))(plVar9);
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x7f,
                     L"[channel], 0x%.16I64X, %I64d, decompose packet fail, cmd:%d, tid:0x%.16I64X, wid:%d, search-data-id:%d, search-item-count:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x68));
    (**(code **)*param_2)(param_2);
    iVar4 = FUN_7ff7c8f82340(plVar9,L"source\\Session.cpp",0x40f);
    return CONCAT44(extraout_var,iVar4) & 0xffffffffffffff00;
  }
  local_d0 = (longlong *)FUN_7ff7c8fae0c0(*(longlong *)(DAT_7ff7c90166d0 + 0x830),local_110);
  if (local_d0 == (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))(plVar9);
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x89,
                     L"[channel], 0x%.16I64X, %I64d, get proxyTran fail, cmd:%d, tid:0x%.16I64X, wid:%d, search-data-id:%d, search-item-count:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x68));
    (**(code **)*param_2)(param_2);
    iVar4 = FUN_7ff7c8f82340(plVar9,L"source\\Session.cpp",0x40f);
    return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar4) >> 8),1);
  }
  lVar11 = local_d0[6];
  uVar2 = local_d0[3];
  lVar3 = local_d0[4];
  lVar12 = local_d0[5];
  local_e8 = lVar12;
  local_e0 = lVar11;
  local_b8 = uVar2;
  lStack_b0 = lVar3;
  if ((((uVar2 == 0) && (lVar3 == 0)) || (lVar11 == 0)) || (lVar12 == 0)) {
    (**(code **)(*plVar9 + 0x38))(plVar9);
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x95,
                     L"[channel], 0x%.16I64X, %I64d, invalid parameter, ack to proxy failcmd:%d, tid:0x%.16I64X, wid:%d, search-data-id:%d, search-item-count:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x68));
    (**(code **)*param_2)(param_2);
    FUN_7ff7c8f82340(plVar9,L"source\\Session.cpp",0x40f);
    iVar4 = FUN_7ff7c8f82340(local_d0,L"Source\\MarketReaderPacketHandler.cpp",0x98);
    return CONCAT71((int7)(CONCAT44(extraout_var_01,iVar4) >> 8),1);
  }
  uVar6 = FUN_7ff7c8fc1010((longlong)plVar7,
                           (undefined2 *)((ulonglong)*(uint *)(param_2 + 8) + param_2[1]),
                           *(int *)(param_2 + 2) - *(uint *)(param_2 + 8));
  local_114 = (short)uVar6;
  if (0 < local_114) {
    local_108 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                          (DAT_7ff7c9016568,(longlong)local_114 * 0x898,
                           L"Source\\MarketReaderPacketHandler.cpp",0xa0);
    if (0 < local_114) {
      do {
        param_2 = local_a8;
        local_a0 = (longlong)(int)uVar8 * 0x898 + local_108;
        uVar5 = FUN_7ff7c8fc1320((longlong)local_a8,0xf,local_a0,local_a0 + 8);
        plVar9 = local_c0;
        if ((char)uVar5 == '\0') {
          (**(code **)(*local_c0 + 0x38))(local_c0);
          param_1 = local_d8;
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0xb8,
                           L"[channel], 0x%.16I64X, %I64d, decompose fail packet bodycmd:%d, tid:0x%.16I64X, wid:%d, search-data-id:%d, search-item-count:%d"
                           ,(char)*(undefined8 *)(local_d8 + 0x68));
          lVar11 = local_e0;
          lVar12 = local_e8;
          if (*(char *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x40) != '\x01') {
            plVar7 = (longlong *)FUN_7ff7c8fc8010(local_e0);
            if (plVar7 == (longlong *)0x0) goto LAB_7ff7c8fa1527;
            local_f8 = uVar2;
            lStack_f0 = lVar3;
            uVar5 = FUN_7ff7c8fbcc00(plVar7,&local_f8,local_e8);
            if ((char)uVar5 == '\0') {
              (**(code **)(*plVar9 + 0x38))(plVar9);
              FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0xc9,
                               L"[channel], 0x%.16I64X, %I64d, send searchitemfail fail, cmd:%d, tid:0x%.16I64X, wid:%d, search-data-id:%d, search-item-count:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
            }
            goto LAB_7ff7c8fa1522;
          }
          local_f8 = uVar2;
          lStack_f0 = lVar3;
          uVar5 = FUN_7ff7c8facd10(local_e0,&local_f8);
          if ((char)uVar5 == '\0') goto LAB_7ff7c8fa1527;
        }
        else {
          param_1 = local_d8;
          lVar11 = local_e0;
          lVar12 = local_e8;
        }
        plVar7 = param_2 + 5;
        uVar10 = (int)local_c8 + 1;
        uVar8 = (ulonglong)uVar10;
        *(int *)((longlong)param_2 + 0x3c) =
             *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x5c) * 4 + 0x50) +
             1;
        psVar1 = (short *)((longlong)param_2 +
                          (longlong)*(int *)((longlong)param_2 + 0x5c) * 2 + 0x48);
        *psVar1 = *psVar1 + -1;
        local_c8 = uVar8;
      } while ((int)uVar10 < (int)local_114);
    }
  }
  FUN_7ff7c8fc0f80(plVar7);
  (**(code **)(*plVar9 + 0x38))(plVar9);
  iVar4 = (int)local_114;
  FUN_7ff7c8fc3dd0(1,L"Source\\MarketReaderPacketHandler.cpp",0xd8,
                   L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, search-data-id:%d, search-item-count:%d"
                   ,(char)*(undefined8 *)(param_1 + 0x68));
  if (*(char *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x40) == '\x01') {
    local_f8 = uVar2;
    lStack_f0 = lVar3;
    uVar5 = FUN_7ff7c8fac5c0(lVar11,(longlong *)&local_f8,lVar12,&local_98,&local_78,local_108,iVar4
                            );
    if ((char)uVar5 != '\0') {
LAB_7ff7c8fa182e:
      (**(code **)(*plVar9 + 0x38))(plVar9);
      local_f8 = uVar2;
      lStack_f0 = lVar3;
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketReaderPacketHandler.cpp",0xf5,
                       L"[channel], 0x%.16I64X, %I64d, searchitemok send, gameaccountid:0x%.16I64Xcmd:%d, tid:0x%.16I64X, wid:%d, search-data-id:%d, search-item-count:%d"
                       ,(char)*(undefined8 *)(param_1 + 0x68));
      uVar8 = 1;
      goto LAB_7ff7c8fa152a;
    }
    (**(code **)(*plVar9 + 0x38))(plVar9);
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0xde,
                     L"[channel], 0x%.16I64X, %I64d, send searchitemok fail, cmd:%d, tid:0x%.16I64X, wid:%d, search-data-id:%d, search-item-count:%d"
                     ,(char)*(undefined8 *)(param_1 + 0x68));
  }
  else {
    plVar7 = (longlong *)FUN_7ff7c8fc8010(lVar11);
    if (plVar7 == (longlong *)0x0) {
      (**(code **)(*plVar9 + 0x38))(plVar9);
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0xe7,
                       L"[channel], 0x%.16I64X, %I64d, failed to get channel world, cmd:%d, tid:0x%.16I64X, wid:%d, search-data-id:%d, search-item-count:%d"
                       ,(char)*(undefined8 *)(param_1 + 0x68));
    }
    else {
      local_f8 = uVar2;
      lStack_f0 = lVar3;
      uVar5 = FUN_7ff7c8fbc3e0(plVar7,(longlong *)&local_f8,lVar12,&local_98,&local_78,local_108,
                               iVar4);
      if ((char)uVar5 != '\0') {
        FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
        goto LAB_7ff7c8fa182e;
      }
      (**(code **)(*plVar9 + 0x38))(plVar9);
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0xed,
                       L"[channel], 0x%.16I64X, %I64d, send searchitemok fail, cmd:%d, tid:0x%.16I64X, wid:%d, search-data-id:%d, search-item-count:%d"
                       ,(char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fa1522:
      FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
    }
  }
LAB_7ff7c8fa1527:
  uVar8 = 0;
LAB_7ff7c8fa152a:
  FUN_7ff7c8f82340(local_d0,L"Source\\MarketReaderPacketHandler.cpp",0xfc);
  if ((local_b8 != 0) || (lStack_b0 != 0)) {
    local_f8 = uVar2;
    lStack_f0 = lVar3;
    FUN_7ff7c8fad950(*(longlong **)(DAT_7ff7c90166d0 + 0x828),&local_f8);
  }
  if (local_108 != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,local_108,L"Source\\MarketReaderPacketHandler.cpp",0x102);
  }
  (**(code **)*param_2)(param_2);
  FUN_7ff7c8f82340(plVar9,L"source\\Session.cpp",0x40f);
  return uVar8;
}



// ===== sub_21970  FUN_7ff7c8fa1970  size=1251 =====

ulonglong FUN_7ff7c8fa1970(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  longlong *plVar7;
  undefined4 extraout_var;
  undefined8 uVar8;
  longlong *plVar9;
  undefined4 extraout_var_00;
  ulonglong uVar10;
  undefined4 uVar11;
  wchar_t *pwVar12;
  undefined1 local_res20 [8];
  ulonglong local_68 [2];
  ulonglong local_58;
  longlong lStack_50;
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      sVar5 = FUN_7ff7c8fc0580(param_2,"hqhE",local_res20,local_68);
      if (sVar5 == 0) {
        (**(code **)(*plVar1 + 0x38))();
        pwVar12 = L"[channel], 0x%.16I64X, %I64d, decompose fail";
        uVar11 = 0x11f;
        goto LAB_7ff7c8fa1e30;
      }
      (**(code **)(*plVar1 + 0x38))();
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketReaderPacketHandler.cpp",0x123,
                       L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, fail-reason:%d"
                       ,(char)*(undefined8 *)(param_1 + 0x68));
      plVar7 = (longlong *)FUN_7ff7c8fae0c0(*(longlong *)(DAT_7ff7c90166d0 + 0x830),local_68[0]);
      if (plVar7 == (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x14d,
                         L"[channel], 0x%.16I64X, %I64d, can not find transaction, cmd:%d, tid:0x%.16I64X, wid:%d, fail-reason:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
        iVar6 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT71((int7)(CONCAT44(extraout_var,iVar6) >> 8),1);
      }
      lVar2 = plVar7[6];
      lVar3 = plVar7[5];
      uVar10 = plVar7[3];
      lVar4 = plVar7[4];
      local_58 = uVar10;
      lStack_50 = lVar4;
      if ((((uVar10 == 0) && (lVar4 == 0)) || (lVar3 == 0)) || (lVar2 == 0)) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
        uVar11 = 0x158;
        pwVar12 = 
        L"[channel], 0x%.16I64X, %I64d, invalid proxy tran info, cmd:%d, tid:0x%.16I64X, wid:%d, fail-reason:%d"
        ;
LAB_7ff7c8fa1d75:
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",uVar11,pwVar12,
                         (char)*(undefined8 *)(param_1 + 0x68));
      }
      else {
        if (*(char *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x40) == '\x01') {
          uVar8 = FUN_7ff7c8facd10(lVar2,&local_58);
          if ((char)uVar8 == '\0') goto LAB_7ff7c8fa1d91;
        }
        else {
          plVar9 = (longlong *)FUN_7ff7c8fc8010(lVar2);
          if (plVar9 == (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x38))(plVar1);
            uVar11 = 0x166;
            pwVar12 = 
            L"[channel], 0x%.16I64X, %I64d, failed to get worldchannel, cmd:%d, tid:0x%.16I64X, wid:%d, fail-reason:%d"
            ;
            goto LAB_7ff7c8fa1d75;
          }
          local_58 = uVar10;
          lStack_50 = lVar4;
          uVar8 = FUN_7ff7c8fbcc00(plVar9,&local_58,lVar3);
          if ((char)uVar8 == '\0') {
            (**(code **)(*plVar1 + 0x38))(plVar1);
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x16c,
                             L"[channel], 0x%.16I64X, %I64d, failed to send search item fail, cmd:%d, tid:0x%.16I64X, wid:%d, fail-reason:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
            FUN_7ff7c8f82340(plVar9,L"source\\Session.cpp",0x40f);
            goto LAB_7ff7c8fa1d91;
          }
          FUN_7ff7c8f82340(plVar9,L"source\\Session.cpp",0x40f);
        }
        (**(code **)(*plVar1 + 0x38))(plVar1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketReaderPacketHandler.cpp",0x174,
                         L"[channel], 0x%.16I64X, %I64d, send ok, cmd:%d, tid:0x%.16I64X, wid:%d, fail-reason:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
      }
LAB_7ff7c8fa1d91:
      FUN_7ff7c8f82340(plVar7,L"Source\\MarketReaderPacketHandler.cpp",0x179);
      if ((uVar10 != 0) || (lVar4 != 0)) {
        local_58 = uVar10;
        lStack_50 = lVar4;
        FUN_7ff7c8fad950(*(longlong **)(DAT_7ff7c90166d0 + 0x828),&local_58);
      }
      iVar6 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar6) >> 8),1);
    }
  }
  pwVar12 = L"[channel], 0x%.16I64X, %I64d, not authed session";
  uVar11 = 0x10f;
LAB_7ff7c8fa1e30:
  uVar10 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",uVar11,pwVar12,
                            (char)*(undefined8 *)(param_1 + 0x68));
  return uVar10 & 0xffffffffffffff00;
}



// ===== sub_21E60  FUN_7ff7c8fa1e60  size=676 =====

ulonglong FUN_7ff7c8fa1e60(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  short sVar2;
  int iVar3;
  undefined4 extraout_var;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 extraout_var_00;
  ulonglong uVar6;
  undefined1 local_res18 [8];
  undefined4 local_res20;
  undefined8 local_30;
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      local_30 = 0;
      local_res20 = 0;
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqhiq",local_res18,&local_30);
      if (sVar2 == 0) {
        (**(code **)(*plVar1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x197,
                         L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, cmd:%d, tid:0x%.16I64X, wid:%d, item-data-id:%d, lowest-price:%I64d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
      }
      (**(code **)(*plVar1 + 0x38))(plVar1);
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketReaderPacketHandler.cpp",0x19c,
                       L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, item-data-id:%d, lowest-price:%I64d"
                       ,(char)*(undefined8 *)(param_1 + 0x68));
      plVar4 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),0);
      if (plVar4 == (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x1a6,
                         L"[channel], 0x%.16I64X, %I64d, find world fail, cmd:%d, wid:%d",
                         (char)*(undefined8 *)(param_1 + 0x68));
      }
      else {
        uVar5 = FUN_7ff7c8fbdc10(plVar4,local_30);
        if ((char)uVar5 == '\0') {
          (**(code **)(*plVar4 + 0x38))(plVar4);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x1a1,
                           L"[channel], 0x%.16I64X, %I64d, cmd:%d send fail",
                           (char)*(undefined8 *)(param_1 + 0x68));
        }
        FUN_7ff7c8f82340(plVar4,L"Source\\MarketReaderPacketHandler.cpp",0x1a3);
      }
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
    }
  }
  uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x187,
                           L"[channel], 0x%.16I64X, %I64d, not authed session",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_22110  FUN_7ff7c8fa2110  size=689 =====

ulonglong FUN_7ff7c8fa2110(longlong param_1,longlong param_2)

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
      sVar2 = FUN_7ff7c8fc0580(param_2,"hqhiE",local_res20,&local_30);
      if (sVar2 == 0) {
        (**(code **)(*plVar1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x1bb,
                         L"[channel], 0x%.16I64X, %I64d, decompose fail",
                         (char)*(undefined8 *)(param_1 + 0x68));
        iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
        return CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
      }
      (**(code **)(*plVar1 + 0x38))();
      FUN_7ff7c8fc3dd0(1,L"Source\\MarketReaderPacketHandler.cpp",0x1c5,
                       L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, item-data-id:%d, fail-reason:%d"
                       ,(char)*(undefined8 *)(param_1 + 0x68));
      plVar4 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),0);
      if (plVar4 == (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x1df,
                         L"[channel], 0x%.16I64X, %I64d, find world fail, cmd:%d, wid:%d",
                         (char)*(undefined8 *)(param_1 + 0x68));
      }
      else {
        uVar5 = FUN_7ff7c8fbde20(plVar4,local_30);
        if ((char)uVar5 == '\0') {
          (**(code **)(*plVar4 + 0x38))(plVar4);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x1da,
                           L"[channel], 0x%.16I64X, %I64d, cmd:%d send fail",
                           (char)*(undefined8 *)(param_1 + 0x68));
        }
        FUN_7ff7c8f82340(plVar4,L"Source\\MarketReaderPacketHandler.cpp",0x1dc);
      }
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
    }
  }
  uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketReaderPacketHandler.cpp",0x1b0,
                           L"[channel], 0x%.16I64X, %I64d, not authed session",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar6 & 0xffffffffffffff00;
}


