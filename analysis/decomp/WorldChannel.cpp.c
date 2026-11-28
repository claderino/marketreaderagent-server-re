// #### module: WorldChannel.cpp   (51 functions) ####

// ===== sub_370C0  FUN_7ff7c8fb70c0  size=556 =====

ulonglong FUN_7ff7c8fb70c0(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqq",0xe,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",599,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x251,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb72d0;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x247,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb72d0:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_372F0  FUN_7ff7c8fb72f0  size=561 =====

ulonglong FUN_7ff7c8fb72f0(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0xf,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x272,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x26c,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb7505;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x262,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb7505:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_37530  FUN_7ff7c8fb7530  size=538 =====

ulonglong FUN_7ff7c8fb7530(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hq",0x11,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x28d,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x287,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb7733;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x27d,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb7733:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_37750  FUN_7ff7c8fb7750  size=561 =====

ulonglong FUN_7ff7c8fb7750(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x12,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x2a8,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x2a2,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb7965;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x298,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb7965:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_37990  FUN_7ff7c8fb7990  size=538 =====

ulonglong FUN_7ff7c8fb7990(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hq",0x14,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x2c3,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x2bd,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb7b93;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x2b3,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb7b93:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_37BB0  FUN_7ff7c8fb7bb0  size=561 =====

ulonglong FUN_7ff7c8fb7bb0(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x15,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x2de,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x2d8,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb7dc5;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x2ce,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb7dc5:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_37DF0  FUN_7ff7c8fb7df0  size=538 =====

ulonglong FUN_7ff7c8fb7df0(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hq",0x17,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x2f9,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x2f3,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb7ff3;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x2e9,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb7ff3:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_38010  FUN_7ff7c8fb8010  size=561 =====

ulonglong FUN_7ff7c8fb8010(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x18,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x314,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x30e,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb8225;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x304,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb8225:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_38250  FUN_7ff7c8fb8250  size=538 =====

ulonglong FUN_7ff7c8fb8250(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hq",0x1a,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x32f,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x329,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb8453;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",799,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb8453:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_38470  FUN_7ff7c8fb8470  size=561 =====

ulonglong FUN_7ff7c8fb8470(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x1b,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x34a,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x344,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb8685;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x33a,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb8685:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_386B0  FUN_7ff7c8fb86b0  size=556 =====

ulonglong FUN_7ff7c8fb86b0(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqq",0x1d,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x365,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x35f,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb88c0;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x355,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb88c0:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_388E0  FUN_7ff7c8fb88e0  size=561 =====

ulonglong FUN_7ff7c8fb88e0(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x1e,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x380,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x37a,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb8af5;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x370,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb8af5:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_38B20  FUN_7ff7c8fb8b20  size=538 =====

ulonglong FUN_7ff7c8fb8b20(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hq",0x20,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x39b,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x395,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb8d23;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x38b,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb8d23:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_38D40  FUN_7ff7c8fb8d40  size=561 =====

ulonglong FUN_7ff7c8fb8d40(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x21,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x3b6,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x3b0,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb8f55;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x3a6,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb8f55:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_38F80  FUN_7ff7c8fb8f80  size=538 =====

ulonglong FUN_7ff7c8fb8f80(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hq",0x23,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x3d1,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x3cb,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb9183;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x3c1,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb9183:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_391A0  FUN_7ff7c8fb91a0  size=561 =====

ulonglong FUN_7ff7c8fb91a0(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x24,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x3ec,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x3e6,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb93b5;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x3dc,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb93b5:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_393E0  FUN_7ff7c8fb93e0  size=538 =====

ulonglong FUN_7ff7c8fb93e0(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hq",0x26,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x407,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x401,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb95e3;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x3f7,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb95e3:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_39600  FUN_7ff7c8fb9600  size=561 =====

ulonglong FUN_7ff7c8fb9600(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x27,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x422,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x41c,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb9815;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x412,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb9815:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_39840  FUN_7ff7c8fb9840  size=538 =====

ulonglong FUN_7ff7c8fb9840(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hq",0x29,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x43d,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x437,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb9a43;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x42d,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb9a43:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_39A60  FUN_7ff7c8fb9a60  size=561 =====

ulonglong FUN_7ff7c8fb9a60(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x2a,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x458,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x452,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb9c75;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x448,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb9c75:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_39CA0  FUN_7ff7c8fb9ca0  size=556 =====

ulonglong FUN_7ff7c8fb9ca0(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqq",0x2c,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x473,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x46d,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fb9eb0;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x463,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fb9eb0:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_39ED0  FUN_7ff7c8fb9ed0  size=561 =====

ulonglong FUN_7ff7c8fb9ed0(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x2d,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x48e,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x488,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fba0e5;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x47e,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fba0e5:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_3A110  FUN_7ff7c8fba110  size=538 =====

ulonglong FUN_7ff7c8fba110(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hq",0x2f,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x4a9,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x4a3,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fba313;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x499,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fba313:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_3A330  FUN_7ff7c8fba330  size=561 =====

ulonglong FUN_7ff7c8fba330(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x30,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x4c4,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x4be,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fba545;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x4b4,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fba545:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_3A570  FUN_7ff7c8fba570  size=538 =====

ulonglong FUN_7ff7c8fba570(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hq",0x32,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x4df,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x4d9,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fba773;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x4cf,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fba773:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_3A790  FUN_7ff7c8fba790  size=561 =====

ulonglong FUN_7ff7c8fba790(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqE",0x33,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x4fa,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x4f4,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar1)
      ;
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_40);
      goto LAB_7ff7c8fba9a5;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x4ea,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fba9a5:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_3A9D0  FUN_7ff7c8fba9d0  size=1831 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fba9d0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  bool bVar2;
  short sVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 extraout_var;
  undefined1 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong in_stack_00000040;
  short in_stack_00000048;
  undefined1 auStack_1a8 [32];
  byte local_168;
  longlong local_158 [2];
  undefined4 local_148 [2];
  undefined ***local_140;
  short *local_138;
  longlong local_130;
  undefined8 local_128;
  undefined **local_120;
  undefined2 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined **local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 auStack_e8 [3];
  int aiStack_d0 [10];
  int local_a8 [18];
  int local_60;
  ulonglong local_58;
  
  local_158[1] = 0xfffffffffffffffe;
  local_58 = DAT_7ff7c9014020 ^ (ulonglong)auStack_1a8;
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar6 = 0;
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
      local_138 = (short *)0x0;
      local_140 = (undefined ***)0x0;
      local_130 = 0;
      local_128 = 0;
      local_120 = &PTR_FUN_7ff7c8fdd0b0;
      local_110 = 0;
      local_108 = 0;
      local_f8 = 0;
      local_f0 = 0;
      local_100 = &PTR_LAB_7ff7c8fdd070;
      aiStack_d0[3] = -1;
      local_60 = -1;
      local_148[0] = 0;
      local_118 = 5;
      FUN_7ff7c8f81040((longlong)&local_100,"hiqqQQqcCqQqqqiQihiis;",2);
      local_140 = &local_120;
      FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
      sVar3 = FUN_7ff7c8f93440((longlong)local_148,6,param_2,param_3);
      if (sVar3 != 0) {
        local_168 = 0;
        if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 2)) {
          FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
        }
        FUN_7ff7c8fc0870((longlong)&local_100,(longlong)&local_140);
        iVar7 = 0;
        if (0 < in_stack_00000048) {
          plVar8 = (longlong *)(in_stack_00000040 + 0x30);
          do {
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,plVar8[-6],param_3);
            if (sVar3 == 0) {
LAB_7ff7c8fbaf6f:
              lVar1 = plVar4[0xd];
              (**(code **)(*param_1 + 0x38))();
              FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x5e1,
                               L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",
                               (char)lVar1);
              goto LAB_7ff7c8fbb055;
            }
            if ((local_138 == (short *)0x0) || (*local_138 == 4000)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)(uint)(int)(char)plVar8[-5],
                                     param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbaf6f;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,plVar8[-4],param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbaf6f;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,plVar8[-3],param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbaf6f;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,plVar8[-2],param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbaf6f;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(plVar8 + -1),param_3
                                    );
            if (sVar3 == 0) goto LAB_7ff7c8fbaf6f;
            if ((local_138 == (short *)0x0) || (*local_138 == 4000)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)(uint)(int)*(char *)*plVar8,
                                     param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbaf6f;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(*plVar8 + 4),param_3
                                    );
            if (sVar3 == 0) goto LAB_7ff7c8fbaf6f;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 2)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,
                                     (ulonglong)(uint)(int)*(short *)(*plVar8 + 8),param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbaf6f;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(*plVar8 + 0xc),
                                     param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbaf6f;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(*plVar8 + 0x10),
                                     param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbaf6f;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 0x804)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,*plVar8 + 0x14,param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbaf6f;
            if (local_60 < 0) {
              local_f0 = CONCAT44(aiStack_d0[aiStack_d0[3]] + 1,(undefined4)local_f0);
            }
            else {
              local_a8[(longlong)local_60 * 8] = aiStack_d0[aiStack_d0[3]] + 1;
            }
            *(short *)auStack_e8[aiStack_d0[3]] = *(short *)auStack_e8[aiStack_d0[3]] + 1;
            iVar7 = iVar7 + 1;
            plVar8 = plVar8 + 7;
          } while (iVar7 < in_stack_00000048);
        }
        FUN_7ff7c8fc0b40((longlong *)&local_100);
        if (local_140 != (undefined ***)0x0) {
          (*(code *)(*local_140)[1])(local_140,local_138);
        }
        FUN_7ff7c8fcc190(local_130,(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        local_158[0] = local_130;
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,local_158);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        local_168 = 1;
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x5df,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d, game-tid:%I64d",(char)lVar1);
LAB_7ff7c8fbb055:
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        FUN_7ff7c8fbfe60((longlong *)&local_140);
        return (ulonglong)local_168;
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x58c,
                       L"[channel], 0x%.16I64X, %I64d, packet compose fail, cmd:%d",(char)lVar1);
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60((longlong *)&local_140);
      goto LAB_7ff7c8fbb0d5;
    }
    uVar6 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x582,
                           L"[channel], 0x%.16I64X, %I64d, send fail, cmd:%d",uVar6);
  if (plVar4 != (longlong *)0x0) {
    iVar7 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar7);
  }
LAB_7ff7c8fbb0d5:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_3B100  FUN_7ff7c8fbb100  size=648 =====

ulonglong FUN_7ff7c8fbb100(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqQQqcE",6,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x5fc,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d, seller-pcdbid:0x%.16I64X, reason:%d"
                         ,(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x5f6,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d, seller-pcdbid:0x%.16I64X"
                       ,(char)lVar1);
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8fbb365;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x5ec,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fbb365:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_3B390  FUN_7ff7c8fbb390  size=1924 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fbb390(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                          short param_5)

{
  longlong lVar1;
  bool bVar2;
  short sVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined1 uVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined1 auStack_1a8 [32];
  longlong local_160 [3];
  undefined4 local_148 [2];
  undefined ***local_140;
  short *local_138;
  longlong local_130;
  undefined8 local_128;
  undefined **local_120;
  undefined2 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined **local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 auStack_e8 [3];
  int aiStack_d0 [10];
  int local_a8 [18];
  int local_60;
  ulonglong local_58;
  
  local_160[1] = 0xfffffffffffffffe;
  local_58 = DAT_7ff7c9014020 ^ (ulonglong)auStack_1a8;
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
      local_138 = (short *)0x0;
      local_140 = (undefined ***)0x0;
      local_130 = 0;
      local_128 = 0;
      local_120 = &PTR_FUN_7ff7c8fdd0b0;
      local_110 = 0;
      local_108 = 0;
      local_f8 = 0;
      local_f0 = 0;
      local_100 = &PTR_LAB_7ff7c8fdd070;
      aiStack_d0[3] = -1;
      local_60 = -1;
      local_148[0] = 0;
      local_118 = 8;
      FUN_7ff7c8f81040((longlong)&local_100,"hiqqCqqqhsqqiQihiis;",2);
      local_140 = &local_120;
      FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
      sVar3 = FUN_7ff7c8f93440((longlong)local_148,2,param_2,param_3);
      if (sVar3 != 0) {
        if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 2)) {
          FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
        }
        FUN_7ff7c8fc0870((longlong)&local_100,(longlong)&local_140);
        iVar9 = 0;
        if (0 < param_5) {
          puVar8 = (undefined8 *)(param_4 + 0x10);
          do {
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,puVar8[-2],param_3);
            if (sVar3 == 0) {
LAB_7ff7c8fbb988:
              lVar1 = plVar4[0xd];
              (**(code **)(*param_1 + 0x38))();
              FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x670,
                               L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",
                               (char)lVar1);
              goto LAB_7ff7c8fbba75;
            }
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,puVar8[-1],param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,*puVar8,param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 2)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,
                                     (ulonglong)(uint)(int)*(short *)(puVar8 + 1),param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 0x42)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,(longlong)puVar8 + 10,param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,puVar8[10],param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,puVar8[0xb],param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(puVar8 + 0xc),
                                     param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || (*local_138 == 4000)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,
                                     (ulonglong)(uint)(int)*(char *)puVar8[0xd],param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(puVar8[0xd] + 4),
                                     param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 2)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,
                                     (ulonglong)(uint)(int)*(short *)(puVar8[0xd] + 8),param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(puVar8[0xd] + 0xc),
                                     param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(puVar8[0xd] + 0x10),
                                     param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 0x804)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_148,1,puVar8[0xd] + 0x14,param_3);
            if (sVar3 == 0) goto LAB_7ff7c8fbb988;
            if (local_60 < 0) {
              local_f0 = CONCAT44(aiStack_d0[aiStack_d0[3]] + 1,(undefined4)local_f0);
            }
            else {
              local_a8[(longlong)local_60 * 8] = aiStack_d0[aiStack_d0[3]] + 1;
            }
            *(short *)auStack_e8[aiStack_d0[3]] = *(short *)auStack_e8[aiStack_d0[3]] + 1;
            iVar9 = iVar9 + 1;
            puVar8 = puVar8 + 0x10;
          } while (iVar9 < param_5);
        }
        FUN_7ff7c8fc0b40((longlong *)&local_100);
        if (local_140 != (undefined ***)0x0) {
          (*(code *)(*local_140)[1])(local_140,local_138);
        }
        FUN_7ff7c8fcc190(local_130,(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        local_160[0] = local_130;
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,local_160);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x66e,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d, game-tid:%I64d",(char)lVar1);
LAB_7ff7c8fbba75:
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60((longlong *)&local_140);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x60f,
                       L"[channel], 0x%.16I64X, %I64d, packet compose fail, cmd:%d",(char)lVar1);
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60((longlong *)&local_140);
      goto LAB_7ff7c8fbbaf2;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x606,
                           L"[channel], 0x%.16I64X, %I64d, send fail, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar9 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar9);
  }
LAB_7ff7c8fbbaf2:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_3BB20  FUN_7ff7c8fbbb20  size=588 =====

ulonglong FUN_7ff7c8fbbb20(longlong *param_1,undefined8 param_2)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqE",9,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x68b,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d, bidder-pcdbid:0x%.16I64X, reason:%d"
                         ,(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x685,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d, bidder-pcdbid:0x%.16I64X"
                       ,(char)lVar1);
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8fbbd4e;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x67b,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8fbbd4e:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_3BD70  FUN_7ff7c8fbbd70  size=977 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fbbd70(longlong *param_1,undefined8 param_2,undefined8 param_3,
                          undefined8 *param_4,short param_5)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 extraout_var;
  undefined8 uVar6;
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
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))();
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x696,
                             L"[channel], 0x%.16I64X, %I64d, send fail, cmd:%d",0);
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
      local_140[1] = 0;
      local_140[0] = 0;
      local_140[2] = 0;
      local_140[3] = 0;
      local_100 = "hqqCqQ;";
      local_f8 = 7;
      local_108 = &PTR_LAB_7ff7c8fdd070;
      aiStack_d8[3] = -1;
      local_68 = -1;
      FUN_7ff7c8fbfff0(local_140);
      uVar5 = FUN_7ff7c8fc0210((longlong)local_140,(longlong *)&local_108,3,0xb);
      if ((short)uVar5 == 0) {
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x6a4,
                         L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d, bidder-pcdbid:0x%.16I64X"
                         ,(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar5 = FUN_7ff7c8fbfe60(local_140);
        uVar5 = uVar5 & 0xffffffffffffff00;
      }
      else {
        FUN_7ff7c8fc0870((longlong)&local_108,(longlong)local_140);
        iVar3 = 0;
        if (0 < param_5) {
          do {
            uVar5 = FUN_7ff7c8fc0210((longlong)local_140,(longlong *)&local_108,2,*param_4);
            if ((short)uVar5 == 0) {
              lVar1 = plVar4[0xd];
              (**(code **)(*param_1 + 0x38))(param_1);
              FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x6ac,
                               L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d, bidder-pcdbid:0x%.16I64X"
                               ,(char)lVar1);
              FUN_7ff7c8f82340(plVar4,
                               L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                               ,0x34);
              uVar5 = FUN_7ff7c8fbfe60(local_140);
              return uVar5 & 0xffffffffffffff00;
            }
            if (local_68 < 0) {
              local_f8 = CONCAT44(aiStack_d8[aiStack_d8[3]] + 1,(undefined4)local_f8);
            }
            else {
              aiStack_b0[(longlong)local_68 * 8] = aiStack_d8[aiStack_d8[3]] + 1;
            }
            *(short *)auStack_f0[aiStack_d8[3]] = *(short *)auStack_f0[aiStack_d8[3]] + 1;
            iVar3 = iVar3 + 1;
            param_4 = param_4 + 2;
          } while (iVar3 < param_5);
        }
        FUN_7ff7c8fc0b40((longlong *)&local_108);
        lVar1 = local_140[2];
        FUN_7ff7c8fcc190(local_140[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        local_140[4] = lVar1;
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,local_140 + 4);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x6b5,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d, bidder-pcdbid:0x%.16I64X",
                         (char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_140);
        uVar5 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
    }
    else {
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x69a,
                       L"[channel], 0x%.16I64X, %I64d, send fail, cmd:%d",(char)lVar1);
      iVar3 = FUN_7ff7c8f82340(plVar4,
                               L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                               ,0x34);
      uVar5 = CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
    }
  }
  return uVar5;
}



// ===== sub_3C150  FUN_7ff7c8fbc150  size=644 =====

ulonglong FUN_7ff7c8fbc150(longlong *param_1,undefined8 param_2)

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
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x6c0,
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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqE",0xc,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 == 0) {
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x6cd,
                         L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d, bidder-pcdbid:0x%.16I64X, fail-reason:%d"
                         ,(char)lVar1);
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
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x6d3,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d, bidder-pcdbid:0x%.16I64X, fail-reason:%d"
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
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x6c4,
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



// ===== sub_3C3E0  FUN_7ff7c8fbc3e0  size=2080 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fbc3e0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4
                          ,undefined8 param_5,longlong param_6,int param_7)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 extraout_var;
  undefined8 uVar6;
  longlong lVar7;
  short *psVar8;
  undefined1 auStack_1f8 [32];
  longlong local_168;
  longlong lStack_160;
  undefined8 local_158;
  undefined4 local_148 [2];
  undefined ***local_140;
  short *local_138;
  longlong local_130;
  undefined8 local_128;
  undefined **local_120;
  undefined2 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined **local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 auStack_e8 [3];
  int aiStack_d0 [10];
  int aiStack_a8 [18];
  int local_60;
  ulonglong local_58;
  
  local_158 = 0xfffffffffffffffe;
  local_58 = DAT_7ff7c9014020 ^ (ulonglong)auStack_1f8;
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x6de,
                             L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",0);
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar1) {
      local_138 = (short *)0x0;
      local_140 = (undefined ***)0x0;
      local_130 = 0;
      local_128 = 0;
      local_120 = &PTR_FUN_7ff7c8fdd0b0;
      local_110 = 0;
      local_108 = 0;
      local_f8 = 0;
      local_f0 = 0;
      local_100 = &PTR_LAB_7ff7c8fdd070;
      aiStack_d0[3] = -1;
      local_60 = -1;
      local_148[0] = 0;
      local_118 = 0x35;
      FUN_7ff7c8f81040((longlong)&local_100,"hioqQiqqqQiqqqCqQhsqqqqQqiQiis;",2);
      local_140 = &local_120;
      FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
      local_168 = *param_2;
      lStack_160 = param_2[1];
      sVar2 = FUN_7ff7c8f93440((longlong)local_148,0xc,&local_168,param_3);
      if (sVar2 != 0) {
        if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 2)) {
          FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
        }
        FUN_7ff7c8fc0870((longlong)&local_100,(longlong)&local_140);
        lVar7 = 0;
        if (0 < (longlong)param_7) {
          psVar8 = (short *)(param_6 + 10);
          do {
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar8 + -5),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || (*local_138 == 4000)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)(uint)(int)(char)psVar8[-1],
                                     param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 2)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)(uint)(int)*psVar8,param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 0x44)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,psVar8 + 1,param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar8 + 0x23),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar8 + 0x27),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar8 + 0x2b),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar8 + 0x2f),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || (*local_138 == 4000)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)(uint)(int)(char)psVar8[0x33],
                                     param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar8 + 0x37),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(psVar8 + 0x3b),
                                     param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || (*local_138 == 4000)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)(uint)(int)(char)psVar8[0x3d],
                                     param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(psVar8 + 0x3f),
                                     param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(psVar8 + 0x41),
                                     param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 0x804)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,psVar8 + 0x43,param_3);
            if (sVar2 == 0) goto LAB_7ff7c8fbcb98;
            if (local_60 < 0) {
              local_f0 = CONCAT44(aiStack_d0[aiStack_d0[3]] + 1,(undefined4)local_f0);
            }
            else {
              aiStack_a8[(longlong)local_60 * 8] = aiStack_d0[aiStack_d0[3]] + 1;
            }
            *(short *)auStack_e8[aiStack_d0[3]] = *(short *)auStack_e8[aiStack_d0[3]] + 1;
            lVar7 = lVar7 + 1;
            psVar8 = psVar8 + 0x44c;
          } while (lVar7 < param_7);
        }
        FUN_7ff7c8fc0b40((longlong *)&local_100);
        if (local_140 != (undefined ***)0x0) {
          (*(code *)(*local_140)[1])(local_140,local_138);
        }
        FUN_7ff7c8fcc190(local_130,(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        local_168 = local_130;
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_168);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x74e,
                         L"send ok, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X"
                         ,0x35);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60((longlong *)&local_140);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
