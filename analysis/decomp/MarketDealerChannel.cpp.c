// #### module: MarketDealerChannel.cpp   (30 functions) ####

// ===== sub_13470  FUN_7ff7c8f93470  size=118 =====

ulonglong FUN_7ff7c8f93470(undefined8 param_1,longlong param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (undefined1)*(undefined8 *)(param_2 + 0x68);
  }
  FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x1a,
                   L"== CRASH == [channel], 0x%.16I64X, %I64d, accept, invalid call",uVar1);
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(param_2 + 0x68);
  }
  uVar2 = FUN_7ff7c8fc3160(0x7ff7c8fef2c8,0x1a,
                           L"== CRASH == [channel], 0x%.16I64X, %I64d, accept, invalid call",uVar3);
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_134F0  FUN_7ff7c8f934f0  size=306 =====

ulonglong FUN_7ff7c8f934f0(longlong param_1,longlong param_2,char param_3)

{
  undefined8 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  longlong *plVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  
  (*(code *)0x7ffe26c0d780)(param_1 + 8);
  if ((*(longlong *)(param_2 + 0xc0) == 0) || (*(char *)(param_2 + 0xd0) != '\0')) {
    plVar4 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar4 = *(longlong **)(param_2 + 0xc0);
  }
  (*(code *)0x7ffe26c0d880)();
  if (plVar4 == (longlong *)0x0) {
    uVar3 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x27,
                             L"[channel], 0x%.16I64X, %I64d, marketDealer connect without channel",
                             (char)*(undefined8 *)(param_2 + 0x68));
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    uVar1 = *(undefined8 *)(param_2 + 0x68);
    (**(code **)(*plVar4 + 0x38))(plVar4);
    if (param_3 == '\0') {
      pwVar6 = L"[channel], 0x%.16I64X, %I64d, reconnect";
      uVar5 = 0x2e;
    }
    else {
      pwVar6 = L"[channel], 0x%.16I64X, %I64d, connect";
      uVar5 = 0x2c;
    }
    FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",uVar5,pwVar6,(char)uVar1);
    if ((DAT_7ff7c90166f0 != 0) && (*(longlong *)(DAT_7ff7c90166f0 + 0x10) != 0)) {
      FUN_7ff7c8fcf190(*(longlong *)(DAT_7ff7c90166f0 + 0x10),(longlong)(plVar4 + 7),'\0');
    }
    FUN_7ff7c8f93b80(plVar4);
    iVar2 = FUN_7ff7c8f82340(plVar4,L"source\\Session.cpp",0x40f);
    uVar3 = CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
  }
  return uVar3;
}



// ===== sub_13630  FUN_7ff7c8f93630  size=481 =====

void FUN_7ff7c8f93630(undefined8 param_1,longlong param_2,char param_3)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  short *psVar7;
  longlong *plVar8;
  
  if ((*(longlong *)(param_2 + 0xc0) == 0) || (*(char *)(param_2 + 0xd0) != '\0')) {
    plVar8 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar8 = *(longlong **)(param_2 + 0xc0);
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
  }
  FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x3b,L"[channel], 0x%.16I64X, %I64d, close",
                   (char)*(undefined8 *)(param_2 + 0x68));
  lVar3 = DAT_7ff7c90166f0;
  if (plVar8 != (longlong *)0x0) {
    *(undefined4 *)(plVar8 + 5) = 0;
    if ((lVar3 != 0) && (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 != 0)) {
      (*(code *)0x7ffe26c0d780)(lVar3 + 0x30);
      for (puVar4 = *(undefined8 **)(lVar3 + 0x60); puVar4 != (undefined8 *)(lVar3 + 0x278);
          puVar4 = (undefined8 *)*puVar4) {
        psVar7 = (short *)(puVar4 + 2);
        lVar6 = 0x38 - (longlong)psVar7;
        do {
          sVar1 = *psVar7;
          sVar2 = *(short *)((longlong)psVar7 + (longlong)plVar8 + lVar6);
          if (sVar1 != sVar2) break;
          psVar7 = psVar7 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
          if (puVar4 != (undefined8 *)0x0) goto LAB_7ff7c8f93754;
          break;
        }
      }
      FUN_7ff7c8fcf2d0((longlong *)(lVar3 + 0x60),plVar8 + 7);
LAB_7ff7c8f93754:
      (*(code *)0x7ffe26c0d880)(lVar3 + 0x30);
    }
    uVar5 = *(undefined8 *)(param_2 + 0x68);
    (**(code **)(*plVar8 + 0x38))(plVar8);
    FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x40,
                     L"[channel], 0x%.16I64X, %I64d, marketDealer disable service",(char)uVar5);
  }
  if (param_3 != '\0') {
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
    FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x44,
                     L"[channel], 0x%.16I64X, %I64d, marketDealer try reconnect",
                     (char)*(undefined8 *)(param_2 + 0x68));
  }
  if (plVar8 != (longlong *)0x0) {
    FUN_7ff7c8f82340(plVar8,L"source\\Session.cpp",0x40f);
  }
  return;
}



