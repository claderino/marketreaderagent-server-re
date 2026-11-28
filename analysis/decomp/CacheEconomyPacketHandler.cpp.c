// #### module: CacheEconomyPacketHandler.cpp   (13 functions) ####

// ===== sub_08CF0  FUN_7ff7c8f88cf0  size=147 =====

ulonglong FUN_7ff7c8f88cf0(longlong param_1)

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
  FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x1f,
                   L"[channel], 0x%.16I64X, %I64d, invalid call",(char)uVar1);
  iVar2 = FUN_7ff7c8f82340(plVar3,L"source\\Session.cpp",0x40f);
  return CONCAT44(extraout_var,iVar2) & 0xffffffffffffff00;
}



// ===== sub_08D90  FUN_7ff7c8f88d90  size=147 =====

ulonglong FUN_7ff7c8f88d90(longlong param_1)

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
  FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x27,
                   L"[channel], 0x%.16I64X, %I64d, invalid call",(char)uVar1);
  iVar2 = FUN_7ff7c8f82340(plVar3,L"source\\Session.cpp",0x40f);
  return CONCAT44(extraout_var,iVar2) & 0xffffffffffffff00;
}



// ===== sub_08E30  FUN_7ff7c8f88e30  size=1024 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x7ff7c8f89125) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8f89163) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8f890e4) */
/* WARNING: Removing unreachable block (ram,0x7ff7c8f891a1) */

undefined8 FUN_7ff7c8f88e30(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined4 extraout_var;
  longlong *plVar6;
  undefined1 auStack_118 [32];
  undefined1 uVar7;
  undefined2 local_b0 [20];
  longlong local_88;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_60 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_118;
  local_88 = param_1;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar6 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar6 = *(longlong **)(param_1 + 0xc0);
  }
  local_b0[0] = 0;
  local_58 = 0;
  local_50 = 0;
  local_78 = "hhhqhqhhhqEh";
  local_70 = 0xc;
  local_6c = 6;
  local_80 = &PTR_LAB_7ff7c8feb700;
  local_68 = 0x18;
  uVar4 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_80,6,local_b0);
  uVar7 = (undefined1)*(undefined8 *)(param_1 + 0x68);
  if ((short)uVar4 == 0) {
    (**(code **)(*plVar6 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x3e,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, reason:%d, req-cmd:%d"
                     ,uVar7);
  }
  else {
    (**(code **)(*plVar6 + 0x38))(plVar6);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0x43,
                     L"[channel], 0x%.16I64X, %I64d, recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, reason:%d, req-cmd:%d"
                     ,uVar7);
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_50);
    lVar2 = local_88;
    if (plVar5 == (longlong *)0x0) {
      uVar1 = *(undefined8 *)(local_88 + 0x68);
      (**(code **)(*plVar6 + 0x38))(plVar6);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x47,
                       L"[channel], 0x%.16I64X, %I64d, no such job, job-id:0x%.16I64X",(char)uVar1);
    }
    else {
      uVar1 = *(undefined8 *)(local_88 + 0x68);
      (**(code **)(*plVar6 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x6d,
                       L"== CRASH == [channel], 0x%.16I64X, %I64d, unhandled cacheeconomy fail occurs, req-cmd:%d"
                       ,(char)uVar1);
      uVar1 = *(undefined8 *)(lVar2 + 0x68);
      (**(code **)(*plVar6 + 0x38))(plVar6);
      FUN_7ff7c8fc3160(0x7ff7c8fea620,0x6d,
                       L"== CRASH == [channel], 0x%.16I64X, %I64d, unhandled cacheeconomy fail occurs, req-cmd:%d"
                       ,uVar1);
      FUN_7ff7c8f82340(plVar5,L"Source\\CacheEconomyPacketHandler.cpp",0x71);
    }
  }
  iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
}



