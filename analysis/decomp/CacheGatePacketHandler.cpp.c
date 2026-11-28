// #### module: CacheGatePacketHandler.cpp   (12 functions) ####

// ===== sub_0B6C0  FUN_7ff7c8f8b6c0  size=265 =====

ulonglong FUN_7ff7c8f8b6c0(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 extraout_var;
  longlong *plVar3;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar3 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar3 = *(longlong **)(param_1 + 0xc0);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
  }
  FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0x1e,
                   L"== CRASH == [channel], 0x%.16I64X, %I64d, invalid cmd, cmd:%d",
                   (char)*(undefined8 *)(param_1 + 0x68));
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  uVar2 = FUN_7ff7c8fc3160(0x7ff7c8febe80,0x1e,
                           L"== CRASH == [channel], 0x%.16I64X, %I64d, invalid cmd, cmd:%d",
                           *(undefined8 *)(param_1 + 0x68));
  if (plVar3 != (longlong *)0x0) {
    iVar1 = FUN_7ff7c8f82340(plVar3,L"source\\Session.cpp",0x40f);
    uVar2 = CONCAT44(extraout_var,iVar1);
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_0B7D0  FUN_7ff7c8f8b7d0  size=171 =====

undefined8 FUN_7ff7c8f8b7d0(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 extraout_var;
  longlong *plVar3;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar3 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar3 = *(longlong **)(param_1 + 0xc0);
  }
  *(undefined4 *)((longlong)plVar3 + 0x2c) = 1;
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  FUN_7ff7c8fc3dd0(1,L"Source\\CacheGatePacketHandler.cpp",0x28,
                   L"[channel], 0x%.16I64X, %I64d, enable service",(char)uVar1);
  if (plVar3[6] != 0) {
    (*(code *)0x7ffe253f70b0)();
  }
  iVar2 = FUN_7ff7c8f82340(plVar3,L"source\\Session.cpp",0x40f);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
}



// ===== sub_0B880  FUN_7ff7c8f8b880  size=209 =====

undefined8 FUN_7ff7c8f8b880(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 extraout_var;
  longlong *plVar3;
  undefined1 local_res8 [8];
  undefined1 local_res18 [8];
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar3 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar3 = *(longlong **)(param_1 + 0xc0);
  }
  FUN_7ff7c8fc0580(param_2,"hE",local_res18,local_res8);
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  (**(code **)(*plVar3 + 0x38))();
  FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0x36,
                   L"[channel], 0x%.16I64X, %I64d, hello fail, reason:%d",(char)uVar1);
  if (plVar3[6] != 0) {
    (*(code *)0x7ffe253f70b0)();
  }
  iVar2 = FUN_7ff7c8f82340(plVar3,L"source\\Session.cpp",0x40f);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
}



// ===== sub_0B960  FUN_7ff7c8f8b960  size=1198 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff7c8f8bd9a) */