// ===== sub_13820  FUN_7ff7c8f93820  size=400 =====

ulonglong FUN_7ff7c8f93820(undefined8 param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  byte bVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_3 + 8);
  uVar4 = 0;
  if ((*(longlong *)(param_2 + 0xc0) == 0) || (*(char *)(param_2 + 0xd0) != '\0')) {
    plVar3 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar3 = *(longlong **)(param_2 + 0xc0);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
  }
  sVar1 = *(short *)(lVar5 + 2);
  if ((sVar1 < 0xc00) ||
     (*(longlong *)(&UNWIND_INFO_7ff7c900f1c4.field_0x14 + (longlong)sVar1 * 8) == 0)) {
    if (*(longlong *)(&DAT_7ff7c9014cf0 + (longlong)sVar1 * 8) == 0) {
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x87,
                       L"[channel], 0x%.16I64X, %I64d, handle fail, no such cmd, cmd:%d",
                       (char)*(undefined8 *)(param_2 + 0x68));
    }
    else {
      if (DAT_7ff7c9016700 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = *(longlong *)(DAT_7ff7c9016700 + 0xd8);
      }
      bVar2 = FUN_7ff7c8f83020(lVar5,param_2,param_3,(ulonglong)(uint)(int)sVar1,0,0x7ff7c9014cf0,
                               0x7ff7c9014f50);
      uVar4 = (ulonglong)bVar2;
    }
  }
  else {
    if (DAT_7ff7c9016700 != 0) {
      uVar4 = *(ulonglong *)(DAT_7ff7c9016700 + 0xd8);
    }
    bVar2 = FUN_7ff7c8f83020(uVar4,param_2,param_3,(ulonglong)(uint)(int)sVar1,0xc00,0x7ff7c90151d8,
                             0x7ff7c9015200);
    uVar4 = (ulonglong)bVar2;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_7ff7c8f82340(plVar3,L"source\\Session.cpp",0x40f);
  }
  return uVar4;
}



// ===== sub_139B0  FUN_7ff7c8f939b0  size=454 =====

ulonglong FUN_7ff7c8f939b0(longlong param_1,longlong param_2,undefined4 param_3,undefined2 param_4)