LAB_7ff7c8fbcb98:
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x755,L"send fail, compose fail, cmd:%d",0x35);
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60((longlong *)&local_140);
    }
    else {
      lVar7 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))(param_1);
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x6e3,
                       L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",(char)lVar7
                      );
      iVar3 = FUN_7ff7c8f82340(plVar4,
                               L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                               ,0x34);
      uVar5 = CONCAT44(extraout_var,iVar3);
    }
  }
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_3CC00  FUN_7ff7c8fbcc00  size=1291 =====

ulonglong FUN_7ff7c8fbcc00(longlong *param_1,undefined8 *param_2,undefined8 param_3)

{
  bool bVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 extraout_var;
  undefined8 uVar6;
  longlong *local_res8;
  undefined8 *local_res10;
  undefined8 local_res18;
  longlong local_88 [2];
  longlong *local_78;
  undefined8 local_70;
  longlong local_68;
  longlong *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = param_3;
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  local_58 = plVar4;
  if (plVar4 == (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x75f,
                             L"[channel], 0x%.16I64X, %I64d, send fail, invalid session, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, pcdbid:0x%.16I64X, reason:%d"
                             ,0);
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar4 + 3);
    if (((int)plVar4[10] == 5) && (*(longlong *)(plVar4[8] + 8) != -1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar4 + 3);
    if (bVar1) {
      local_88[1] = 0;
      local_88[0] = 0;
      local_78 = (longlong *)0x0;
      local_70 = 0;
      FUN_7ff7c8fbfff0(local_88);
      local_58 = (longlong *)*param_2;
      uStack_50 = param_2[1];
      uVar5 = FUN_7ff7c8fc0150((longlong)local_88,"hoqE",0x36,&local_58);
      plVar2 = local_78;
      if ((short)uVar5 == 0) {
        FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x76e,
                         L"send fail, compose fail, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, pcdbid:0x%.16I64X, reason:%d"
                         ,0x36);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar5 = FUN_7ff7c8fbfe60(local_88);
        uVar5 = uVar5 & 0xffffffffffffff00;
      }
      else {
        FUN_7ff7c8fcc190((longlong)local_78,(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        local_res8 = plVar2;
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,(longlong *)&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x774,
                         L"send ok, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, pcdbid:0x%.16I64X, reason:%d"
                         ,0x36);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_88);
        uVar5 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
    }
    else {
      local_68 = plVar4[0xd];
      (**(code **)(*local_res8 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x764,
                       L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, pcdbid:0x%.16I64X, reason:%d"
                       ,(char)local_68);
      iVar3 = FUN_7ff7c8f82340(local_58,
                               L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                               ,0x34);
      uVar5 = CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
    }
  }
  return uVar5;
}



// ===== sub_3D110  FUN_7ff7c8fbd110  size=956 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fbd110(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                          int param_5)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStack_198 [32];
  longlong local_140 [5];
  longlong local_118 [2];
  undefined **local_108;
  char *local_100;
  undefined8 local_f8;
  undefined8 auStack_f0 [3];
  int aiStack_d8 [10];
  int aiStack_b0 [18];
  int local_68;
  ulonglong local_58;
  
  local_118[1] = 0xfffffffffffffffe;
  local_58 = DAT_7ff7c9014020 ^ (ulonglong)auStack_198;
  local_140[4] = param_3;
  plVar3 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar3 == (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))();
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x780,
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
      local_100 = "hqqCQqq;";
      local_f8 = 8;
      local_108 = &PTR_LAB_7ff7c8fdd070;
      aiStack_d8[3] = -1;
      local_68 = -1;
      local_140[1] = 0;
      local_140[0] = 0;
      local_140[2] = 0;
      local_140[3] = 0;
      FUN_7ff7c8fbfff0(local_140);
      uVar4 = FUN_7ff7c8fc0210((longlong)local_140,local_118 + 2,3,0x38);
      if ((short)uVar4 == 0) {
        FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x791,L"send fail, compose fail, cmd:%d",0x38
                        );
        FUN_7ff7c8f82340(plVar3,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar4 = FUN_7ff7c8fbfe60(local_140);
        uVar4 = uVar4 & 0xffffffffffffff00;
      }
      else {
        FUN_7ff7c8fc0870((longlong)(local_118 + 2),(longlong)local_140);
        if (param_4 != 0) {
          lVar7 = 0;
          if (0 < (longlong)param_5) {
            lVar6 = param_4 + 8;
            do {
              uVar4 = FUN_7ff7c8fc0210((longlong)local_140,local_118 + 2,3,
                                       (ulonglong)(uint)(int)*(char *)(lVar6 + -8));
              if ((short)uVar4 == 0) {
                FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x79e,
                                 L"send fail, compose reservation-list fail, cmd:%d",0x38);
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
            } while (lVar7 < param_5);
          }
        }
        FUN_7ff7c8fc0b40(local_118 + 2);
        lVar7 = local_140[2];
        FUN_7ff7c8fcc190(local_140[2],(longlong *)plVar3[0x21],(longlong *)plVar3[0x24]);
        local_118[0] = lVar7;
        (*(code *)0x7ffe26c0d780)(plVar3 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar3,local_118);
        (*(code *)0x7ffe26c0d880)(plVar3 + 3);
        lVar7 = plVar3[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x7a8,
                         L"[channel], 0x%.16I64X, %I64d, send ok, cmd:%d, game-tid:%I64d, pcdbid:0x%.16I64X, reservation-count:%d"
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
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x785,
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



// ===== sub_3D4D0  FUN_7ff7c8fbd4d0  size=614 =====

ulonglong FUN_7ff7c8fbd4d0(longlong *param_1,undefined8 param_2)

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
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x7b3,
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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqE",0x39,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 == 0) {
        FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x7c2,L"send fail, compose fail, cmd:%d",0x39
                        );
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
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x7c8,
                         L"[channel], 0x%.16I64X, %I64d, send ok, cmd:%d, game-tid:%I64d, pcdbid:0x%.16I64X, fail-reason:%d"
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
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x7b8,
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



// ===== sub_3D740  FUN_7ff7c8fbd740  size=598 =====

ulonglong FUN_7ff7c8fbd740(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined4 extraout_var;
  undefined8 uVar6;
  longlong local_res8;
  longlong local_40 [5];
  
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))();
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x7d3,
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
      local_40[1] = 0;
      local_40[0] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      FUN_7ff7c8fbfff0(local_40);
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hqq",0x3b,param_2);
      local_res8 = local_40[2];
      if ((short)uVar5 == 0) {
        FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x7e2,L"send fail, compose fail, cmd:%d",0x3b
                        );
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar5 = FUN_7ff7c8fbfe60(local_40);
        uVar5 = uVar5 & 0xffffffffffffff00;
      }
      else {
        FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x7e8,
                         L"[channel], 0x%.16I64X, %I64d, send ok, cmd:%d, game-tid:%I64d, pcdbid:0x%.16I64X"
                         ,(char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60(local_40);
        uVar5 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
    }
    else {
      lVar1 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x7d8,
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



// ===== sub_3D9A0  FUN_7ff7c8fbd9a0  size=614 =====

ulonglong FUN_7ff7c8fbd9a0(longlong *param_1,undefined8 param_2)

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
    uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x7f3,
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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_50,"hqqE",0x3c,param_2);
      local_res8 = local_50[2];
      if ((short)uVar5 == 0) {
        FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x802,L"send fail, compose fail, cmd:%d",0x3c
                        );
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
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x808,
                         L"[channel], 0x%.16I64X, %I64d, send ok, cmd:%d, game-tid:%I64d, pcdbid:0x%.16I64X, fail-reason:%d"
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
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x7f8,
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



// ===== sub_3DC10  FUN_7ff7c8fbdc10  size=516 =====

ulonglong FUN_7ff7c8fbdc10(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar3 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar3 == (longlong *)0x0) {
    uVar6 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar3 + 3);
    if (((int)plVar3[10] == 5) && (*(longlong *)(plVar3[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar3 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar4 = FUN_7ff7c8fc0150((longlong)local_50,"hqiq",0x3e,param_2);
      local_res8 = local_50[2];
      if ((short)uVar4 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar3[0x21],(longlong *)plVar3[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar3 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar3,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar3 + 3);
        lVar1 = plVar3[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x822,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d, lowest-price:%I64d",
                         (char)lVar1);
        FUN_7ff7c8f82340(plVar3,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar5 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x81c,L"send fail, compose fail, cmd:%d",0x3e);
      FUN_7ff7c8f82340(plVar3,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar4 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8fbddf9;
    }
    uVar6 = (undefined1)plVar3[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x813,
                           L"[channel], 0x%.16I64X, %I64d, send fail, cmd:%d",uVar6);
LAB_7ff7c8fbddf9:
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_3DE20  FUN_7ff7c8fbde20  size=562 =====

ulonglong FUN_7ff7c8fbde20(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  longlong local_res8;
  longlong local_50 [5];
  
  plVar3 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar3 == (longlong *)0x0) {
    uVar6 = 0;
  }
  else {
    (*(code *)0x7ffe26c0d780)(plVar3 + 3);
    if (((int)plVar3[10] == 5) && (*(longlong *)(plVar3[8] + 8) != -1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*(code *)0x7ffe26c0d880)(plVar3 + 3);
    if (bVar2) {
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      FUN_7ff7c8fbfff0(local_50);
      uVar4 = FUN_7ff7c8fc0150((longlong)local_50,"hqiE",0x3f,param_2);
      local_res8 = local_50[2];
      if ((short)uVar4 != 0) {
        FUN_7ff7c8fcc190(local_50[2],(longlong *)plVar3[0x21],(longlong *)plVar3[0x24]);
        (*(code *)0x7ffe26c0d780)(plVar3 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar3,&local_res8);
        (*(code *)0x7ffe26c0d880)(plVar3 + 3);
        lVar1 = plVar3[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x83b,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d, fail-reason:%d",(char)lVar1);
        FUN_7ff7c8f82340(plVar3,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar5 = FUN_7ff7c8fbfe60(local_50);
        return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
      }
      lVar1 = plVar3[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x835,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d, fail-reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f82340(plVar3,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar4 = FUN_7ff7c8fbfe60(local_50);
      goto LAB_7ff7c8fbe034;
    }
    uVar6 = (undefined1)plVar3[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x82d,
                           L"[channel], 0x%.16I64X, %I64d, send fail, cmd:%d",uVar6);
LAB_7ff7c8fbe034:
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_3E260  FUN_7ff7c8fbe260  size=1640 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fbe260(longlong param_1,short *param_2)

{
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  code *pcVar8;
  code *pcVar9;
  longlong *plVar10;
  undefined8 uVar11;
  longlong *plVar12;
  longlong *plVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  undefined2 *puVar17;
  longlong lVar18;
  undefined4 *puVar19;
  longlong lVar20;
  byte bVar21;
  longlong lVar22;
  longlong lVar23;
  undefined4 *puVar24;
  undefined1 auStack_128 [32];
  undefined1 in_stack_fffffffffffffef8;
  byte local_e8;
  longlong *local_e0;
  undefined4 *local_c8;
  undefined4 *local_c0;
  undefined4 *local_b8;
  short *local_a8;
  longlong local_a0;
  code *local_98;
  longlong local_90;
  short *local_88;
  longlong local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_60 [30];
  undefined2 local_42;
  ulonglong local_40;
  
  local_78 = 0xfffffffffffffffe;
  local_40 = DAT_7ff7c9014020 ^ (ulonglong)auStack_128;
  lVar18 = -1;
  psVar14 = param_2;
  do {
    if (lVar18 == 0) break;
    lVar18 = lVar18 + -1;
    sVar1 = *psVar14;
    psVar14 = psVar14 + 1;
  } while (sVar1 != 0);
  local_a8 = param_2;
  local_a0 = param_1;
  if (lVar18 == -2) {
    uVar7 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x86d,
                             L"[worldmgr], setup world list fail, invalid xmlfile",
                             in_stack_fffffffffffffef8);
    return uVar7 & 0xffffffffffffff00;
  }
  bVar21 = 0;
  local_e8 = 0;
  lVar23 = 0;
  local_e0 = (longlong *)0x0;
  local_80 = 0;
  puVar24 = (undefined4 *)0x0;
  local_c8 = (undefined4 *)0x0;
  puVar19 = (undefined4 *)0x0;
  local_c0 = (undefined4 *)0x0;
  local_b8 = (undefined4 *)0x0;
  lVar18 = (*(code *)0x7ffe253df870)();
  local_90 = lVar18;
  if (lVar18 == 0) {
    FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x880,
                     L"[worldmgr], setup world list fail, %s missing",0x28);
    goto LAB_7ff7c8fbe87b;
  }
  pcVar8 = (code *)(*(code *)0x7ffe253d3d20)(lVar18,"GetInterfaceVersion");
  pcVar9 = (code *)(*(code *)0x7ffe253d3d20)(lVar18,"CreateXmlReader");
  local_98 = (code *)(*(code *)0x7ffe253d3d20)(lVar18,"DestroyXmlReader");
  plVar10 = (longlong *)(*pcVar9)();
  if (plVar10 == (longlong *)0x0) {
    FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x886,
                     L"[worldmgr], setup world list fail, create xmlreader fail",
                     in_stack_fffffffffffffef8);
  }
  else {
    uVar11 = (*pcVar8)();
    iVar5 = (*(code *)0x5cbdbcfc)(uVar11,&DAT_7ff7c8fe7b8c);
    if (iVar5 == 0) {
      cVar2 = (**(code **)*plVar10)(plVar10,0,0,0);
      if (cVar2 == '\0') {
        FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x891,
                         L"[worldmgr], setup world list fail, init xmlreader fail",
                         in_stack_fffffffffffffef8);
      }
      else {
        local_e0 = (longlong *)(**(code **)(*plVar10 + 0x30))(plVar10,local_a8);
        if (local_e0 == (longlong *)0x0) {
          FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x897,
                           L"[worldmgr], setup world list fail, read xml file fail",
                           in_stack_fffffffffffffef8);
        }
        else {
          plVar12 = (longlong *)(**(code **)(*local_e0 + 0x10))(local_e0);
          lVar18 = 0;
          if ((plVar12 == (longlong *)0x0) ||
             (plVar12 = (longlong *)(**(code **)(*plVar12 + 8))(plVar12), plVar12 == (longlong *)0x0
             )) {
LAB_7ff7c8fbe797:
            iVar5 = 0;
LAB_7ff7c8fbe79b:
            FUN_7ff7c8fc3dd0(3,L"Source\\WorldChannel.cpp",0x8d2,
                             L"[worldmgr], setup world list with xml complete, xml:%s",
                             (char)local_a8);
            local_e8 = 1;
          }
          else {
            do {
              plVar13 = (longlong *)(**(code **)(*plVar12 + 0x58))(plVar12);
              cVar2 = (**(code **)(*plVar13 + 8))(plVar13);
              if (cVar2 == '\0') break;
              uVar11 = (**(code **)(*plVar12 + 0x18))(plVar12);
              iVar5 = (*(code *)0x5cbdbcfc)(uVar11,L"gamed");
              if (iVar5 == 0) {
                psVar14 = (short *)(**(code **)(*plVar12 + 0x40))(plVar12,&DAT_7ff7c9000d20);
                local_88 = psVar14;
                psVar15 = (short *)(**(code **)(*plVar12 + 0x40))(plVar12,L"ip-address");
                psVar16 = (short *)(**(code **)(*plVar12 + 0x40))(plVar12,L"internal-port");
                if (psVar14 != (short *)0x0) {
                  lVar18 = -1;
                  do {
                    if (lVar18 == 0) break;
                    lVar18 = lVar18 + -1;
                    sVar1 = *psVar14;
                    psVar14 = psVar14 + 1;
                  } while (sVar1 != 0);
                  if ((lVar18 != -2) && (psVar15 != (short *)0x0)) {
                    lVar18 = -1;
                    psVar14 = psVar15;
                    do {
                      if (lVar18 == 0) break;
                      lVar18 = lVar18 + -1;
                      sVar1 = *psVar14;
                      psVar14 = psVar14 + 1;
                    } while (sVar1 != 0);
                    if ((lVar18 != -2) && (psVar16 != (short *)0x0)) {
                      lVar18 = -1;
                      psVar14 = psVar16;
                      do {
                        if (lVar18 == 0) break;
                        lVar18 = lVar18 + -1;
                        sVar1 = *psVar14;
                        psVar14 = psVar14 + 1;
                      } while (sVar1 != 0);
                      if (lVar18 != -2) {
                        uVar4 = (*(code *)0x5cba3424)(local_88);
                        local_70 = CONCAT22(local_70._2_2_,uVar4);
                        local_42 = 0;
                        (*(code *)0x7ffe253d3150)(0,0,psVar15,0xffffffff);
                        uVar6 = (*(code *)0x7ffe24ab6c20)(local_60);
                        local_6c = uVar6;
                        uVar4 = (*(code *)0x5cba3424)(psVar16);
                        local_68 = CONCAT22(local_68._2_2_,uVar4);
                        if ((&local_70 < puVar19) && (puVar24 <= &local_70)) {
                          lVar18 = (longlong)(local_60 + (-0x10 - (longlong)puVar24)) / 6 +
                                   ((longlong)(local_60 + (-0x10 - (longlong)puVar24)) >> 0x3f);
                          lVar18 = (lVar18 >> 1) - (lVar18 >> 0x3f);
                          if (puVar19 == local_b8) {
                            FUN_7ff7c8fbf7b0((longlong *)&local_c8);
                            puVar19 = local_c0;
                            puVar24 = local_c8;
                          }
                          if (puVar19 != (undefined4 *)0x0) {
                            *puVar19 = puVar24[lVar18 * 3];
                            puVar19[1] = puVar24[lVar18 * 3 + 1];
                            puVar19[2] = puVar24[lVar18 * 3 + 2];
                          }
                          puVar19 = puVar19 + 3;
                          local_c0 = puVar19;
                        }
                        else {
                          if (puVar19 == local_b8) {
                            FUN_7ff7c8fbf7b0((longlong *)&local_c8);
                            puVar19 = local_c0;
                            puVar24 = local_c8;
                          }
                          if (puVar19 != (undefined4 *)0x0) {
                            *puVar19 = local_70;
                            puVar19[1] = uVar6;
                            puVar19[2] = local_68;
                          }
                          puVar19 = puVar19 + 3;
                          local_c0 = puVar19;
                        }
                        goto LAB_7ff7c8fbe6a5;
                      }
                    }
                  }
                }
                uVar3 = (**(code **)(*plVar12 + 0x20))();
                FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x8b0,
                                 L"[worldmgr], setup world list exception, invalid attribute value, line:%d"
                                 ,uVar3);
                plVar12 = (longlong *)(**(code **)(*plVar12 + 0x10))(plVar12);
              }
              else {
                (**(code **)(*plVar12 + 0x20))(plVar12);
                uVar3 = (**(code **)(*plVar12 + 0x18))();
                FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x8bd,
                                 L"[worldmgr], setup world list exception, unknown element \'%s\', line:%d"
                                 ,uVar3);
LAB_7ff7c8fbe6a5:
                plVar12 = (longlong *)(**(code **)(*plVar12 + 0x10))(plVar12);
              }
            } while (plVar12 != (longlong *)0x0);
            if (puVar24 == puVar19) {
              lVar18 = local_80;
              goto LAB_7ff7c8fbe797;
            }
            lVar18 = ((longlong)puVar19 - (longlong)puVar24) / 6 +
                     ((longlong)puVar19 - (longlong)puVar24 >> 0x3f);
            lVar20 = (lVar18 >> 1) - (lVar18 >> 0x3f);
            lVar18 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                               (DAT_7ff7c9016568,lVar20 * 8,L"Source\\WorldChannel.cpp",0x8c5);
            lVar22 = 0;
            iVar5 = (int)lVar20;
            if (0 < iVar5) {
              puVar19 = puVar24 + 2;
              do {
                puVar17 = (undefined2 *)
                          (**(code **)(*DAT_7ff7c9016568 + 0x18))
                                    (DAT_7ff7c9016568,0xc,L"Source\\WorldChannel.cpp",0x8c8);
                *(undefined2 **)(lVar18 + lVar22 * 8) = puVar17;
                *puVar17 = *(undefined2 *)(puVar19 + -2);
                *(undefined4 *)(*(longlong *)(lVar18 + lVar22 * 8) + 4) = puVar19[-1];
                *(undefined2 *)(*(longlong *)(lVar18 + lVar22 * 8) + 8) = *(undefined2 *)puVar19;
                lVar22 = lVar22 + 1;
                puVar19 = puVar19 + 3;
              } while (lVar22 < iVar5);
            }
            uVar11 = FUN_7ff7c8fbe8d0(local_a0,lVar18,iVar5);
            if ((char)uVar11 != '\0') goto LAB_7ff7c8fbe79b;
          }
          if (lVar18 != 0) {
            if (0 < iVar5) {
              do {
                lVar20 = *(longlong *)(lVar18 + lVar23 * 8);
                if (lVar20 != 0) {
                  (**(code **)(*DAT_7ff7c9016568 + 0x38))
                            (DAT_7ff7c9016568,lVar20,L"Source\\WorldChannel.cpp",0x8d9);
                }
                lVar23 = lVar23 + 1;
              } while (lVar23 < iVar5);
            }
            (**(code **)(*DAT_7ff7c9016568 + 0x38))
                      (DAT_7ff7c9016568,lVar18,L"Source\\WorldChannel.cpp",0x8db);
          }
        }
      }
    }
    else {
      FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x88c,
                       L"[worldmgr], setup world list fail, xml version mismatch, current-version:%s, load-version:%s"
                       ,0x8c);
    }
  }
  if (plVar10 != (longlong *)0x0) {
    if (local_e0 != (longlong *)0x0) {
      (**(code **)(*plVar10 + 0x40))(plVar10,local_e0);
    }
    (*local_98)(plVar10);
  }
  (*(code *)0x7ffe253dc6d0)(local_90);
  bVar21 = local_e8;
LAB_7ff7c8fbe87b:
  if (puVar24 != (undefined4 *)0x0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,puVar24,
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  return (ulonglong)bVar21;
}



// ===== sub_3E8D0  FUN_7ff7c8fbe8d0  size=489 =====

ulonglong FUN_7ff7c8fbe8d0(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  short sVar2;
  short *psVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  undefined1 in_stack_ffffffffffffffb8;
  
  if (param_2 == 0) {
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x8ec,
                             L"[worldmgr], setup world list fail, null list",
                             in_stack_ffffffffffffffb8);
    return uVar4 & 0xffffffffffffff00;
  }
  lVar7 = 0;
  if (0 < param_3) {
    do {
      plVar8 = (longlong *)0x0;
      psVar3 = *(short **)(param_2 + lVar7 * 8);
      if (psVar3 != (short *)0x0) {
        plVar5 = (longlong *)FUN_7ff7c8fbf100(param_1,*psVar3);
        if (plVar5 == (longlong *)0x0) {
          plVar5 = (longlong *)
                   (**(code **)(*DAT_7ff7c9016568 + 0x18))
                             (DAT_7ff7c9016568,0x38,L"Source\\WorldChannel.cpp",0x907);
          if (plVar5 != (longlong *)0x0) {
            sVar2 = psVar3[4];
            uVar9 = *(undefined4 *)(psVar3 + 2);
            *(short *)(plVar5 + 5) = *psVar3;
            *(undefined4 *)((longlong)plVar5 + 0x2c) = uVar9;
            *(short *)(plVar5 + 6) = sVar2;
            *(undefined4 *)((longlong)plVar5 + 0xc) = 1;
            *(undefined4 *)(plVar5 + 1) = 10;
            plVar5[2] = 0;
            plVar5[3] = 0;
            *(undefined2 *)(plVar5 + 4) = 0;
            *plVar5 = (longlong)&PTR_FUN_7ff7c8ffc840;
            plVar8 = plVar5;
          }
          FUN_7ff7c8fbefb0(param_1,plVar8);
          uVar1 = (undefined1)plVar8[5];
          FUN_7ff7c8fca160();
          pwVar10 = L"[worldmgr], world #%d added, ip:%s, port:%d";
          uVar9 = 0x909;
        }
        else {
          *(undefined4 *)((longlong)plVar5 + 0x2c) = *(undefined4 *)(psVar3 + 2);
          uVar1 = (undefined1)plVar5[5];
          *(short *)(plVar5 + 6) = psVar3[4];
          FUN_7ff7c8fca160();
          pwVar10 = L"[worldmgr], world #%d\'s ip/port changed, ip:%s, port:%d";
          uVar9 = 0x8f8;
          plVar8 = plVar5;
        }
        FUN_7ff7c8fc3dd0(3,L"Source\\WorldChannel.cpp",uVar9,pwVar10,uVar1);
        FUN_7ff7c8f82340(plVar8,L"Source\\WorldChannel.cpp",0x90b);
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < param_3);
  }
  uVar6 = FUN_7ff7c8fc3dd0(3,L"Source\\WorldChannel.cpp",0x90f,
                           L"[worldmgr], setup world list complete, world-count:%d",(char)param_3);
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}



// ===== sub_3EAC0  FUN_7ff7c8fbeac0  size=799 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fbeac0(short *param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  short *psVar8;
  undefined8 uVar9;
  wchar_t *pwVar10;
  undefined1 auStack_888 [32];
  undefined1 in_stack_fffffffffffff798;
  undefined1 uVar11;
  short local_838 [8];
  short local_828 [256];
  short local_628 [256];
  short local_428 [256];
  undefined1 local_228 [528];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_888;
  if (param_1 == (short *)0x0) {
LAB_7ff7c8fbeda5:
    pwVar10 = L"== CRASH == [worldmgr], create world list xml fail, invalid parameter";
    FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x916,
                     L"== CRASH == [worldmgr], create world list xml fail, invalid parameter",
                     in_stack_fffffffffffff798);
    uVar4 = FUN_7ff7c8fc3160(0x7ff7c8fffb20,0x916,
                             L"== CRASH == [worldmgr], create world list xml fail, invalid parameter"
                             ,pwVar10);
    return uVar4 & 0xffffffffffffff00;
  }
  lVar6 = -1;
  psVar8 = param_1;
  do {
    if (lVar6 == 0) break;
    lVar6 = lVar6 + -1;
    sVar1 = *psVar8;
    psVar8 = psVar8 + 1;
  } while (sVar1 != 0);
  if (lVar6 == -2) goto LAB_7ff7c8fbeda5;
  uVar9 = 0;
  uVar5 = 0;
  uVar11 = 1;
  lVar6 = (*(code *)0x7ffe253f71c0)(param_1,0x40000000);
  if (lVar6 != -1) {
LAB_7ff7c8fbed59:
    FUN_7ff7c8fbede0(lVar6,L"<?xml version=\'1.0\' encoding=\'UTF-8\'?>\r\n",uVar5,uVar9);
    FUN_7ff7c8fbede0(lVar6,L"<gamed-list>\r\n",uVar5,uVar9);
    FUN_7ff7c8fbede0(lVar6,
                     L"    <!-- <gamed wid=\'[world-id]\' ip-address=\'[internal-IP]\' internal-port=\'[internal-port]\'/> -->\r\n"
                     ,uVar5,uVar9);
    FUN_7ff7c8fbede0(lVar6,L"</gamed-list>\r\n",uVar5,uVar9);
    uVar5 = (*(code *)0x7ffe253f6f10)(lVar6);
    return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  uVar2 = (*(code *)0x7ffe253b8640)();
  if (uVar2 == 3) {
    iVar3 = (*(code *)0x5cbf85bc)(param_1,local_838,3,local_828);
    if (iVar3 != 0) {
      uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x92a,
                               L"[worldmgr], create world list xml fail, analyze path fail",0);
      goto LAB_7ff7c8fbeb69;
    }
    lVar6 = -1;
    psVar8 = local_838;
    do {
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
      sVar1 = *psVar8;
      psVar8 = psVar8 + 1;
    } while (sVar1 != 0);
    if (lVar6 != -2) {
      lVar6 = -1;
      psVar8 = local_828;
      do {
        if (lVar6 == 0) break;
        lVar6 = lVar6 + -1;
        sVar1 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar1 != 0);
      if (lVar6 != -2) {
        lVar6 = -1;
        psVar8 = local_628;
        do {
          if (lVar6 == 0) break;
          lVar6 = lVar6 + -1;
          sVar1 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar1 != 0);
        if (lVar6 != -2) {
          lVar6 = -1;
          psVar8 = local_428;
          do {
            if (lVar6 == 0) break;
            lVar6 = lVar6 + -1;
            sVar1 = *psVar8;
            psVar8 = psVar8 + 1;
          } while (sVar1 != 0);
          if (lVar6 != -2) {
            iVar3 = (*(code *)0x5cbf7674)(local_228,0x104);
            uVar11 = 0;
            if (iVar3 != 0) {
              uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x934,
                                       L"[worldmgr], create world list xml fail, make path fail",0);
              goto LAB_7ff7c8fbeb69;
            }
            iVar3 = (*(code *)0x7ffe26451be0)(0,local_228);
            if (iVar3 == 0) {
              uVar9 = 0;
              uVar5 = 0;
              uVar11 = 1;
              lVar6 = (*(code *)0x7ffe253f71c0)(param_1,0x40000000);
              if (lVar6 != -1) goto LAB_7ff7c8fbed59;
              uVar2 = (*(code *)0x7ffe253b8640)();
              pwVar10 = L"[worldmgr], create world list xml fail, create file fail";
              uVar7 = 0x93f;
              uVar4 = (ulonglong)uVar2;
            }
            else {
              uVar2 = (*(code *)0x7ffe253b8640)();
              pwVar10 = L"[worldmgr], create world list xml fail, make directory fail";
              uVar7 = 0x939;
              uVar4 = (ulonglong)uVar2;
            }
            goto LAB_7ff7c8fbeb5d;
          }
        }
      }
    }
    uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x92f,
                             L"[worldmgr], create world list xml fail, not fully qualified file name, xml:%s"
                             ,(char)param_1);
  }
  else {
    pwVar10 = L"[worldmgr], create world list xml fail, create file fail";
    uVar4 = (ulonglong)uVar2;
    uVar7 = 0x91f;
LAB_7ff7c8fbeb5d:
    uVar4 = FUN_7ff7c8fc3ea0(L"Source\\WorldChannel.cpp",uVar7,uVar4,pwVar10,uVar11);
  }
LAB_7ff7c8fbeb69:
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_3EDE0  FUN_7ff7c8fbede0  size=455 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fbede0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_98 [64];
  undefined4 local_58 [2];
  ulonglong local_50;
  
  local_50 = DAT_7ff7c9014020 ^ (ulonglong)local_58;
  local_res18 = param_3;
  local_res20 = param_4;
  iVar3 = (*(code *)0x5cbb40d4)(param_2,&local_res18);
  lVar2 = (longlong)(iVar3 + 1) * 2;
  uVar1 = lVar2 + 0x10;
  if (uVar1 < 0x401) {
    uVar6 = lVar2 + 0x1f;
    if (uVar6 <= uVar1) {
      uVar6 = 0xffffffffffffff0;
    }
    lVar2 = -(uVar6 & 0xfffffffffffffff0);
    puVar10 = auStack_98 + lVar2;
    puVar7 = (undefined4 *)((longlong)local_58 + lVar2);
    puVar11 = (undefined4 *)0x0;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0xcccc;
      puVar10 = auStack_98 + lVar2;
LAB_7ff7c8fbee84:
      puVar11 = puVar7 + 4;
    }
  }
  else {
    puVar7 = (undefined4 *)(*(code *)0x5cbe8cbc)();
    puVar10 = auStack_98;
    puVar11 = (undefined4 *)0x0;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0xdddd;
      puVar10 = auStack_98;
      goto LAB_7ff7c8fbee84;
    }
  }
  *(undefined8 *)(puVar10 + -8) = 0x7ff7c8fbee9b;
  (*(code *)0x5cbb4358)(puVar11,(longlong)(iVar3 + 1),param_2,&local_res18);
  *(undefined8 *)(puVar10 + 0x38) = 0;
  *(undefined8 *)(puVar10 + 0x30) = 0;
  *(undefined4 *)(puVar10 + 0x28) = 0;
  *(undefined8 *)(puVar10 + 0x20) = 0;
  *(undefined8 *)(puVar10 + -8) = 0x7ff7c8fbeec8;
  iVar4 = (*(code *)0x7ffe253d3150)(0xfde9,0,puVar11,iVar3);
  uVar1 = (longlong)iVar4 + 0x10;
  if (uVar1 < 0x401) {
    uVar6 = (longlong)iVar4 + 0x1f;
    if (uVar6 <= uVar1) {
      uVar6 = 0xffffffffffffff0;
    }
    *(undefined8 *)(puVar10 + -8) = 0x7ff7c8fbeeee;
    lVar2 = -(uVar6 & 0xfffffffffffffff0);
    puVar9 = puVar10 + lVar2;
    puVar7 = (undefined4 *)(puVar10 + lVar2 + 0x40);
    puVar8 = (undefined4 *)0x0;
    puVar10 = puVar10 + lVar2;
    if (puVar7 == (undefined4 *)0x0) goto LAB_7ff7c8fbef1b;
    *puVar7 = 0xcccc;
    puVar10 = puVar9;
  }
  else {
    *(undefined8 *)(puVar10 + -8) = 0x7ff7c8fbef09;
    puVar7 = (undefined4 *)(*(code *)0x5cbe8cbc)();
    puVar8 = (undefined4 *)0x0;
    if (puVar7 == (undefined4 *)0x0) goto LAB_7ff7c8fbef1b;
    *puVar7 = 0xdddd;
  }
  puVar8 = puVar7 + 4;