ulonglong FUN_7ff7c8f8b960(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  longlong *plVar6;
  undefined1 auStack_138 [32];
  undefined2 local_b4 [2];
  longlong local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  longlong local_90;
  undefined **local_88;
  char *local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_138;
  local_b0 = param_1;
  local_90 = param_2;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar6 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar6 = *(longlong **)(param_1 + 0xc0);
  }
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_80 = "hhhqhqhhhq";
  local_88 = &PTR_LAB_7ff7c8feb700;
  local_b4[0] = 0;
  local_a0 = 0;
  local_78 = 10;
  local_70 = 0;
  local_a8 = plVar6;
  uVar5 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_88,7,local_b4);
  if ((short)uVar5 == 0) {
    local_b0 = *(undefined8 *)(param_1 + 0x68);
    (**(code **)(*local_a8 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0x57,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, r-cmd:%d, r-from:%d, r-to:%d, r-tid:0x%.16I64X, r-hint:%d, r-reserved:0x%I64d, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                     ,(char)local_b0);
    iVar4 = FUN_7ff7c8f82340(local_a8,L"source\\Session.cpp",0x40f);
    uVar5 = CONCAT44(extraout_var,iVar4) & 0xffffffffffffff00;
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0x68);
    (**(code **)(*plVar6 + 0x38))(plVar6);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheGatePacketHandler.cpp",0x5b,
                     L"[channel], 0x%.16I64X, %I64d, recv, r-cmd:%d, r-from:%d, r-to:%d, r-tid:0x%.16I64X, r-hint:%d, r-reserved:0x%I64d, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                     ,(char)uVar1);
    lVar2 = local_b0;
    local_a8 = (longlong *)CONCAT44(local_a8._4_4_,(uint)local_68._2_2_);
    if ((uint)local_68._2_2_ == (int)*(short *)(DAT_7ff7c90166d0 + 0x730)) {
      uVar1 = *(undefined8 *)(local_b0 + 0x68);
      (**(code **)(*plVar6 + 0x38))();
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheGatePacketHandler.cpp",0x6d,
                       L"[channel], 0x%.16I64X, %I64d, handle start, e-cmd:%d",(char)uVar1);
      bVar3 = (*(code *)0x5fcc4d494dd4edba)(lVar2,local_90);
      uVar1 = *(undefined8 *)(lVar2 + 0x68);
      (**(code **)(*plVar6 + 0x38))(plVar6);
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheGatePacketHandler.cpp",0x6f,
                       L"[channel], 0x%.16I64X, %I64d, handle end, e-cmd:%d",(char)uVar1);
      FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
      uVar5 = (ulonglong)bVar3;
    }
    else {
      uVar1 = *(undefined8 *)(local_b0 + 0x68);
      (**(code **)(*plVar6 + 0x38))(plVar6);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0x5e,
                       L"== CRASH == [channel], 0x%.16I64X, %I64d, wrong destination, r-cmd:%d, r-from:%d, r-to:%d, r-tid:0x%.16I64X, r-hint:%d, r-reserved:0x%I64d, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                       ,(char)uVar1);
      uVar1 = *(undefined8 *)(lVar2 + 0x68);
      (**(code **)(*plVar6 + 0x38))(plVar6);
      FUN_7ff7c8fc3160(0x7ff7c8febe80,0x5e,
                       L"== CRASH == [channel], 0x%.16I64X, %I64d, wrong destination, r-cmd:%d, r-from:%d, r-to:%d, r-tid:0x%.16I64X, r-hint:%d, r-reserved:0x%I64d, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                       ,uVar1);
      iVar4 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
      uVar5 = CONCAT71((int7)(CONCAT44(extraout_var_00,iVar4) >> 8),1);
    }
  }
  return uVar5;
}



// ===== sub_0BE10  FUN_7ff7c8f8be10  size=1228 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff7c8f8c256) */

ulonglong FUN_7ff7c8f8be10(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  ulonglong uVar6;
  undefined4 extraout_var_00;
  longlong *plVar7;
  undefined1 auStack_118 [32];
  undefined2 local_94 [2];
  longlong *local_90;
  longlong local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_118;
  local_88 = param_1;
  local_80 = param_2;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_94[0] = 0;
  local_78 = 0;
  local_90 = plVar7;
  (**(code **)(param_2[5] + 8))(param_2 + 5,"hihhqhqhhhq",0);
  uVar5 = FUN_7ff7c8fc1320((longlong)param_2,7,local_94,&local_68);
  if ((char)uVar5 == '\0') {
    local_88 = *(undefined8 *)(param_1 + 0x68);
    (**(code **)(*local_90 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0xa9,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, r-cmd:%d, r-from:%d, r-to:%d, r-tid:0x%.16I64X, r-hint:%d, r-reserved:0x%I64d, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                     ,(char)local_88);
    (**(code **)*local_80)(local_80);
    iVar4 = FUN_7ff7c8f82340(local_90,L"source\\Session.cpp",0x40f);
    uVar6 = CONCAT44(extraout_var,iVar4) & 0xffffffffffffff00;
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    (**(code **)(*plVar7 + 0x38))(plVar7);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheGatePacketHandler.cpp",0xaf,
                     L"[channel], 0x%.16I64X, %I64d, recv, r-cmd:%d, r-from:%d, r-to:%d, r-tid:0x%.16I64X, r-hint:%d, r-reserved:0x%I64d, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                     ,(char)uVar5);
    lVar1 = local_88;
    local_90 = (longlong *)CONCAT44(local_90._4_4_,(uint)local_68._2_2_);
    if ((uint)local_68._2_2_ == (int)*(short *)(DAT_7ff7c90166d0 + 0x730)) {
      uVar5 = *(undefined8 *)(local_88 + 0x68);
      (**(code **)(*plVar7 + 0x38))();
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheGatePacketHandler.cpp",0xc2,
                       L"[channel], 0x%.16I64X, %I64d, handle start, e-cmd:%d",(char)uVar5);
      puVar2 = local_80;
      bVar3 = (*(code *)0x5fcc4d494dd4edba)(lVar1,local_80);
      uVar5 = *(undefined8 *)(lVar1 + 0x68);
      (**(code **)(*plVar7 + 0x38))(plVar7);
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheGatePacketHandler.cpp",200,
                       L"[channel], 0x%.16I64X, %I64d, handle end, e-cmd:%d",(char)uVar5);
      (**(code **)*puVar2)(puVar2);
      FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar6 = (ulonglong)bVar3;
    }
    else {
      uVar5 = *(undefined8 *)(local_88 + 0x68);
      (**(code **)(*plVar7 + 0x38))(plVar7);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0xb2,
                       L"== CRASH == [channel], 0x%.16I64X, %I64d, wrong destination, r-cmd:%d, r-from:%d, r-to:%d, r-tid:0x%.16I64X, r-hint:%d, r-reserved:0x%I64d, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                       ,(char)uVar5);
      uVar5 = *(undefined8 *)(lVar1 + 0x68);
      (**(code **)(*plVar7 + 0x38))(plVar7);
      FUN_7ff7c8fc3160(0x7ff7c8febe80,0xb2,
                       L"== CRASH == [channel], 0x%.16I64X, %I64d, wrong destination, r-cmd:%d, r-from:%d, r-to:%d, r-tid:0x%.16I64X, r-hint:%d, r-reserved:0x%I64d, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                       ,uVar5);
      (**(code **)*local_80)(local_80);
      iVar4 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar6 = CONCAT71((int7)(CONCAT44(extraout_var_00,iVar4) >> 8),1);
    }
  }
  return uVar6;
}



