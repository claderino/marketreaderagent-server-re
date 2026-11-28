// #### module: CacheGateChannel.cpp   (8 functions) ####

// ===== sub_0AC00  FUN_7ff7c8f8ac00  size=450 =====

ulonglong FUN_7ff7c8f8ac00(longlong param_1,longlong param_2,undefined4 param_3,undefined2 param_4)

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
  FUN_7ff7c8f8b690(param_1 + 0x38,L"cache-gate disconnected %d(%s:%d)",
                   (ulonglong)(uint)(int)*(short *)(param_1 + 0x28),puVar4);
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
        if (puVar3 != (undefined8 *)0x0) goto LAB_7ff7c8f8acc4;
        break;
      }
    }
    FUN_7ff7c8fcf2d0((longlong *)(lVar6 + 0x60),param_1 + 0x38);
LAB_7ff7c8f8acc4:
    (*(code *)0x7ffe26c0d880)();
  }
  lVar6 = (*(code *)0x7ffe253f6f90)(0,0,0,0);
  *(longlong *)(param_1 + 0x30) = lVar6;
  if (lVar6 == 0) {
    pwVar11 = L"make hello event fail";
    uVar9 = 0x28;
  }
  else {
    if (param_2 != 0) {
      (*(code *)0x7ffe26c0d780)(param_2 + 8);
    }
    uVar7 = FUN_7ff7c8fcae30(param_1,2,param_3,param_4);
    if ((char)uVar7 == '\0') {
      if (param_2 != 0) {
        (*(code *)0x7ffe26c0d880)();
      }
      pwVar11 = L"make session fail";
      uVar9 = 0x32;
    }
    else {
      if (param_2 != 0) {
        (*(code *)0x7ffe26c0d880)(param_2 + 8);
      }
      if ((*(longlong *)(param_1 + 0x30) == 0) ||
         (uVar7 = (*(code *)0x7ffe253f7100)(*(longlong *)(param_1 + 0x30),1000), (int)uVar7 != 0)) {
        pwVar11 = L"wait hello event fail";
        uVar9 = 0x3b;
      }
      else {
        if (*(int *)(param_1 + 0x2c) == 1) {
          return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
        }
        pwVar11 = L"service not available";
        uVar9 = 0x3f;
      }
    }
  }
  uVar8 = FUN_7ff7c8fc3dd0(0,L"Source\\CacheGateChannel.cpp",uVar9,pwVar11,uVar12);
  return uVar8 & 0xffffffffffffff00;
}



// ===== sub_0ADD0  FUN_7ff7c8f8add0  size=206 =====