// ===== sub_09230  FUN_7ff7c8f89230  size=641 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8f89230(longlong param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 extraout_var;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  longlong *plVar5;
  undefined1 auStack_d8 [32];
  undefined1 uVar6;
  undefined2 local_88 [4];
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined **local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_50 = 0xfffffffffffffffe;
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_d8;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar5 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar5 = *(longlong **)(param_1 + 0xc0);
  }
  local_88[0] = 0;
  local_48 = 0;
  local_40 = 0;
  local_58 = 1;
  local_60 = &PTR_LAB_7ff7c8fee660;
  local_78 = "hhhqhqhhhq";
  local_70 = 10;
  local_6c = 6;
  local_80 = &PTR_LAB_7ff7c8feb700;
  local_68 = 0x18;
  uVar2 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_80,4,local_88);
  uVar6 = (undefined1)*(undefined8 *)(param_1 + 0x68);
  if ((short)uVar2 == 0) {
    (**(code **)(*plVar5 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x8a,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                     ,uVar6);
    iVar1 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
    uVar3 = CONCAT44(extraout_var,iVar1);
  }
  else {
    (**(code **)(*plVar5 + 0x38))(plVar5);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0x8f,
                     L"[channel], 0x%.16I64X, %I64d, recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                     ,uVar6);
    plVar4 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_40);
    if (plVar4 == (longlong *)0x0) {
      uVar3 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar5 + 0x38))(plVar5);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x93,
                       L"[channel], 0x%.16I64X, %I64d, no such job, job-id:0x%.16I64X",(char)uVar3);
      iVar1 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
      uVar3 = CONCAT44(extraout_var_00,iVar1);
    }
    else {
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar4,(longlong)&local_60);
      FUN_7ff7c8f82340(plVar4,L"Source\\CacheEconomyPacketHandler.cpp",0x9a);
      iVar1 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
      uVar3 = CONCAT44(extraout_var_01,iVar1);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_094C0  FUN_7ff7c8f894c0  size=817 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8f894c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined8 uVar4;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  longlong *plVar5;
  undefined1 auStack_128 [32];
  undefined1 uVar6;
  undefined2 local_b8 [4];
  longlong *local_b0;
  longlong *local_a8;
  undefined **local_a0;
  undefined4 local_98;
  undefined4 local_90;
  undefined2 local_88;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_60 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_128;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar5 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar5 = *(longlong **)(param_1 + 0xc0);
  }
  local_b8[0] = 0;
  local_98 = 2;
  local_90 = 0;
  local_a0 = &PTR_LAB_7ff7c8fee660;
  local_88 = 0;
  local_58 = 0;
  local_50 = 0;
  local_78 = "hhhqhqhhhqE";
  local_70 = 0xb;
  local_6c = 6;
  local_80 = &PTR_LAB_7ff7c8feb700;
  local_68 = 0x18;
  local_b0 = plVar5;
  uVar3 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_80,5,local_b8);
  uVar6 = (undefined1)*(undefined8 *)(param_1 + 0x68);
  if ((short)uVar3 == 0) {
    (**(code **)(*plVar5 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0xb1,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, reason:%d"
                     ,uVar6);
    iVar2 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
    uVar4 = CONCAT44(extraout_var,iVar2);
  }
  else {
    (**(code **)(*plVar5 + 0x38))(plVar5);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0xb6,
                     L"[channel], 0x%.16I64X, %I64d, recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, reason:%d"
                     ,uVar6);
    local_a8 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_50);
    if (local_a8 == (longlong *)0x0) {
      uVar4 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar5 + 0x38))(plVar5);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0xba,
                       L"[channel], 0x%.16I64X, %I64d, no such job, job-id:0x%.16I64X",(char)uVar4);
      iVar2 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var_00,iVar2);
    }
    else {
      lVar1 = local_a8[3];
      (**(code **)(*local_a8 + 0x20))(local_a8);
      (**(code **)(*local_a8 + 0x20))(local_a8);
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0xbf,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, reason:%d"
                       ,(char)lVar1);
      plVar5 = local_a8;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_a8,(longlong)&local_a0);
      FUN_7ff7c8f82340(plVar5,L"Source\\CacheEconomyPacketHandler.cpp",0xc3);
      iVar2 = FUN_7ff7c8f82340(local_b0,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var_01,iVar2);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_09800  FUN_7ff7c8f89800  size=851 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8f89800(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  undefined8 uVar5;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  longlong *plVar6;
  undefined1 auStack_118 [32];
  undefined1 uVar7;
  undefined2 local_a8 [4];
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_58 = 0xfffffffffffffffe;
  local_40 = DAT_7ff7c9014020 ^ (ulonglong)auStack_118;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar6 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar6 = *(longlong **)(param_1 + 0xc0);
  }
  local_a8[0] = 0;
  local_a0 = 0;
  local_88 = 4;
  local_90 = &PTR_LAB_7ff7c8fee660;
  local_80 = 0;
  local_50 = 0;
  local_48 = 0;
  local_70 = "hhhqhqhhhqqq";
  local_68 = 0xc;
  local_64 = 6;
  local_78 = &PTR_LAB_7ff7c8feb700;
  local_60 = 0x18;
  uVar4 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_78,6,local_a8);
  uVar7 = (undefined1)*(undefined8 *)(param_1 + 0x68);
  if ((short)uVar4 == 0) {
    (**(code **)(*plVar6 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0xdb,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, tid:0x%.16I64X, pcdbid:0x%.16I64X"
                     ,uVar7);
    iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
  else {
    (**(code **)(*plVar6 + 0x38))(plVar6);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0xe0,
                     L"[channel], 0x%.16I64X, %I64d, recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, tid:0x%.16I64X, pcdbid:0x%.16I64X"
                     ,uVar7);
    local_98 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_48);
    if (local_98 == (longlong *)0x0) {
      uVar5 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar6 + 0x38))(plVar6);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0xe4,
                       L"[channel], 0x%.16I64X, %I64d, no such job, job-id:0x%.16I64X",(char)uVar5);
      iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
      uVar5 = CONCAT44(extraout_var_00,iVar3);
    }
    else {
      lVar1 = local_98[3];
      (**(code **)(*local_98 + 0x20))(local_98);
      (**(code **)(*local_98 + 0x20))(local_98);
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0xe9,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, tid:0x%.16I64X, pcdbid:0x%.16I64X"
                       ,(char)lVar1);
      plVar2 = local_98;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_98,(longlong)&local_90);
      FUN_7ff7c8f82340(plVar2,L"Source\\CacheEconomyPacketHandler.cpp",0xed);
      iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
      uVar5 = CONCAT44(extraout_var_01,iVar3);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_09B60  FUN_7ff7c8f89b60  size=857 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8f89b60(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined8 uVar4;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  longlong *plVar5;
  undefined1 auStack_128 [32];
  undefined1 uVar6;
  undefined2 local_b8 [4];
  undefined8 local_b0;
  longlong *local_a8;
  longlong *local_a0;
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_88;
  undefined2 local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_58 = 0xfffffffffffffffe;
  local_40 = DAT_7ff7c9014020 ^ (ulonglong)auStack_128;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar5 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar5 = *(longlong **)(param_1 + 0xc0);
  }
  local_b8[0] = 0;
  local_b0 = 0;
  local_90 = 5;
  local_88 = 0;
  local_98 = &PTR_LAB_7ff7c8fee660;
  local_80 = 0;
  local_50 = 0;
  local_48 = 0;
  local_70 = "hhhqhqhhhqqE";
  local_68 = 0xc;
  local_64 = 6;
  local_78 = &PTR_LAB_7ff7c8feb700;
  local_60 = 0x18;
  local_a8 = plVar5;
  uVar3 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_78,6,local_b8);
  uVar6 = (undefined1)*(undefined8 *)(param_1 + 0x68);
  if ((short)uVar3 == 0) {
    (**(code **)(*plVar5 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x105,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, tid:0x%.16I64X, reason:%d"
                     ,uVar6);
    iVar2 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
    uVar4 = CONCAT44(extraout_var,iVar2);
  }
  else {
    (**(code **)(*plVar5 + 0x38))(plVar5);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0x10a,
                     L"[channel], 0x%.16I64X, %I64d, recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, tid:0x%.16I64X, reason:%d"
                     ,uVar6);
    local_a0 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_48);
    if (local_a0 == (longlong *)0x0) {
      uVar4 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar5 + 0x38))(plVar5);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x10e,
                       L"[channel], 0x%.16I64X, %I64d, no such job, job-id:0x%.16I64X",(char)uVar4);
      iVar2 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var_00,iVar2);
    }
    else {
      lVar1 = local_a0[3];
      (**(code **)(*local_a0 + 0x20))(local_a0);
      (**(code **)(*local_a0 + 0x20))(local_a0);
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0x113,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, tid:0x%.16I64X, reason:%d"
                       ,(char)lVar1);
      plVar5 = local_a0;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_a0,(longlong)&local_98);
      FUN_7ff7c8f82340(plVar5,L"Source\\CacheEconomyPacketHandler.cpp",0x117);
      iVar2 = FUN_7ff7c8f82340(local_a8,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var_01,iVar2);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_09EC0  FUN_7ff7c8f89ec0  size=771 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8f89ec0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  undefined8 uVar5;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  longlong *plVar6;
  undefined1 auStack_f8 [32];
  undefined1 uVar7;
  undefined2 local_98 [4];
  longlong *local_90;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined **local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_58 = 0xfffffffffffffffe;
  local_40 = DAT_7ff7c9014020 ^ (ulonglong)auStack_f8;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar6 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar6 = *(longlong **)(param_1 + 0xc0);
  }
  local_98[0] = 0;
  local_60 = 7;
  local_68 = &PTR_LAB_7ff7c8fee660;
  local_50 = 0;
  local_48 = 0;
  local_80 = "hhhqhqhhhqq";
  local_78 = 0xb;
  local_74 = 6;
  local_88 = &PTR_LAB_7ff7c8feb700;
  local_70 = 0x18;
  uVar4 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_88,4,local_98);
  uVar7 = (undefined1)*(undefined8 *)(param_1 + 0x68);
  if ((short)uVar4 == 0) {
    (**(code **)(*plVar6 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x12e,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                     ,uVar7);
    iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
  else {
    (**(code **)(*plVar6 + 0x38))(plVar6);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0x133,
                     L"[channel], 0x%.16I64X, %I64d, recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                     ,uVar7);
    local_90 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_48);
    if (local_90 == (longlong *)0x0) {
      uVar5 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar6 + 0x38))(plVar6);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x137,
                       L"[channel], 0x%.16I64X, %I64d, no such job, job-id:0x%.16I64X",(char)uVar5);
      iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
      uVar5 = CONCAT44(extraout_var_00,iVar3);
    }
    else {
      lVar1 = local_90[3];
      (**(code **)(*local_90 + 0x20))(local_90);
      (**(code **)(*local_90 + 0x20))(local_90);
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0x13c,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X"
                       ,(char)lVar1);
      plVar2 = local_90;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_90,(longlong)&local_68);
      FUN_7ff7c8f82340(plVar2,L"Source\\CacheEconomyPacketHandler.cpp",0x140);
      iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
      uVar5 = CONCAT44(extraout_var_01,iVar3);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_0A1D0  FUN_7ff7c8f8a1d0  size=857 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8f8a1d0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined8 uVar4;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  longlong *plVar5;
  undefined1 auStack_128 [32];
  undefined1 uVar6;
  undefined2 local_b8 [4];
  ulonglong local_b0;
  longlong *local_a8;
  longlong *local_a0;
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_88;
  undefined2 local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_58 = 0xfffffffffffffffe;
  local_40 = DAT_7ff7c9014020 ^ (ulonglong)auStack_128;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar5 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar5 = *(longlong **)(param_1 + 0xc0);
  }
  local_b8[0] = 0;
  local_b0 = 0;
  local_90 = 8;
  local_88 = 0;
  local_98 = &PTR_LAB_7ff7c8fee660;
  local_80 = 0;
  local_50 = 0;
  local_48 = 0;
  local_70 = "hhhqhqhhhqqE";
  local_68 = 0xc;
  local_64 = 6;
  local_78 = &PTR_LAB_7ff7c8feb700;
  local_60 = 0x18;
  local_a8 = plVar5;
  uVar3 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_78,6,local_b8);
  uVar6 = (undefined1)*(undefined8 *)(param_1 + 0x68);
  if ((short)uVar3 == 0) {
    (**(code **)(*plVar5 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x158,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, tid:0x%.16I64X, reason:%d"
                     ,uVar6);
    iVar2 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
    uVar4 = CONCAT44(extraout_var,iVar2);
  }
  else {
    (**(code **)(*plVar5 + 0x38))(plVar5);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0x15d,
                     L"[channel], 0x%.16I64X, %I64d, recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, tid:0x%.16I64X, reason:%d"
                     ,uVar6);
    local_a0 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_b0);
    if (local_a0 == (longlong *)0x0) {
      uVar4 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar5 + 0x38))(plVar5);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x161,
                       L"[channel], 0x%.16I64X, %I64d, no such job, job-id:0x%.16I64X",(char)uVar4);
      iVar2 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var_00,iVar2);
    }
    else {
      lVar1 = local_a0[3];
      (**(code **)(*local_a0 + 0x20))(local_a0);
      (**(code **)(*local_a0 + 0x20))(local_a0);
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0x166,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, tid:0x%.16I64X, reason:%d"
                       ,(char)lVar1);
      plVar5 = local_a0;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_a0,(longlong)&local_98);
      FUN_7ff7c8f82340(plVar5,L"Source\\CacheEconomyPacketHandler.cpp",0x16a);
      iVar2 = FUN_7ff7c8f82340(local_a8,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var_01,iVar2);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_0A530  FUN_7ff7c8f8a530  size=811 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8f8a530(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 extraout_var;
  undefined8 uVar5;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  longlong *plVar6;
  undefined1 auStack_118 [32];
  undefined1 uVar7;
  undefined2 local_a8 [4];
  longlong *local_a0;
  undefined **local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_60 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_118;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar6 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar6 = *(longlong **)(param_1 + 0xc0);
  }
  local_a8[0] = 0;
  local_90 = 10;
  local_98 = &PTR_LAB_7ff7c8fee660;
  local_88 = 0;
  local_58 = 0;
  local_50 = 0;
  local_78 = "hhhqhqhhhq";
  local_70 = 10;
  local_6c = 6;
  local_80 = &PTR_LAB_7ff7c8feb700;
  local_68 = 0x18;
  uVar4 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_80,5,local_a8);
  uVar7 = (undefined1)*(undefined8 *)(param_1 + 0x68);
  if ((short)uVar4 == 0) {
    (**(code **)(*plVar6 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x182,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, receipt-id:0x%.16I64X"
                     ,uVar7);
    iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
    uVar5 = CONCAT44(extraout_var,iVar3);
  }
  else {
    (**(code **)(*plVar6 + 0x38))(plVar6);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0x187,
                     L"[channel], 0x%.16I64X, %I64d, recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, receipt-id:0x%.16I64X"
                     ,uVar7);
    local_a0 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_50);
    if (local_a0 == (longlong *)0x0) {
      uVar5 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar6 + 0x38))(plVar6);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x18b,
                       L"[channel], 0x%.16I64X, %I64d, no such job, job-id:0x%.16I64X",(char)uVar5);
      iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
      uVar5 = CONCAT44(extraout_var_00,iVar3);
    }
    else {
      lVar1 = local_a0[3];
      (**(code **)(*local_a0 + 0x20))(local_a0);
      (**(code **)(*local_a0 + 0x20))(local_a0);
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",400,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, receipt-id:0x%.16I64X"
                       ,(char)lVar1);
      plVar2 = local_a0;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_a0,(longlong)&local_98);
      FUN_7ff7c8f82340(plVar2,L"Source\\CacheEconomyPacketHandler.cpp",0x194);
      iVar3 = FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
      uVar5 = CONCAT44(extraout_var_01,iVar3);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}



