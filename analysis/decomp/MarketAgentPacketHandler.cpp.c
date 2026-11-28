// #### module: MarketAgentPacketHandler.cpp   (2 functions) ####

// ===== sub_12BC0  FUN_7ff7c8f92bc0  size=2161 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8f92bc0(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined4 extraout_var_00;
  bool bVar10;
  undefined1 auStack_a88 [32];
  undefined **local_978;
  undefined4 local_970;
  undefined8 local_968;
  undefined2 local_960 [4];
  undefined8 local_958;
  char local_950;
  longlong local_948;
  longlong local_940;
  short local_938;
  longlong local_930;
  short local_928;
  longlong local_920;
  undefined8 local_918;
  undefined8 local_910;
  undefined8 local_908;
  undefined8 local_900;
  undefined8 local_8f8;
  undefined8 local_8f0;
  undefined8 local_8e8;
  undefined8 local_8e0;
  undefined2 local_8d8;
  longlong local_50;
  ulonglong local_48;
  
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_a88;
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      local_970 = 0x9000001;
      local_978 = &PTR_LAB_7ff7c8fee660;
      local_968 = 0;
      local_960[0] = 0;
      local_958 = 0;
      local_950 = '\0';
      local_948 = 0;
      local_940 = 0;
      local_938 = 0;
      local_930 = 0;
      local_928 = 0;
      local_920 = 0;
      local_50 = 0;
      local_918 = 0;
      local_910 = 0;
      local_908 = 0;
      local_900 = 0;
      local_8f8 = 0;
      local_8f0 = 0;
      local_8e8 = 0;
      local_8e0 = 0;
      local_8d8 = 0;
      FUN_7ff7c8fd9018();
      FUN_7ff7c8fd9018();
      (**(code **)(param_2[5] + 8))(param_2 + 5,"hiqccqcqqhqhqsssQQqihqs",2);
      local_50 = (**(code **)(*DAT_7ff7c9016568 + 0x20))
                           (DAT_7ff7c9016568,0x828,L"Source\\MarketAgentPacketHandler.cpp",0x4c);
      uVar6 = FUN_7ff7c8fc1320((longlong)param_2,0x15,&local_968,local_960);
      if ((char)uVar6 == '\0') {
        (**(code **)(*plVar2 + 0x38))(plVar2);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketAgentPacketHandler.cpp",0x65,
                         L"[channel], 0x%.16I64X, %I64d, decompose packet fail, cmd:%d, delivery-id:0x%.16I64X, post-type:%d, delivery-reason:%d, sale-id:0x%.16I64X, service-world-type:%d, pawn-id:0x%.16I64X, pawn-service-id:0x%.16I64X, pawn-owner-wid:%d, pawn-owner-pcdbid:0x%.16I64X,  recipient-wid:%d, recipient-pcdbid:0x%.16I64X, recipient-name:%s, post-title:%s, post-message:%s"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
        (**(code **)(*DAT_7ff7c9016568 + 0x38))
                  (DAT_7ff7c9016568,local_50,L"Source\\MarketAgentPacketHandler.cpp",0x66);
        (**(code **)*param_2)(param_2);
        iVar5 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        uVar9 = CONCAT44(extraout_var,iVar5);
      }
      else {
        if ((((((local_950 != '\0') && (local_948 != 0)) && (local_940 != 0)) &&
             ((local_938 != 0 && (local_930 != 0)))) &&
            ((local_928 != 0 && ((local_920 != 0 && ((short)local_918 != 0)))))) &&
           ((char)local_960[0] != '\0')) {
          (**(code **)(*plVar2 + 0x38))(plVar2);
          FUN_7ff7c8fc3dd0(1,L"Source\\MarketAgentPacketHandler.cpp",0x7d,
                           L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, delivery-id:0x%.16I64X, post-type:%d, delivery-reason:%d, sale-id:0x%.16I64X, service-world-type:%d, pawn-id:0x%.16I64X, pawn-service-id:0x%.16I64X, pawn-owner-wid:%d, pawn-owner-pcdbid:0x%.16I64X,  recipient-wid:%d, recipient-pcdbid:0x%.16I64X, recipient-name:%s, post-title:%s, post-message:%s"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
          puVar7 = FUN_7ff7c8f81b30(0x7ff7c9016bc0,L"Source\\MarketAgentPacketHandler.cpp",0x7f);
          if (puVar7 == (undefined8 *)0x0) {
            plVar8 = (longlong *)0x0;
          }
          else {
            plVar8 = FUN_7ff7c8f8f6d0(puVar7);
          }
          uVar9 = FUN_7ff7c8f83b60(*(longlong *)(DAT_7ff7c90166d0 + 0x820),(ulonglong)plVar8);
          bVar10 = (char)uVar9 != '\0';
          if (bVar10) {
            LOCK();
            plVar1 = plVar8 + 5;
            lVar4 = *plVar1;
            *(int *)plVar1 = (int)*plVar1 + 1;
            UNLOCK();
            lVar3 = plVar8[3];
            (**(code **)(*plVar8 + 0x20))(plVar8);
            FUN_7ff7c8f843b0(L"0x%016I64X,%d,%d,%d,delivery-id=0x%016I64X, sale-id=0x%016I64X",lVar3
                             ,(ulonglong)((int)lVar4 + 1),0);
            lVar3 = plVar8[3];
            (**(code **)(*plVar8 + 0x20))(plVar8);
            (**(code **)(*plVar8 + 0x20))();
            FUN_7ff7c8fc3dd0(1,L"Source\\MarketAgentPacketHandler.cpp",0x88,
                             L"[tranjob],0x%016I64X, %d(%s), %d,spawn, job-id:0x%.16I64X, cmd:%d, delivery-id:0x%.16I64X, post-type:%d, delivery-reason:%d, sale-id:0x%.16I64X, service-world-type:%d, pawn-id:0x%.16I64X, pawn-service-id:0x%.16I64X, pawn-owner-wid:%d, pawn-owner-pcdbid:0x%.16I64X,  recipient-wid:%d, recipient-pcdbid:0x%.16I64X, recipient-name:%s, post-title:%s, post-message:%s"
                             ,(char)lVar3);
            FUN_7ff7c8f83f10(*(longlong *)(DAT_7ff7c90166d0 + 0x820),plVar8,(longlong)&local_978);
          }
          else {
            (**(code **)(*plVar2 + 0x38))(plVar2);
            FUN_7ff7c8fc3dd0(0,L"Source\\MarketAgentPacketHandler.cpp",0x82,
                             L"[channel], 0x%.16I64X, %I64d, spawn job fail,cmd:%d, delivery-id:0x%.16I64X, post-type:%d, delivery-reason:%d, sale-id:0x%.16I64X, service-world-type:%d, pawn-id:0x%.16I64X, pawn-service-id:0x%.16I64X, pawn-owner-wid:%d, pawn-owner-pcdbid:0x%.16I64X,  recipient-wid:%d, recipient-pcdbid:0x%.16I64X, recipient-name:%s, post-title:%s, post-message:%s"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
          }
          if (plVar8 != (longlong *)0x0) {
            FUN_7ff7c8f82340(plVar8,L"Source\\MarketAgentPacketHandler.cpp",0x91);
          }
          if (local_50 != 0) {
            (**(code **)(*DAT_7ff7c9016568 + 0x38))
                      (DAT_7ff7c9016568,local_50,L"Source\\MarketAgentPacketHandler.cpp",0x95);
          }
          (**(code **)*param_2)(param_2);
          FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          return (ulonglong)bVar10;
        }
        (**(code **)(*plVar2 + 0x38))();
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketAgentPacketHandler.cpp",0x76,
                         L"[channel], 0x%.16I64X, %I64d, invalid parameter, ",
                         (char)*(undefined8 *)(param_1 + 0x68));
        (**(code **)(*DAT_7ff7c9016568 + 0x38))
                  (DAT_7ff7c9016568,local_50,L"Source\\MarketAgentPacketHandler.cpp",0x77);
        (**(code **)*param_2)(param_2);
        iVar5 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        uVar9 = CONCAT44(extraout_var_00,iVar5);
      }
      goto LAB_7ff7c8f93405;
    }
  }
  uVar9 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketAgentPacketHandler.cpp",0x1e,
                           L"[channel], 0x%.16I64X, %I64d, not authed session",
                           (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8f93405:
  return uVar9 & 0xffffffffffffff00;
}



// ===== sub_13440  FUN_7ff7c8f93440  size=44 =====

void FUN_7ff7c8f93440(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_7ff7c8fc0310(param_1 + 8,(longlong *)(param_1 + 0x48),param_2,(longlong)&local_res18);
  return;
}