LAB_7ff7c8fbef1b:
  *(undefined8 *)(puVar10 + 0x38) = 0;
  *(undefined8 *)(puVar10 + 0x30) = 0;
  *(int *)(puVar10 + 0x28) = iVar4;
  *(undefined4 **)(puVar10 + 0x20) = puVar8;
  *(undefined8 *)(puVar10 + -8) = 0x7ff7c8fbef42;
  uVar5 = (*(code *)0x7ffe253d3150)(0xfde9,0,puVar11,iVar3);
  *(undefined8 *)(puVar10 + 0x20) = 0;
  *(undefined8 *)(puVar10 + -8) = 0x7ff7c8fbef5a;
  (*(code *)0x7ffe253f7690)(param_1,puVar8,uVar5,local_58);
  if ((puVar8 != (undefined4 *)0x0) && (puVar8[-4] == 0xdddd)) {
    *(undefined8 *)(puVar10 + -8) = 0x7ff7c8fbef72;
    (*(code *)0x5cbe8d78)(puVar8 + -4);
  }
  if ((puVar11 != (undefined4 *)0x0) && (puVar11[-4] == 0xdddd)) {
    *(undefined8 *)(puVar10 + -8) = 0x7ff7c8fbef8a;
    (*(code *)0x5cbe8d78)(puVar11 + -4);
  }
  *(undefined8 *)(puVar10 + -8) = 0x7ff7c8fbef96;
  return;
}