// ===== sub_0C2E0  FUN_7ff7c8f8c2e0  size=1196 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8f8c2e0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  longlong *plVar5;
  undefined1 auStack_148 [32];
  undefined1 uVar6;
  undefined2 local_c8 [4];
  longlong *local_c0;
  undefined **local_b8;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined2 local_a0;
  longlong *local_98;
  undefined **local_90;
  char *local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_70 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_148;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar5 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar5 = *(longlong **)(param_1 + 0xc0);
  }
  local_88 = "hhhqhqE";
  local_80 = 7;
  local_90 = &PTR_LAB_7ff7c8feb700;
  local_78 = 0;
  local_c8[0] = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_98 = plVar5;
  uVar4 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_90,6,local_c8);
  uVar6 = (undefined1)*(undefined8 *)(param_1 + 0x68);
  if ((short)uVar4 == 0) {
    (**(code **)(*plVar5 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0xe5,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, r-cmd:%d, r-from:%d, r-to:%d, r-tid:0x%.16I64X, r-hint:%d, r-reserved:0x%I64d, reason:%d"
                     ,uVar6);
    iVar3 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
    uVar4 = CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
  }
  else {
    (**(code **)(*plVar5 + 0x38))(plVar5);
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0xea,
                     L"[channel], 0x%.16I64X, %I64d, recv, r-cmd:%d, r-from:%d, r-to:%d, r-tid:0x%.16I64X, r-hint:%d, r-reserved:0x%I64d, reason:%d"
                     ,uVar6);
    local_c0 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_60);
    if (local_c0 == (longlong *)0x0) {
      uVar1 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar5 + 0x38))(plVar5);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0xef,
                       L"[channel], 0x%.16I64X, %I64d, find job failed; no such job, job-id:0x%.16I64X"
                       ,(char)uVar1);
    }
    else {
      lVar2 = local_c0[3];
      (**(code **)(*local_c0 + 0x20))(local_c0);
      (**(code **)(*local_c0 + 0x20))(local_c0);
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheGatePacketHandler.cpp",0xf4,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, r-cmd:%d, r-from:%d, r-to:%d, r-tid:0x%.16I64X, r-hint:%d, r-reserved:0x%I64d, reason:%d"
                       ,(char)lVar2);
      plVar5 = local_c0;
      if ((short)local_58 == 0x40a) {
        local_b0 = 2;
        local_a8 = 1;
        local_b8 = &PTR_LAB_7ff7c8fee660;
        local_a0 = 0;
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_c0,(longlong)&local_b8);
      }
      else if ((short)local_58 == 0x40d) {
        local_b0 = 5;
        local_a8 = 1;
        local_b8 = &PTR_LAB_7ff7c8fee660;
        local_a0 = 0;
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_c0,(longlong)&local_b8);
      }
      else if ((short)local_58 == 0x410) {
        local_b0 = 8;
        local_a8 = 1;
        local_b8 = &PTR_LAB_7ff7c8fee660;
        local_a0 = 0;
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_c0,(longlong)&local_b8);
      }
      else if ((short)local_58 == 0x413) {
        local_b0 = 0xb;
        local_a8 = 1;
        local_b8 = &PTR_LAB_7ff7c8fee660;
        local_a0 = 0;
        FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_c0,(longlong)&local_b8);
      }
      else {
        lVar2 = local_c0[3];
        (**(code **)(*local_c0 + 0x20))();
        (**(code **)(*local_c0 + 0x20))(local_c0);
        FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0x114,
                         L"[tranjob],0x%016I64X, %d(%s), %d,relay fail unhandled, r-hint:%d",
                         (char)lVar2);
        plVar5 = local_c0;
      }
      FUN_7ff7c8f82340(plVar5,L"Source\\CacheGatePacketHandler.cpp",0x118);
      plVar5 = local_98;
    }
    iVar3 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
    uVar4 = CONCAT71((int7)(CONCAT44(extraout_var_00,iVar3) >> 8),1);
  }
  return uVar4;
}



