// #### module: PostOfficePacketHandler.cpp   (4 functions) ####

// ===== sub_2BB50  FUN_7ff7c8fabb50  size=265 =====

ulonglong FUN_7ff7c8fabb50(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 extraout_var;
  ulonglong uVar4;
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      *(undefined4 *)(plVar1 + 5) = 1;
      uVar2 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar1 + 0x38))(plVar1);
      FUN_7ff7c8fc3dd0(1,L"Source\\PostOfficePacketHandler.cpp",0x26,
                       L"[channel], 0x%.16I64X, %I64d, enable service",(char)uVar2);
      if (plVar1[6] != 0) {
        (*(code *)0x7ffe253f70b0)();
      }
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
    }
  }
  FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficePacketHandler.cpp",0x21,
                   L"== CRASH == [channel], 0x%.16I64X, %I64d, not authed session",
                   (char)*(undefined8 *)(param_1 + 0x68));
  uVar4 = FUN_7ff7c8fc3160(0x7ff7c8ffcb00,0x21,
                           L"== CRASH == [channel], 0x%.16I64X, %I64d, not authed session",
                           *(undefined8 *)(param_1 + 0x68));
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_2BC60  FUN_7ff7c8fabc60  size=314 =====

ulonglong FUN_7ff7c8fabc60(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 extraout_var;
  ulonglong uVar4;
  undefined1 local_res8 [8];
  undefined1 local_res18 [8];
  
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 != (longlong *)0x0) {
      FUN_7ff7c8fc0580(param_2,"hh",local_res18,local_res8);
      uVar2 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar1 + 0x38))(plVar1);
      FUN_7ff7c8fc3dd0(1,L"Source\\PostOfficePacketHandler.cpp",0x39,
                       L"[channel], 0x%.16I64X, %I64d, hello fail, reason:%d",(char)uVar2);
      if (plVar1[6] != 0) {
        (*(code *)0x7ffe253f70b0)();
      }
      iVar3 = FUN_7ff7c8f82340(plVar1,L"source\\Session.cpp",0x40f);
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),1);
    }
  }
  FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficePacketHandler.cpp",0x32,
                   L"== CRASH == [channel], 0x%.16I64X, %I64d, not authed session",
                   (char)*(undefined8 *)(param_1 + 0x68));
  uVar4 = FUN_7ff7c8fc3160(0x7ff7c8ffcb00,0x32,
                           L"== CRASH == [channel], 0x%.16I64X, %I64d, not authed session",
                           *(undefined8 *)(param_1 + 0x68));
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_2BDA0  FUN_7ff7c8fabda0  size=615 =====

ulonglong FUN_7ff7c8fabda0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  undefined4 extraout_var;
  ulonglong uVar4;
  longlong *plVar5;
  undefined4 extraout_var_00;
  undefined8 uVar6;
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
  local_28 = 0x1000001;
  local_30 = &PTR_LAB_7ff7c8fee660;
  local_20 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqq",local_res8,&local_res18);
  if (sVar2 == 0) {
    uVar6 = *(undefined8 *)(param_1 + 0x68);
    (**(code **)(*plVar7 + 0x38))(plVar7);
    FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficePacketHandler.cpp",0x4f,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X, receipt-id:0x%.16I64X"
                     ,(char)uVar6);
    iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
    uVar4 = CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      uVar6 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar7 + 0x38))(plVar7);
      FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficePacketHandler.cpp",0x56,
                       L"[channel], 0x%.16I64X, %I64d, no such job, service-tid:0x%.16I64X, receipt-id:0x%.16I64X"
                       ,(char)uVar6);
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar6 = CONCAT44(extraout_var_00,iVar3);
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\PostOfficePacketHandler.cpp",0x5b,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, service-tid:0x%.16I64X, receipt-id:0x%.16I64X"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_30);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\PostOfficePacketHandler.cpp",0x5f);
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



// ===== sub_2C010  FUN_7ff7c8fac010  size=712 =====

ulonglong FUN_7ff7c8fac010(longlong param_1,longlong param_2)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  undefined4 extraout_var;
  ulonglong uVar4;
  longlong *plVar5;
  undefined4 extraout_var_00;
  undefined8 uVar6;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  longlong *plVar7;
  undefined1 local_res8 [8];
  ulonglong local_res18;
  undefined **local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined2 local_38;
  
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    plVar7 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar7 = *(longlong **)(param_1 + 0xc0);
  }
  local_res18 = 0;
  local_48 = 0x1000002;
  local_50 = &PTR_LAB_7ff7c8fee660;
  local_40 = 0;
  local_38 = 0;
  sVar2 = FUN_7ff7c8fc0580(param_2,"hqqE",local_res8,&local_res18);
  if (sVar2 == 0) {
    uVar6 = *(undefined8 *)(param_1 + 0x68);
    (**(code **)(*plVar7 + 0x38))(plVar7);
    FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficePacketHandler.cpp",0x72,
                     L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, service-tid:0x%.16I64X, receipt-id:0x%.16I64X, reason:%d"
                     ,(char)uVar6);
    iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
    uVar4 = CONCAT44(extraout_var,iVar3) & 0xffffffffffffff00;
  }
  else {
    plVar5 = (longlong *)FUN_7ff7c8f83d20(*(longlong *)(DAT_7ff7c90166d0 + 0x820),local_res18);
    if (plVar5 == (longlong *)0x0) {
      uVar6 = *(undefined8 *)(param_1 + 0x68);
      (**(code **)(*plVar7 + 0x38))(plVar7);
      FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficePacketHandler.cpp",0x79,
                       L"[channel], 0x%.16I64X, %I64d, no such job, cmd:%d, service-tid:0x%.16I64X, receipt-id:0x%.16I64X, reason:%d"
                       ,(char)uVar6);
      iVar3 = FUN_7ff7c8f82340(plVar7,L"source\\Session.cpp",0x40f);
      uVar6 = CONCAT44(extraout_var_00,iVar3);
    }
    else {
      lVar1 = plVar5[3];
      (**(code **)(*plVar5 + 0x20))(plVar5);
      (**(code **)(*plVar5 + 0x20))(plVar5);
      FUN_7ff7c8fc3dd0(1,L"Source\\PostOfficePacketHandler.cpp",0x7e,
                       L"[tranjob],0x%016I64X, %d(%s), %d,recv, cmd:%d, service-tid:0x%.16I64X, receipt-id:0x%.16I64X, reason:%d"
                       ,(char)lVar1);
      FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar5,(longlong)&local_50);
      iVar3 = FUN_7ff7c8f82340(plVar5,L"Source\\PostOfficePacketHandler.cpp",0x82);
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