// ===== sub_3EFB0  FUN_7ff7c8fbefb0  size=335 =====

undefined4 FUN_7ff7c8fbefb0(longlong param_1,longlong *param_2)

{
  char cVar1;
  undefined1 uVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined1 in_stack_ffffffffffffffc8;
  undefined8 local_18;
  longlong *local_10;
  
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x96d,
                     L"[worldmgr], register world fail; null world parameter",
                     in_stack_ffffffffffffffc8);
    return 1;
  }
  uVar4 = 0;
  (*(code *)0x7ffe26c0d780)(param_1 + 8);
  local_18._0_2_ = (undefined2)param_2[5];
  local_10 = param_2;
  plVar3 = FUN_7ff7c8fbfd70(param_1 + 0x30,(undefined2 *)&local_18);
  FUN_7ff7c8fbf990(param_1 + 0x30,&local_18,plVar3);
  cVar1 = (char)local_10;
  if ((char)local_10 != '\0') {
    FUN_7ff7c8f82260((longlong)param_2,L"Source\\WorldChannel.cpp",0x978);
  }
  (*(code *)0x7ffe26c0d880)(param_1 + 8);
  if (cVar1 == '\0') {
    uVar4 = 3;
    FUN_7ff7c8fca160();
    uVar2 = (**(code **)(*param_2 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x981,
                     L"[worldmgr], register world fail; already exists, req-wid:%d, req-ip:%s, req-port:%d"
                     ,uVar2);
  }
  else {
    FUN_7ff7c8fca160();
    uVar2 = (**(code **)(*param_2 + 0x38))(param_2);
    FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x97d,
                     L"[worldmgr], world registered, wid:%d, ip:%s, port:%d",uVar2);
  }
  return uVar4;
}