// ===== sub_0A860  FUN_7ff7c8f8a860  size=817 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8f8a860(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined8 uVar4;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  longlong *plVar5;
  undefined1 auStack_128 [32];
  undefined1 uVar6;
  undefined2 local_b8 [4];
  longlong *local_b0;
  longlong *local_a8;
  undefined **local_a0;
  undefined4 local_98;
  undefined4 local_90;
  undefined2 local_88;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_60 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_128;
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar5 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar5 = *(longlong **)(param_1 + 0xc0);
  }
  local_b8[0] = 0;
  local_98 = 0xb;
  local_90 = 0;
  local_a0 = &PTR_LAB_7ff7c8fee660;
  local_88 = 0;
  local_58 = 0;
  local_50 = 0;
  local_78 = "hhhqhqhhhqE";
  local_70 = 0xb;
  local_6c = 6;
  local_80 = &PTR_LAB_7ff7c8feb700;
  local_68 = 0x18;
  local_b0 = plVar5;
  uVar3 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_80,5,local_b8);
  uVar6 = (undefined1)*(undefined8 *)(param_1 + 0x68);
  if ((short)uVar3 == 0) {
    (**(code **)(*plVar5 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x1ab,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, reason:%d"
                     ,uVar6);
    iVar2 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
    uVar4 = CONCAT44(extraout_var,iVar2);
  }
  else {
    (**(code **)(*plVar5 + 0x38))(plVar5);
    FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0x1b0,
                     L"[channel], 0x%.16I64X, %I64d, recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, reason:%d"
                     ,uVar6);
    local_a8 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_50);
    if (local_a8 == (longlong *)0x0) {
      uVar4 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar5 + 0x38))(plVar5);
      FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x1b4,
                       L"[channel], 0x%.16I64X, %I64d, no such job, job-id:0x%.16I64X",(char)uVar4);
      iVar2 = FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var_00,iVar2);
    }
    else {
      lVar1 = local_a8[3];
      (**(code **)(*local_a8 + 0x20))(local_a8);
      (**(code **)(*local_a8 + 0x20))(local_a8);
      FUN_7ff7c8fc3dd0(1,L"Source\\CacheEconomyPacketHandler.cpp",0x1b9,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, e-cmd:%d, e-from:%d, e-to:%d, e-tid:0x%.16I64X, reason:%d"
                       ,(char)lVar1);
      plVar5 = local_a8;
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_a8,(longlong)&local_a0);
      FUN_7ff7c8f82340(plVar5,L"Source\\CacheEconomyPacketHandler.cpp",0x1bd);
      iVar2 = FUN_7ff7c8f82340(local_b0,L"source\\Session.cpp",0x40f);
      uVar4 = CONCAT44(extraout_var_01,iVar2);
    }
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_0ABA0  FUN_7ff7c8f8aba0  size=38 =====

undefined1 FUN_7ff7c8f8aba0(void)

{
  undefined1 in_stack_fffffffffffffff8;
  
  FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x1c4,L"not support packet command",
                   in_stack_fffffffffffffff8);
  return 1;
}



// ===== sub_0ABD0  FUN_7ff7c8f8abd0  size=38 =====

undefined1 FUN_7ff7c8f8abd0(void)

{
  undefined1 in_stack_fffffffffffffff8;
  
  FUN_7ff7c8fc3dd0(0,L"Source\\CacheEconomyPacketHandler.cpp",0x1ca,L"not support packet command",
                   in_stack_fffffffffffffff8);
  return 1;
}