undefined8 FUN_7ff7c8f8add0(longlong *param_1)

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
  FUN_7ff7c8fc8060((longlong)plVar2,"hhhh",1,4);
  if (plVar2 == (longlong *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (undefined1)plVar2[0xd];
  }
  (**(code **)(*param_1 + 0x38))(param_1);
  uVar3 = FUN_7ff7c8fc3dd0(1,L"Source\\CacheGateChannel.cpp",0x59,
                           L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",uVar4);
  if (plVar2 != (longlong *)0x0) {
    iVar1 = FUN_7ff7c8f82340(plVar2,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar3 = CONCAT44(extraout_var,iVar1);
  }
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_0AEA0  FUN_7ff7c8f8aea0  size=798 =====

ulonglong FUN_7ff7c8f8aea0(longlong *param_1)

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
      uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hhhqhq",4,
                               (ulonglong)(uint)(int)*(short *)(DAT_7ff7c90166d0 + 0x730));
      if ((short)uVar5 == 0) {
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\CacheGateChannel.cpp",0x6d,
                         L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",
                         (char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar5 = FUN_7ff7c8fbfe60(local_40);
      }
      else {
        uVar5 = FUN_7ff7c8fc0150((longlong)local_40,"hhhqhqqcq",0x40a,
                                 (ulonglong)*(ushort *)(DAT_7ff7c90166d0 + 0x730));
        local_res8 = local_40[2];
        if ((short)uVar5 != 0) {
          FUN_7ff7c8fcc190(local_40[2],(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
          (*(code *)0x7ffe26c0d780)(plVar4 + 3);
          FUN_7ff7c8fc84e0((longlong)plVar4,&local_res8);
          (*(code *)0x7ffe26c0d880)(plVar4 + 3);
          lVar1 = plVar4[0xd];
          (**(code **)(*param_1 + 0x38))(param_1);
          FUN_7ff7c8fc3dd0(1,L"Source\\CacheGateChannel.cpp",0x7c,
                           L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar1);
          FUN_7ff7c8f82340(plVar4,
                           L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                           ,0x34);
          uVar6 = FUN_7ff7c8fbfe60(local_40);
          return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
        }
        lVar1 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\CacheGateChannel.cpp",0x76,
                         L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",
                         (char)lVar1);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar5 = FUN_7ff7c8fbfe60(local_40);
      }
      goto LAB_7ff7c8f8b19f;
    }
    uVar7 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\CacheGateChannel.cpp",99,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar7);
  if (plVar4 != (longlong *)0x0) {
    iVar3 = FUN_7ff7c8f82340(plVar4,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
LAB_7ff7c8f8b19f:
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_0B1C0  FUN_7ff7c8f8b1c0  size=118 =====

ulonglong FUN_7ff7c8f8b1c0(undefined8 param_1,longlong param_2)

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
  FUN_7ff7c8fc3dd0(0,L"Source\\CacheGateChannel.cpp",0x87,
                   L"== CRASH == [channel], 0x%.16I64X, %I64d, accept, invalid call",uVar1);
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(param_2 + 0x68);
  }
  uVar2 = FUN_7ff7c8fc3160(0x7ff7c8feb898,0x87,
                           L"== CRASH == [channel], 0x%.16I64X, %I64d, accept, invalid call",uVar3);
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_0B240  FUN_7ff7c8f8b240  size=310 =====

ulonglong FUN_7ff7c8f8b240(longlong param_1,longlong param_2,char param_3)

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
    uVar3 = FUN_7ff7c8fc3dd0(0,L"Source\\CacheGateChannel.cpp",0x94,
                             L"[channel], 0x%.16I64X, %I64d, connect without channel",
                             (char)*(undefined8 *)(param_2 + 0x68));
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    uVar1 = *(undefined8 *)(param_2 + 0x68);
    (**(code **)(*plVar4 + 0x38))(plVar4);
    if (param_3 == '\0') {
      pwVar6 = L"[channel], 0x%.16I64X, %I64d, reconnect";
      uVar5 = 0x9b;
    }
    else {
      pwVar6 = L"[channel], 0x%.16I64X, %I64d, connect";
      uVar5 = 0x99;
    }
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheGateChannel.cpp",uVar5,pwVar6,(char)uVar1);
    if ((DAT_7ff7c90166f0 != 0) && (*(longlong *)(DAT_7ff7c90166f0 + 0x10) != 0)) {
      FUN_7ff7c8fcf190(*(longlong *)(DAT_7ff7c90166f0 + 0x10),(longlong)(plVar4 + 7),'\0');
    }
    FUN_7ff7c8f8add0(plVar4);
    iVar2 = FUN_7ff7c8f82340(plVar4,L"source\\Session.cpp",0x40f);
    uVar3 = CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
  }
  return uVar3;
}



// ===== sub_0B380  FUN_7ff7c8f8b380  size=483 =====

void FUN_7ff7c8f8b380(undefined8 param_1,longlong param_2,char param_3)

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
  FUN_7ff7c8fc3dd0(1,L"Source\\CacheGateChannel.cpp",0xa8,L"[channel], 0x%.16I64X, %I64d, close",
                   (char)*(undefined8 *)(param_2 + 0x68));
  lVar3 = DAT_7ff7c90166f0;
  if (plVar8 != (longlong *)0x0) {
    *(undefined4 *)((longlong)plVar8 + 0x2c) = 0;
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
          if (puVar4 != (undefined8 *)0x0) goto LAB_7ff7c8f8b4a4;
          break;
        }
      }
      FUN_7ff7c8fcf2d0((longlong *)(lVar3 + 0x60),plVar8 + 7);
LAB_7ff7c8f8b4a4:
      (*(code *)0x7ffe26c0d880)(lVar3 + 0x30);
    }
    uVar5 = *(undefined8 *)(param_2 + 0x68);
    (**(code **)(*plVar8 + 0x38))(plVar8);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheGateChannel.cpp",0xad,
                     L"[channel], 0x%.16I64X, %I64d, disable service",(char)uVar5);
  }
  if (param_3 != '\0') {
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheGateChannel.cpp",0xb1,
                     L"[channel], 0x%.16I64X, %I64d, try reconnect",
                     (char)*(undefined8 *)(param_2 + 0x68));
  }
  if (plVar8 != (longlong *)0x0) {
    FUN_7ff7c8f82340(plVar8,L"source\\Session.cpp",0x40f);
  }
  return;
}



// ===== sub_0B570  FUN_7ff7c8f8b570  size=279 =====

undefined1 FUN_7ff7c8f8b570(undefined8 param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  if ((*(longlong *)(param_2 + 0xc0) == 0) || (*(char *)(param_2 + 0xd0) != '\0')) {
    plVar4 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar4 = *(longlong **)(param_2 + 0xc0);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))();
    }
  }
  sVar1 = *(short *)(*(longlong *)(param_3 + 8) + 2);
  if (*(longlong *)(&DAT_7ff7c9015280 + (longlong)sVar1 * 8) == 0) {
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheGateChannel.cpp",0xd8,
                     L"[channel], 0x%.16I64X, %I64d, handle fail, no such cmd, cmd:%d",
                     (char)*(undefined8 *)(param_2 + 0x68));
    uVar2 = 0;
  }
  else {
    if (DAT_7ff7c9016700 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(longlong *)(DAT_7ff7c9016700 + 0xd8);
    }
    uVar2 = FUN_7ff7c8f83020(lVar3,param_2,param_3,(ulonglong)(uint)(int)sVar1,0,0x7ff7c9015280,
                             0x7ff7c90152d0);
  }
  if (plVar4 != (longlong *)0x0) {
    FUN_7ff7c8f82340(plVar4,L"source\\Session.cpp",0x40f);
  }
  return uVar2;
}



// ===== sub_0B690  FUN_7ff7c8f8b690  size=43 =====

void FUN_7ff7c8f8b690(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  (*(code *)0x5cbb4358)(param_1,0x81,param_2,&local_res18);
  return;
}