// ===== sub_3F100  FUN_7ff7c8fbf100  size=170 =====

longlong FUN_7ff7c8fbf100(longlong param_1,short param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 **ppuVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *local_res8;
  undefined8 *local_res18 [2];
  
  lVar4 = 0;
  (*(code *)0x7ffe26c0d780)(param_1 + 8);
  puVar5 = (undefined8 *)(*(undefined8 **)(param_1 + 0x38))[1];
  cVar1 = *(char *)((longlong)puVar5 + 0x29);
  local_res8 = *(undefined8 **)(param_1 + 0x38);
  while (cVar1 == '\0') {
    if (*(short *)(puVar5 + 3) < param_2) {
      puVar2 = (undefined8 *)puVar5[2];
      puVar5 = local_res8;
    }
    else {
      puVar2 = (undefined8 *)*puVar5;
    }
    local_res8 = puVar5;
    puVar5 = puVar2;
    cVar1 = *(char *)((longlong)puVar2 + 0x29);
  }
  if ((local_res8 == *(undefined8 **)(param_1 + 0x38)) || (param_2 < *(short *)(local_res8 + 3))) {
    local_res18[0] = *(undefined8 **)(param_1 + 0x38);
    ppuVar3 = local_res18;
  }
  else {
    ppuVar3 = &local_res8;
  }
  if (*ppuVar3 != *(undefined8 **)(param_1 + 0x38)) {
    lVar4 = (*ppuVar3)[4];
    FUN_7ff7c8f82260(lVar4,L"Source\\WorldChannel.cpp",0x9a9);
  }
  (*(code *)0x7ffe26c0d880)(param_1 + 8);
  return lVar4;
}