{
  short sVar1;
  short sVar2;
  undefined8 *puVar3;
  undefined2 *puVar4;
  short *psVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  longlong lVar10;
  wchar_t *pwVar11;
  undefined1 uVar12;
  
  puVar4 = FUN_7ff7c8fca160();
  uVar12 = (undefined1)param_4;
  FUN_7ff7c8f8b690(param_1 + 0x38,L"marketdealerd disconnected %d(%s:%d)",
                   (ulonglong)(uint)(int)*(short *)(param_1 + 0x2c),puVar4);
  if ((DAT_7ff7c90166f0 != 0) && (lVar6 = *(longlong *)(DAT_7ff7c90166f0 + 0x10), lVar6 != 0)) {
    (*(code *)0x7ffe26c0d780)(lVar6 + 0x30);
    for (puVar3 = *(undefined8 **)(lVar6 + 0x60); puVar3 != (undefined8 *)(lVar6 + 0x278);
        puVar3 = (undefined8 *)*puVar3) {
      psVar5 = (short *)(puVar3 + 2);
      lVar10 = (param_1 + 0x38) - (longlong)psVar5;
      do {
        sVar1 = *psVar5;
        sVar2 = *(short *)((longlong)psVar5 + lVar10);
        if (sVar1 != sVar2) break;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        if (puVar3 != (undefined8 *)0x0) goto LAB_7ff7c8f93a74;
        break;
      }
    }
    FUN_7ff7c8fcf2d0((longlong *)(lVar6 + 0x60),param_1 + 0x38);
LAB_7ff7c8f93a74:
    (*(code *)0x7ffe26c0d880)();
  }
  lVar6 = (*(code *)0x7ffe253f6f90)(0,0,0,0);
  *(longlong *)(param_1 + 0x30) = lVar6;
  if (lVar6 == 0) {
    pwVar11 = L"make hello event fail";
    uVar9 = 0x9b;
  }
  else {
    if (param_2 != 0) {
      (*(code *)0x7ffe26c0d780)(param_2 + 8);
    }
    uVar7 = FUN_7ff7c8fcae30(param_1,4,param_3,param_4);
    if ((char)uVar7 == '\0') {
      if (param_2 != 0) {
        (*(code *)0x7ffe26c0d880)();
      }
      pwVar11 = L"make session fail";
      uVar9 = 0xa5;
    }
    else {
      if (param_2 != 0) {
        (*(code *)0x7ffe26c0d880)(param_2 + 8);
      }
      if ((*(longlong *)(param_1 + 0x30) == 0) ||
         (uVar7 = (*(code *)0x7ffe253f7100)(*(longlong *)(param_1 + 0x30),1000), (int)uVar7 != 0)) {
        pwVar11 = L"wait hello event fail";
        uVar9 = 0xae;
      }
      else {
        if (*(int *)(param_1 + 0x28) == 1) {
          return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
        }
        pwVar11 = L"service not available";
        uVar9 = 0xb2;
      }
    }
  }
  uVar8 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",uVar9,pwVar11,uVar12);
  return uVar8 & 0xffffffffffffff00;
}



// ===== sub_13B80  FUN_7ff7c8f93b80  size=286 =====