// ===== sub_0C790  FUN_7ff7c8f8c790  size=147 =====

undefined8 FUN_7ff7c8f8c790(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 extraout_var;
  longlong *plVar3;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar3 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar3 = *(longlong **)(param_1 + 0xc0);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  (**(code **)(*plVar3 + 0x38))();
  FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0x120,
                   L"[channel], 0x%.16I64X, %I64d, invalid call",(char)uVar1);
  iVar2 = FUN_7ff7c8f82340(plVar3,L"source\\Session.cpp",0x40f);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
}



// ===== sub_0C830  FUN_7ff7c8f8c830  size=147 =====

undefined8 FUN_7ff7c8f8c830(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 extraout_var;
  longlong *plVar3;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar3 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar3 = *(longlong **)(param_1 + 0xc0);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  (**(code **)(*plVar3 + 0x38))();
  FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0x128,
                   L"[channel], 0x%.16I64X, %I64d, not support",(char)uVar1);
  iVar2 = FUN_7ff7c8f82340(plVar3,L"source\\Session.cpp",0x40f);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
}



// ===== sub_0C8D0  FUN_7ff7c8f8c8d0  size=147 =====

undefined8 FUN_7ff7c8f8c8d0(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 extraout_var;
  longlong *plVar3;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar3 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar3 = *(longlong **)(param_1 + 0xc0);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  (**(code **)(*plVar3 + 0x38))();
  FUN_7ff7c8fc3dd0(0,L"Source\\CacheGatePacketHandler.cpp",0x130,
                   L"[channel], 0x%.16I64X, %I64d, not supprot",(char)uVar1);
  iVar2 = FUN_7ff7c8f82340(plVar3,L"source\\Session.cpp",0x40f);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
}



// ===== sub_0C980  FUN_7ff7c8f8c980  size=67 =====

void FUN_7ff7c8f8c980(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                     undefined1 param_5)

{
  (**(code **)*param_1)(param_1,0);
  FUN_7ff7c8f81c10(0x7ff7c90169b0,param_2,param_3,param_4 & 0xffffffff,param_5);
  return;
}



// ===== sub_0C9D0  FUN_7ff7c8f8c9d0  size=116 =====

undefined8 * FUN_7ff7c8f8c9d0(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  *(undefined4 *)(param_1 + 4) = 1;
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)((longlong)param_1 + 0x24) = 1;
  (*(code *)0x7ffe26cd9ee0)(param_1 + 6);
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_7ff7c8fecc70;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return param_1;
}



// ===== sub_0CA50  FUN_7ff7c8f8ca50  size=107 =====

undefined8 * FUN_7ff7c8f8ca50(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fecc70;
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0xb],L"Source\\CancelBidReservationJob.cpp",0x43);
  }
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}