// ===== sub_3F1B0  FUN_7ff7c8fbf1b0  size=325 =====

ulonglong FUN_7ff7c8fbf1b0(longlong param_1,ulonglong param_2)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 **ppuVar7;
  undefined8 *local_res10;
  undefined8 *local_res18;
  undefined8 auStack_428 [128];
  undefined1 in_stack_ffffffffffffffd8;
  char local_20;
  
  if (param_2 == 0) {
    uVar2 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x9b5,
                             L"[worldmgr], replace world fail; null parameter",
                             in_stack_ffffffffffffffd8);
    return uVar2 & 0xffffffffffffff00;
  }
  plVar6 = (longlong *)0x0;
  (*(code *)0x7ffe26c0d780)(param_1 + 8);
  puVar5 = (undefined8 *)(*(undefined8 **)(param_1 + 0x38))[1];
  cVar1 = *(char *)((longlong)puVar5 + 0x29);
  local_res10 = *(undefined8 **)(param_1 + 0x38);
  while (cVar1 == '\0') {
    if (*(short *)(puVar5 + 3) < *(short *)(param_2 + 0x28)) {
      puVar3 = (undefined8 *)puVar5[2];
      puVar5 = local_res10;
    }
    else {
      puVar3 = (undefined8 *)*puVar5;
    }
    local_res10 = puVar5;
    puVar5 = puVar3;
    cVar1 = *(char *)((longlong)puVar3 + 0x29);
  }
  if ((local_res10 == *(undefined8 **)(param_1 + 0x38)) ||
     (*(short *)(param_2 + 0x28) < *(short *)(local_res10 + 3))) {
    local_res18 = *(undefined8 **)(param_1 + 0x38);
    ppuVar7 = &local_res18;
  }
  else {
    ppuVar7 = &local_res10;
  }
  plVar4 = *ppuVar7;
  if (plVar4 != *(longlong **)(param_1 + 0x38)) {
    plVar6 = (longlong *)plVar4[4];
    FUN_7ff7c8faebf0(param_1 + 0x30,&local_res10,plVar4);
  }
  plVar4 = FUN_7ff7c8fbfd70(param_1 + 0x30,(undefined2 *)(auStack_428 + 0x80));
  FUN_7ff7c8fbf990(param_1 + 0x30,auStack_428 + 0x80,plVar4);
  local_20 = (char)param_2;
  if (local_20 != '\0') {
    FUN_7ff7c8f82260(param_2,L"Source\\WorldChannel.cpp",0x9c9);
  }
  (*(code *)0x7ffe26c0d880)(param_1 + 8);
  if (plVar6 != (longlong *)0x0) {
    FUN_7ff7c8f82340(plVar6,L"Source\\WorldChannel.cpp",0x9cf);
  }
  return param_2 & 0xff;
}