undefined8 FUN_7ff7c8f93b80(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined4 extraout_var;
  undefined1 uVar4;
  
  plVar2 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (param_1[6] != 0) {
    (*(code *)0x7ffe253f70a0)();
  }
  FUN_7ff7c8fc8060((longlong)plVar2,"hhhhhQ",1,0xe);
  if (plVar2 == (longlong *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (undefined1)plVar2[0xd];
  }
  (**(code **)(*param_1 + 0x38))(param_1);
  uVar3 = FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0xd2,
                           L"[channel], 0x%.16I64X, %I64d, send, cmd:%d, marketdealer-packet-version:%d, marketagent-packet-version:%d, economy-common-packet-version:%d, agent-wid:%d, connectionType:%d"
                           ,uVar4);
  if (plVar2 != (longlong *)0x0) {
    iVar1 = FUN_7ff7c8f82340(plVar2,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar3 = CONCAT44(extraout_var,iVar1);
  }
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_13CA0  FUN_7ff7c8f93ca0  size=697 =====

ulonglong FUN_7ff7c8f93ca0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_48 [4];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_48[1] = 0;
      local_48[0] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      FUN_7ff7c8fbfff0(local_48);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_48,"hqQhqossqii",0xd,param_2);
      local_res8 = local_48[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_48[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0xee,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_48);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0xe8,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_48);
      goto LAB_7ff7c8f93f3b;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0xdd,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f93f3b:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_13F60  FUN_7ff7c8f93f60  size=562 =====

ulonglong FUN_7ff7c8f93f60(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqq",0x10,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x10a,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x104,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f94177;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0xf9,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f94177:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_141A0  FUN_7ff7c8f941a0  size=1745 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8f941a0(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  undefined8 uVar8;
  undefined1 auStack_188 [32];
  undefined4 local_138 [2];
  undefined ***local_130;
  short *local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined **local_110;
  undefined2 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined **local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_b4;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_188;
  plVar5 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar5 == (longlong *)0x0) {
    uVar7 = 0;
LAB_7ff7c8f947f4:
    (**(code **)(*param_1 + 0x38))();
    uVar6 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x116,
                             L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7
                            );
    if (plVar5 == (longlong *)0x0) goto LAB_7ff7c8f94848;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar5 + 3);
    if (((int)plVar5[10] == 5) && (*(longlong *)(plVar5[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar5 + 3);
    if (!bVar2) {
      uVar7 = (undefined1)plVar5[0xd];
      goto LAB_7ff7c8f947f4;
    }
    if (param_2[5] != 0) {
      local_128 = (short *)0x0;
      local_130 = (undefined ***)0x0;
      local_120 = 0;
      local_118 = 0;
      local_110 = &PTR_FUN_7ff7c8fdd0b0;
      local_100 = 0;
      local_f8 = 0;
      local_e8 = 0;
      local_e0 = 0;
      local_f0 = &PTR_LAB_7ff7c8fdd070;
      local_b4 = 0xffffffff;
      local_50 = 0xffffffff;
      local_138[0] = 0;
      local_108 = 0x13;
      FUN_7ff7c8f81040((longlong)&local_f0,"hiqqqqiQcccQqihiiccs",2);
      local_130 = &local_110;
      FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
      uVar8 = param_2[1];
      sVar3 = FUN_7ff7c8f93440((longlong)local_138,5,*param_2,uVar8);
      if (sVar3 != 0) {
        uVar6 = 0;
        if ((local_128 == (short *)0x0) || (*local_128 == 4000)) {
          FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
        }
        sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,(ulonglong)(uint)(int)*(char *)param_2[5],
                                 uVar8);
        if (sVar3 != 0) {
          if ((local_128 == (short *)0x0) || (*local_128 == 4000)) {
            FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
          }
          sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                   (ulonglong)(uint)(int)*(char *)(param_2[5] + 1),uVar8);
          if (sVar3 != 0) {
            if ((local_128 == (short *)0x0) || (*local_128 == 4000)) {
              FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                     (ulonglong)(uint)(int)*(char *)(param_2[5] + 2),uVar8);
            if (sVar3 != 0) {
              if ((local_128 == (short *)0x0) || (*local_128 == 4000)) {
                FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
              }
              sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                       (ulonglong)(uint)(int)*(char *)(param_2[5] + 3),uVar8);
              if (sVar3 != 0) {
                if ((local_128 == (short *)0x0) || (*local_128 == 4000)) {
                  FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
                }
                sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                         (ulonglong)(uint)(int)*(char *)(param_2[5] + 4),uVar8);
                if (sVar3 != 0) {
                  if ((local_128 == (short *)0x0) || ((ushort)(4000U - *local_128) < 8)) {
                    FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
                  }
                  sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,*(undefined8 *)(param_2[5] + 8),
                                           uVar8);
                  if (sVar3 != 0) {
                    if ((local_128 == (short *)0x0) || ((ushort)(4000U - *local_128) < 4)) {
                      FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
                    }
                    sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                             (ulonglong)*(uint *)(param_2[5] + 0x10),uVar8);
                    if (sVar3 != 0) {
                      if ((local_128 == (short *)0x0) || ((ushort)(4000U - *local_128) < 2)) {
                        FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
                      }
                      sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                               (ulonglong)(uint)(int)*(short *)(param_2[5] + 0x14),
                                               uVar8);
                      if (sVar3 != 0) {
                        if ((local_128 == (short *)0x0) || ((ushort)(4000U - *local_128) < 4)) {
                          FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
                        }
                        sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                                 (ulonglong)*(uint *)(param_2[5] + 0x18),uVar8);
                        if (sVar3 != 0) {
                          if ((local_128 == (short *)0x0) || ((ushort)(4000U - *local_128) < 4)) {
                            FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
                          }
                          sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                                   (ulonglong)*(uint *)(param_2[5] + 0x1c),uVar8);
                          if (sVar3 != 0) {
                            if ((local_128 == (short *)0x0) || (*local_128 == 4000)) {
                              FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
                            }
                            sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                                     (ulonglong)
                                                     (uint)(int)*(char *)(param_2[5] + 0x20),uVar8);
                            if (sVar3 != 0) {
                              if ((local_128 == (short *)0x0) || (*local_128 == 4000)) {
                                FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
                              }
                              sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                                       (ulonglong)
                                                       (uint)(int)*(char *)(param_2[5] + 0x21),uVar8
                                                      );
                              if (sVar3 != 0) {
                                if ((local_128 == (short *)0x0) ||
                                   ((ushort)(4000U - *local_128) < 0x804)) {
                                  FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
                                }
                                sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,param_2[5] + 0x22,
                                                         uVar8);
                                if (sVar3 != 0) {
                                  if (local_130 != (undefined ***)0x0) {
                                    (*(code *)(*local_130)[1])(local_130,local_128);
                                  }
                                  FUN_7ff7c8fc8090((longlong)plVar5,(longlong)&local_130);
                                  lVar1 = plVar5[0xd];
                                  (**(code **)(*param_1 + 0x38))(param_1);
                                  FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x176,
                                                   L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",
                                                   (char)lVar1);
                                  uVar6 = 1;
                                  goto LAB_7ff7c8f947c6;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        lVar1 = plVar5[0xd];
        (**(code **)(*param_1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x17d,
                         L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",
                         (char)lVar1);
LAB_7ff7c8f947c6:
        FUN_7ff7c8f82340(plVar5,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        FUN_7ff7c8fbfe60((longlong *)&local_130);
        return uVar6;
      }
      lVar1 = plVar5[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",299,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar5,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar6 = FUN_7ff7c8fbfe60((longlong *)&local_130);
      goto LAB_7ff7c8f94848;
    }
    lVar1 = plVar5[0xd];
    (**(code **)(*param_1 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x11c,
                     L"[channel], 0x%.16I64X, %I64d, send fail, sale_item is NULL, cmd:%d",
                     (char)lVar1);
  }
  iVar4 = FUN_7ff7c8f82340(plVar5,
                           L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                           ,0x34);
  uVar6 = CONCAT44(extraout_var,iVar4);
LAB_7ff7c8f94848:
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_14880  FUN_7ff7c8f94880  size=575 =====

ulonglong FUN_7ff7c8f94880(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqqq",0x16,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x199,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x193,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f94aa4;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x188,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f94aa4:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_14AC0  FUN_7ff7c8f94ac0  size=562 =====

ulonglong FUN_7ff7c8f94ac0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqq",0x19,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x1b5,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x1af,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f94cd7;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x1a4,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f94cd7:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_14D00  FUN_7ff7c8f94d00  size=664 =====

ulonglong FUN_7ff7c8f94d00(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_48 [4];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_48[1] = 0;
      local_48[0] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      FUN_7ff7c8fbfff0(local_48);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_48,"hqqhqossq",0x1c,param_2);
      local_res8 = local_48[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_48[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x1d1,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_48);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x1cb,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_48);
      goto LAB_7ff7c8f94f7a;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x1c0,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f94f7a:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_14FA0  FUN_7ff7c8f94fa0  size=575 =====

ulonglong FUN_7ff7c8f94fa0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqqq",0x1f,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x1ed,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x1e7,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f951c4;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x1dc,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f951c4:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_151E0  FUN_7ff7c8f951e0  size=588 =====

ulonglong FUN_7ff7c8f951e0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqqqq",0x22,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x209,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x203,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f95411;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x1f8,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f95411:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_15430  FUN_7ff7c8f95430  size=607 =====

ulonglong FUN_7ff7c8f95430(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqqqqq",0x25,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x225,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x21f,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f95671;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x214,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f95671:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_15690  FUN_7ff7c8f95690  size=575 =====

ulonglong FUN_7ff7c8f95690(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqqq",0x28,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x241,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x23b,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f958b4;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x230,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f958b4:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_158D0  FUN_7ff7c8f958d0  size=664 =====

ulonglong FUN_7ff7c8f958d0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_48 [4];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_48[1] = 0;
      local_48[0] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      FUN_7ff7c8fbfff0(local_48);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_48,"hqqhqossq",0x2b,param_2);
      local_res8 = local_48[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_48[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x25d,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_48);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",599,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_48);
      goto LAB_7ff7c8f95b4a;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x24c,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f95b4a:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_15B70  FUN_7ff7c8f95b70  size=575 =====

ulonglong FUN_7ff7c8f95b70(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqqq",0x2e,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x279,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x273,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f95d94;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x268,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f95d94:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_15DB0  FUN_7ff7c8f95db0  size=588 =====

ulonglong FUN_7ff7c8f95db0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqqqq",0x31,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x295,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x28f,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f95fe1;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x284,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f95fe1:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_16000  FUN_7ff7c8f96000  size=556 =====

ulonglong FUN_7ff7c8f96000(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_40 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_40[1] = 0;
      local_40[0] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      FUN_7ff7c8fbfff0(local_40);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqq",0x34,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x2b0,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x2aa,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8f96210;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x2a0,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f96210:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_16230  FUN_7ff7c8f96230  size=556 =====

ulonglong FUN_7ff7c8f96230(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_40 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_40[1] = 0;
      local_40[0] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      FUN_7ff7c8fbfff0(local_40);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqq",0x37,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x2cc,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x2c6,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8f96440;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",699,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f96440:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_16460  FUN_7ff7c8f96460  size=556 =====

ulonglong FUN_7ff7c8f96460(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_40 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_40[1] = 0;
      local_40[0] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      FUN_7ff7c8fbfff0(local_40);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqq",0x3a,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x2e8,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x2e2,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8f96670;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x2d7,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f96670:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_16690  FUN_7ff7c8f96690  size=556 =====

ulonglong FUN_7ff7c8f96690(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_40 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_40[1] = 0;
      local_40[0] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      FUN_7ff7c8fbfff0(local_40);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqq",0x3d,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x304,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x2fe,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8f968a0;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x2f3,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f968a0:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_168C0  FUN_7ff7c8f968c0  size=562 =====

ulonglong FUN_7ff7c8f968c0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqq",0x40,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",800,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x31a,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f96ad7;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x30f,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f96ad7:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_16B00  FUN_7ff7c8f96b00  size=556 =====

ulonglong FUN_7ff7c8f96b00(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_40 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_40[1] = 0;
      local_40[0] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      FUN_7ff7c8fbfff0(local_40);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqq",0x43,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x33b,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x335,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8f96d10;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x32b,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f96d10:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_16D30  FUN_7ff7c8f96d30  size=705 =====

ulonglong FUN_7ff7c8f96d30(longlong *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
LAB_7ff7c8f96f83:
    (**(code **)(*param_1 + 0x38))();
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x346,
                             L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7
                            );
    if (plVar4 == (longlong *)0x0) goto LAB_7ff7c8f96fd3;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (!bVar2) {
      uVar7 = (undefined1)plVar4[0xd];
      goto LAB_7ff7c8f96f83;
    }
    if ((param_2 != 0) && (param_4 != 0)) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqhqQQqc",4,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x35c,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x356,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f96fd3;
    }
    lVar1 = plVar4[0xd];
    (**(code **)(*param_1 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x34c,
                     L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",(char)lVar1);
  }
  iVar3 = FUN_7ff7c8f82340(plVar4,
                           L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                           ,0x34);
  uVar5 = CONCAT44(extraout_var,iVar3);
LAB_7ff7c8f96fd3:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_17000  FUN_7ff7c8f97000  size=648 =====

ulonglong FUN_7ff7c8f97000(longlong *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar7 = 0;
LAB_7ff7c8f9721d:
    (**(code **)(*param_1 + 0x38))();
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x368,
                             L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7
                            );
    if (plVar4 == (longlong *)0x0) goto LAB_7ff7c8f9726d;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (!bVar2) {
      uVar7 = (undefined1)plVar4[0xd];
      goto LAB_7ff7c8f9721d;
    }
    if ((param_2 != 0) && (param_4 != 0)) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqhq",7,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x37e,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x378,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8f9726d;
    }
    lVar1 = plVar4[0xd];
    (**(code **)(*param_1 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x36e,
                     L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",(char)lVar1);
  }
  iVar3 = FUN_7ff7c8f82340(plVar4,
                           L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                           ,0x34);
  uVar5 = CONCAT44(extraout_var,iVar3);
LAB_7ff7c8f9726d:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_17290  FUN_7ff7c8f97290  size=975 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8f97290(longlong *param_1,longlong param_2,undefined8 param_3,longlong param_4,
                          longlong param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  undefined1 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined1 auStack_188 [32];
  longlong local_140 [5];
  undefined8 local_118;
  undefined **local_108;
  char *local_100;
  undefined8 local_f8;
  undefined8 auStack_f0 [3];
  int aiStack_d8 [10];
  int aiStack_b0 [18];
  int local_68;
  ulonglong local_58;
  
  local_118 = 0xfffffffffffffffe;
  local_58 = DAT_7ff7c9014020 ^ (ulonglong)auStack_188;
  plVar3 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar3 == (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))();
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x38b,
                             L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",0);
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar3 + 3);
    if (((int)plVar3[10] == 5) && (*(longlong *)(plVar3[8] + 8) != -1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar3 + 3);
    if (bVar1) {
      if ((param_2 != 0) && (param_4 != 0)) {
        local_140[1] = 0;
        local_140[0] = 0;
        local_140[2] = 0;
        local_140[3] = 0;
        local_100 = "hqhqCq;";
        local_f8 = 7;
        local_108 = &PTR_LAB_7ff7c8fdd070;
        aiStack_d8[3] = -1;
        local_68 = -1;
        FUN_7ff7c8fbfff0(local_140);
        uVar4 = FUN_7ff7c8fc0210((longlong)local_140,(longlong *)&local_108,4,10);
        if ((short)uVar4 != 0) {
          FUN_7ff7c8fc0870((longlong)&local_108,(longlong)local_140);
          lVar7 = 0;
          if (0 < (longlong)param_6) {
            do {
              uVar4 = FUN_7ff7c8fc0210((longlong)local_140,(longlong *)&local_108,1,
                                       *(undefined8 *)(param_5 + lVar7 * 8));
              if ((short)uVar4 == 0) {
                lVar7 = plVar3[0xd];
                (**(code **)(*param_1 + 0x38))();
                FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x3a8,
                                 L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",
                                 (char)lVar7);
                FUN_7ff7c8f82340(plVar3,
                                 L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                                 ,0x34);
                uVar4 = FUN_7ff7c8fbfe60(local_140);
                goto LAB_7ff7c8f9763d;
              }
              if (local_68 < 0) {
                local_f8 = CONCAT44(aiStack_d8[aiStack_d8[3]] + 1,(undefined4)local_f8);
              }
              else {
                aiStack_b0[(longlong)local_68 * 8] = aiStack_d8[aiStack_d8[3]] + 1;
              }
              *(short *)auStack_f0[aiStack_d8[3]] = *(short *)auStack_f0[aiStack_d8[3]] + 1;
              lVar7 = lVar7 + 1;
            } while (lVar7 < param_6);
          }
          FUN_7ff7c8fc0b40((longlong *)&local_108);
          lVar7 = local_140[2];
          FUN_7ff7c8fcc190(local_140[2],(longlong *)plVar3[0x21],(longlong *)plVar3[0x24]);
          local_140[4] = lVar7;
          (*(code *)0x7ffe26c0d780)(plVar3 + 3);
          FUN_7ff7c8fc84e0((longlong)plVar3,local_140 + 4);
          (*(code *)0x7ffe26c0d880)(plVar3 + 3);
          lVar7 = plVar3[0xd];
          (**(code **)(*param_1 + 0x38))(param_1);
          FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x3b1,
                           L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar7);
          FUN_7ff7c8f82340(plVar3,
                           L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                           ,0x34);
          uVar5 = FUN_7ff7c8fbfe60(local_140);
          return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
        }
        lVar7 = plVar3[0xd];
        (**(code **)(*param_1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x3a0,
                         L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",
                         (char)lVar7);
        FUN_7ff7c8f82340(plVar3,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar4 = FUN_7ff7c8fbfe60(local_140);
        goto LAB_7ff7c8f9763d;
      }
      uVar6 = (undefined1)plVar3[0xd];
      (**(code **)(*param_1 + 0x38))();
      uVar8 = 0x396;
    }
    else {
      uVar6 = (undefined1)plVar3[0xd];
      (**(code **)(*param_1 + 0x38))();
      uVar8 = 0x390;
    }
    FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",uVar8,
                     L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar6);
    iVar2 = FUN_7ff7c8f82340(plVar3,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar4 = CONCAT44(extraout_var,iVar2);
  }
LAB_7ff7c8f9763d:
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_17660  FUN_7ff7c8f97660  size=639 =====

ulonglong FUN_7ff7c8f97660(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 extraout_var;
  undefined8 uVar6;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))();
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x3be,
                             L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",0);
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqhq",0x46,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 == 0) {
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x3cc,
                         L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",
                         (char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar5 = FUN_7ff7c8fbfe60(local_50);
        uVar5 = uVar5 & 0xffffffffffffff00;
      }
      else {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x3d2,
                         L"[channel], 0x%.16I64X, %I64d, send ok, cmd:%d, tid:0x%.16I64X, wid:%d, pc-id:0x%.16I64X"
                         ,(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        uVar5 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
    }
    else {
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x3c3,
                       L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",(char)lVar1
                      );
      iVar3 = FUN_7ff7c8f82340(plVar4,
                               L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                               ,0x34);
      uVar5 = CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
    }
  }
  return uVar5;
}



// ===== sub_178E0  FUN_7ff7c8f978e0  size=1037 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8f978e0(longlong *param_1)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong in_stack_00000028;
  int in_stack_00000030;
  undefined1 auStack_1b8 [32];
  longlong local_140 [5];
  undefined8 local_118;
  undefined **local_108;
  char *local_100;
  undefined8 local_f8;
  undefined8 auStack_f0 [3];
  int aiStack_d8 [10];
  int aiStack_b0 [18];
  int local_68;
  ulonglong local_58;
  
  local_118 = 0xfffffffffffffffe;
  local_58 = DAT_7ff7c9014020 ^ (ulonglong)auStack_1b8;
  plVar3 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar3 == (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))();
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x3df,
                             L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",0);
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar3 + 3);
    if (((int)plVar3[10] == 5) && (*(longlong *)(plVar3[8] + 8) != -1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar3 + 3);
    if (bVar1) {
      local_100 = "hqhqCQqq;";
      local_f8 = 9;
      local_108 = &PTR_LAB_7ff7c8fdd070;
      aiStack_d8[3] = -1;
      local_68 = -1;
      local_140[1] = 0;
      local_140[0] = 0;
      local_140[2] = 0;
      local_140[3] = 0;
      FUN_7ff7c8fbfff0(local_140);
      uVar4 = FUN_7ff7c8fc0210((longlong)local_140,(longlong *)&local_108,4,0x49);
      if ((short)uVar4 == 0) {
        lVar7 = plVar3[0xd];
        (**(code **)(*param_1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x3ef,
                         L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",
                         (char)lVar7);
        FUN_7ff7c8f82340(plVar3,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar4 = FUN_7ff7c8fbfe60(local_140);
        uVar4 = uVar4 & 0xffffffffffffff00;
      }
      else {
        FUN_7ff7c8fc0870((longlong)&local_108,(longlong)local_140);
        if (in_stack_00000028 != 0) {
          lVar7 = 0;
          if (0 < (longlong)in_stack_00000030) {
            lVar6 = in_stack_00000028 + 8;
            do {
              uVar4 = FUN_7ff7c8fc0210((longlong)local_140,(longlong *)&local_108,3,
                                       (ulonglong)(uint)(int)*(char *)(lVar6 + -8));
              if ((short)uVar4 == 0) {
                lVar7 = plVar3[0xd];
                (**(code **)(*param_1 + 0x38))();
                FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x3fc,
                                 L"[channel], 0x%.16I64X, %I64d, send fail, compose reservation-list fail, cmd:%d"
                                 ,(char)lVar7);
                FUN_7ff7c8f82340(plVar3,
                                 L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                                 ,0x34);
                uVar4 = FUN_7ff7c8fbfe60(local_140);
                return uVar4 & 0xffffffffffffff00;
              }
              if (local_68 < 0) {
                local_f8 = CONCAT44(aiStack_d8[aiStack_d8[3]] + 1,(undefined4)local_f8);
              }
              else {
                aiStack_b0[(longlong)local_68 * 8] = aiStack_d8[aiStack_d8[3]] + 1;
              }
              *(short *)auStack_f0[aiStack_d8[3]] = *(short *)auStack_f0[aiStack_d8[3]] + 1;
              lVar7 = lVar7 + 1;
              lVar6 = lVar6 + 0x18;
            } while (lVar7 < in_stack_00000030);
          }
        }
        FUN_7ff7c8fc0b40((longlong *)&local_108);
        lVar7 = local_140[2];
        FUN_7ff7c8fcc190(local_140[2],(longlong *)plVar3[0x21],(longlong *)plVar3[0x24]);
        local_140[4] = lVar7;
        (*(code *)0x7ffe26c0d780)(plVar3 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar3,local_140 + 4);
        (*(code *)0x7ffe26c0d880)(plVar3 + 3);
        lVar7 = plVar3[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerChannel.cpp",0x406,
                         L"[channel], 0x%.16I64X, %I64d, send ok, cmd:%d, tid:0x%.16I64X, wid:%d, pc-id:0x%.16I64X, reservation-list-count:%d"
                         ,(char)lVar7);
        FUN_7ff7c8f82340(plVar3,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar5 = FUN_7ff7c8fbfe60(local_140);
        uVar4 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
    }
    else {
      lVar7 = plVar3[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerChannel.cpp",0x3e4,
                       L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",(char)lVar7
                      );
      iVar2 = FUN_7ff7c8f82340(plVar3,
                               L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                               ,0x34);
      uVar4 = CONCAT44(extraout_var,iVar2) & 0xffffffffffffff00;
    }
  }
  return uVar4;
}