// ===== sub_3F300  FUN_7ff7c8fbf300  size=68 =====

undefined8 FUN_7ff7c8fbf300(undefined8 param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (undefined1)*(undefined8 *)(param_2 + 0x68);
  }
  uVar2 = FUN_7ff7c8fc3dd0(3,L"Source\\WorldChannel.cpp",0x9d6,
                           L"[channel], 0x%.16I64X, %I64d, accept",uVar1);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_3F350  FUN_7ff7c8fbf350  size=118 =====

ulonglong FUN_7ff7c8fbf350(undefined8 param_1,longlong param_2)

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
  FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x9dc,
                   L"== CRASH == [channel], 0x%.16I64X, %I64d, connect, invalid call",uVar1);
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(param_2 + 0x68);
  }
  uVar2 = FUN_7ff7c8fc3160(0x7ff7c8fffb20,0x9dc,
                           L"== CRASH == [channel], 0x%.16I64X, %I64d, connect, invalid call",uVar3)
  ;
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_3F3D0  FUN_7ff7c8fbf3d0  size=241 =====

void FUN_7ff7c8fbf3d0(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  if ((*(longlong *)(param_2 + 0xc0) != 0) && (*(char *)(param_2 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_2 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      uVar2 = *(undefined8 *)(param_2 + 0x68);
      (**(code **)(*plVar1 + 0x38))(plVar1);
      FUN_7ff7c8fc3dd0(3,L"Source\\WorldChannel.cpp",0x9e6,L"[channel], 0x%.16I64X, %I64d, close",
                       (char)uVar2);
      (**(code **)(*plVar1 + 0x28))(plVar1,param_2,0);
      FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return;
    }
  }
  FUN_7ff7c8fc3dd0(3,L"Source\\WorldChannel.cpp",0x9eb,
                   L"[channel], 0x%.16I64X, %I64d, close without channel",
                   (char)*(undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_3F4D0  FUN_7ff7c8fbf4d0  size=448 =====

ulonglong FUN_7ff7c8fbf4d0(longlong param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_3 + 8);
  lVar5 = 0;
  if ((*(longlong *)(param_2 + 0xc0) == 0) || (*(char *)(param_2 + 0xd0) != '\0')) {
    plVar4 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar4 = *(longlong **)(param_2 + 0xc0);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))(plVar4);
    }
  }
  uVar3 = (uint)*(short *)(lVar6 + 2);
  if (*(int *)(param_1 + 0x58) <= (int)uVar3) {
    lVar6 = (longlong)(int)(uVar3 - *(int *)(param_1 + 0x58));
    if (*(longlong *)(*(longlong *)(param_1 + 0x50) + lVar6 * 8) != 0) {
      if (uVar3 == *(uint *)(param_1 + 0x68)) {
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0xa04,
                         L"[channel], 0x%.16I64X, %I64d, handle start, cmd:%d",
                         (char)*(undefined8 *)(param_2 + 0x68));
        bVar1 = (**(code **)(*(longlong *)(param_1 + 0x50) + lVar6 * 8))(param_2,param_3);
        FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0xa06,
                         L"[channel], 0x%.16I64X, %I64d, handle end, cmd:%d",
                         (char)*(undefined8 *)(param_2 + 0x68));
      }
      else {
        if (DAT_7ff7c9016700 != 0) {
          lVar5 = *(longlong *)(DAT_7ff7c9016700 + 0xd8);
        }
        bVar1 = FUN_7ff7c8f83020(lVar5,param_2,param_3,(ulonglong)uVar3,*(int *)(param_1 + 0x58),
                                 *(longlong *)(param_1 + 0x50),*(longlong *)(param_1 + 0x60));
      }
      if (plVar4 != (longlong *)0x0) {
        FUN_7ff7c8f82340(plVar4,L"source\\Session.cpp",0x40f);
      }
      return (ulonglong)bVar1;
    }
  }
  uVar2 = FUN_7ff7c8fc3dd0(0,L"Source\\WorldChannel.cpp",0x9fb,
                           L"[channel], 0x%.16I64X, %I64d, handle fail, no such cmd, cmd:%d",
                           (char)*(undefined8 *)(param_2 + 0x68));
  return uVar2 & 0xffffffffffffff00;
}


