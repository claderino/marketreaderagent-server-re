// #### module: MarketAgent.cpp   (23 functions) ####

// ===== sub_052E0  FUN_7ff7c8f852e0  size=124 =====

undefined8 FUN_7ff7c8f852e0(void)

{
  undefined8 uVar1;
  wchar_t *pwVar2;
  ulonglong local_res8 [4];
  undefined1 in_stack_fffffffffffffff8;
  
  if (DAT_7ff7c90154a0 == '\0') {
    FUN_7ff7c8fc3dd0(0,L"..\\Shared\\TimeBaseIDGenerator.cpp",0x2a,
                     L"[time-based-id-generator], generate id fail, not initialized",
                     in_stack_fffffffffffffff8);
  }
  else {
    uVar1 = FUN_7ff7c8f83290(local_res8);
    if ((char)uVar1 != '\0') {
      return local_res8[0];
    }
  }
  pwVar2 = L"== CRASH == [agent], generate id fail";
  FUN_7ff7c8fc3dd0(0,L"MarketAgent\\MarketAgent.cpp",0x49,L"== CRASH == [agent], generate id fail",
                   in_stack_fffffffffffffff8);
  FUN_7ff7c8fc3160(0x7ff7c8fe7920,0x49,L"== CRASH == [agent], generate id fail",pwVar2);
  return 0;
}



// ===== sub_05360  FUN_7ff7c8f85360  size=149 =====

longlong FUN_7ff7c8f85360(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar2 = *(ulonglong *)(param_1 + 0x38);
  uVar1 = (uVar2 - 1) + param_2;
  uVar4 = (uVar1 / uVar2) * uVar2;
  (*(code *)0x7ffe26c0d780)(param_1 + 8,uVar1 % uVar2);
  if ((ulonglong)(*(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40)) < uVar4) {
    lVar3 = (*(code *)0x7ffe253d3d40)(0,*(undefined8 *)(param_1 + 0x30),0x3000,4);
    *(longlong *)(param_1 + 0x40) = lVar3;
    *(longlong *)(param_1 + 0x48) = lVar3 + *(longlong *)(param_1 + 0x30);
  }
  lVar3 = *(longlong *)(param_1 + 0x40);
  *(ulonglong *)(param_1 + 0x40) = lVar3 + uVar4;
  (*(code *)0x7ffe26c0d880)(param_1 + 8);
  return lVar3;
}



// ===== sub_05400  FUN_7ff7c8f85400  size=250 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8f85400(int param_1,undefined8 *param_2,undefined8 param_3,wchar_t *param_4)

{
  undefined8 uVar1;
  undefined1 auStack_888 [32];
  undefined8 local_868;
  undefined **local_858 [5];
  longlong local_830;
  undefined8 local_130;
  undefined1 local_126;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  ulonglong local_18;
  
  local_868 = 0xfffffffffffffffe;
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_888;
  FUN_7ff7c8fc46f0(local_858);
  local_858[0] = &PTR_FUN_7ff7c8fe8b40;
  local_126 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  DAT_7ff7c90166d0 = local_858;
  local_130 = 0;
  uVar1 = 200;
  FUN_7ff7c8fd9018();
  FUN_7ff7c8fc42f0(param_1,param_2,uVar1,param_4);
  local_858[0] = &PTR_FUN_7ff7c90036f0;
  DAT_7ff7c90166f0 = 0;
  if (local_830 != 0) {
    (*(code *)0x7ffe253f6f10)();
  }
  return 0;
}



// ===== sub_05500  FUN_7ff7c8f85500  size=59 =====

void FUN_7ff7c8f85500(undefined8 *param_1)

{
  DAT_7ff7c90166f0 = 0;
  *param_1 = &PTR_FUN_7ff7c90036f0;
  if (param_1[5] != 0) {
    (*(code *)0x7ffe253f6f10)();
    param_1[5] = 0;
  }
  return;
}



// ===== sub_05540  FUN_7ff7c8f85540  size=209 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8f85540(void)

{
  (*(code *)0x5cbb5454)(L"packet economycommon %d.0\n",10);
  (*(code *)0x5cbb5454)(L"packet postoffice %d.0\n",0xf);
  (*(code *)0x5cbb5454)(L"packet marketdealer %d.0\n",0xe);
  (*(code *)0x5cbb5454)(L"packet marketreader %d.0\n",0xb);
  (*(code *)0x5cbb5454)(L"packet marketagent %d.0\n",8);
  (*(code *)0x5cbb5454)(L"packet marketservice %d.0\n",0x14);
  (*(code *)0x5cbb5454)(L"packet cachegate %d.0\n",4);
  (*(code *)0x5cbb5454)(L"packet cacheeconomy %d.0\n",0xf);
  (*(code *)0x5cbb5454)(L"packet marketsearchservice %d.0\n",8);
  (*(code *)0x5cbb5454)(L"packet proxyservice %d.0\n",1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_05620  FUN_7ff7c8f85620  size=79 =====

void FUN_7ff7c8f85620(longlong *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x20))();
  if ((iVar2 != 3) && (iVar2 != 5)) {
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
    FUN_7ff7c8fc3dd0(1,L"MarketAgent\\MarketAgent.cpp",0xc5,
                     L"[agent], unknown event object id, id: %d, object: %p",uVar1);
  }
  return;
}



// ===== sub_05670  FUN_7ff7c8f85670  size=47 =====

undefined8 FUN_7ff7c8f85670(longlong param_1)

{
  FUN_7ff7c8f82260(*(longlong *)(param_1 + 0x810),L"MarketAgent\\MarketAgent.cpp",0xd7);
  return *(undefined8 *)(param_1 + 0x810);
}



// ===== sub_056A0  FUN_7ff7c8f856a0  size=47 =====

undefined8 FUN_7ff7c8f856a0(longlong param_1)

{
  FUN_7ff7c8f82260(*(longlong *)(param_1 + 0x818),L"MarketAgent\\MarketAgent.cpp",0xdd);
  return *(undefined8 *)(param_1 + 0x818);
}



// ===== sub_056D0  FUN_7ff7c8f856d0  size=303 =====

void FUN_7ff7c8f856d0(longlong param_1,longlong param_2,undefined4 param_3,undefined8 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  if (*(int *)(*(longlong *)(param_1 + 0x728) + 0x2c) < 1) {
    if (param_4 != (undefined8 *)0x0) {
      (**(code **)*param_4)(param_4,1);
      (**(code **)(*DAT_7ff7c9016568 + 0x38))
                (DAT_7ff7c9016568,param_4,L"MarketAgent\\MarketAgent.cpp",0xec);
    }
  }
  else {
    plVar3 = (longlong *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x58,L"MarketAgent\\MarketAgent.cpp",0xe5);
    if (plVar3 == (longlong *)0x0) {
      plVar3 = (longlong *)0x0;
    }
    else {
      lVar1 = *(longlong *)(param_2 + 0x18);
      lVar2 = *(longlong *)(param_1 + 0x820);
      plVar3[2] = 0;
      *(undefined4 *)(plVar3 + 3) = 0;
      *(undefined1 *)((longlong)plVar3 + 0x34) = 0;
      plVar3[5] = 0;
      plVar3[4] = 0;
      *(undefined4 *)((longlong)plVar3 + 0xc) = 1;
      *(undefined4 *)(plVar3 + 1) = 10;
      *(undefined4 *)(plVar3 + 6) = 0xffffffff;
      plVar3[7] = lVar2;
      *plVar3 = (longlong)&PTR_FUN_7ff7c8fe0b80;
      plVar3[8] = lVar1;
      *(undefined4 *)(plVar3 + 9) = param_3;
      plVar3[10] = (longlong)param_4;
    }
    uVar4 = FUN_7ff7c8fcfa40(*(longlong *)(param_1 + 0x718),
                             *(int *)(*(longlong *)(param_1 + 0x728) + 0x2c),(longlong)plVar3);
    if ((char)uVar4 == '\0') {
      FUN_7ff7c8f82340(plVar3,L"MarketAgent\\MarketAgent.cpp",0xe7);
    }
  }
  return;
}



// ===== sub_05800  FUN_7ff7c8f85800  size=203 =====

void FUN_7ff7c8f85800(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  if (0 < *(int *)(*(longlong *)(param_1 + 0x728) + 0x2c)) {
    plVar1 = (longlong *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x40,L"MarketAgent\\MarketAgent.cpp",0xf4);
    if (plVar1 != (longlong *)0x0) {
      *(undefined4 *)((longlong)plVar1 + 0xc) = 1;
      *(undefined4 *)(plVar1 + 1) = 10;
      plVar1[2] = 0;
      *(undefined4 *)(plVar1 + 3) = 0;
      *(undefined1 *)((longlong)plVar1 + 0x34) = 0;
      plVar1[5] = 0;
      plVar1[4] = 0;
      *(undefined4 *)(plVar1 + 6) = 0xffffffff;
      plVar1[7] = param_2;
      *plVar1 = (longlong)&PTR_FUN_7ff7c8ffdfa0;
    }
    uVar2 = FUN_7ff7c8fcfa40(*(longlong *)(param_1 + 0x718),
                             *(int *)(*(longlong *)(param_1 + 0x728) + 0x2c),(longlong)plVar1);
    if ((char)uVar2 == '\0') {
      FUN_7ff7c8f82340(plVar1,L"MarketAgent\\MarketAgent.cpp",0xf6);
    }
  }
  return;
}



// ===== sub_058D0  FUN_7ff7c8f858d0  size=311 =====

bool FUN_7ff7c8f858d0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  short *psVar7;
  wchar_t *pwVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  uVar4 = (**(code **)(*DAT_7ff7c90166f0 + 0x10))();
  puVar5 = (undefined8 *)FUN_7ff7c8fcb2a0(uVar4,param_2,param_3,param_4);
  param_1[0xe5] = (longlong)puVar5;
  if (puVar5 != (undefined8 *)0x0) {
    (*(code *)0x7ffe253e3bb0)(*puVar5);
    lVar3 = DAT_7ff7c90166e0;
    uVar9 = 0x105;
    iVar1 = *(int *)(param_1[0xe5] + 0x80);
    if (-1 < iVar1) {
      if (1 < iVar1) {
        if (iVar1 != 2) {
          return false;
        }
        uVar9 = 0x147;
      }
      *(undefined4 *)(DAT_7ff7c90166e0 + 0x218) = 7;
      *(undefined4 *)(lVar3 + 0x21c) = uVar9;
      FUN_7ff7c8fc2230(*(undefined8 *)(param_1[0xe5] + 8));
      uVar4 = 0x116;
      pwVar8 = L"MarketAgent\\MarketAgent.cpp";
      puVar5 = (undefined8 *)
               (**(code **)(*DAT_7ff7c9016568 + 0x18))
                         (DAT_7ff7c9016568,0x508,L"MarketAgent\\MarketAgent.cpp",0x116,uVar10);
      if (puVar5 == (undefined8 *)0x0) {
        plVar6 = (longlong *)0x0;
      }
      else {
        plVar6 = FUN_7ff7c8fc8670(puVar5,*(undefined8 *)(param_1[0xe5] + 8),pwVar8,uVar4);
      }
      *(undefined1 *)((longlong)plVar6 + 0x72) = 0;
      plVar2 = (longlong *)param_1[1];
      if (plVar2 != (longlong *)0x0) {
        *(undefined2 *)((longlong)plVar2 + 0x71) = 0;
        FUN_7ff7c8fc3a50(plVar2);
      }
      FUN_7ff7c8fc3a50(plVar6);
      lVar3 = *(longlong *)(param_1[0xe5] + 0x18);
      psVar7 = (short *)(**(code **)(*param_1 + 0x10))(param_1);
      uVar4 = FUN_7ff7c8f840b0(psVar7,lVar3);
      return (char)uVar4 != '\0';
    }
  }
  return false;
}



// ===== sub_05A10  FUN_7ff7c8f85a10  size=1105 =====

ulonglong FUN_7ff7c8f85a10(longlong param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined8 local_res10;
  longlong local_res18;
  longlong local_res20;
  undefined1 in_stack_ffffffffffffffc8;
  
  lVar3 = DAT_7ff7c90166f0;
  if (*(int *)(DAT_7ff7c90166f0 + 0x298) == 0) {
    *(undefined4 *)(DAT_7ff7c90166f0 + 0x298) = *(undefined4 *)(DAT_7ff7c90166f0 + 0x2c4);
    (*(code *)0x5cbb6cb8)(lVar3 + 0x29c,lVar3 + 0x2c8,0x14);
  }
  FUN_7ff7c8fcb690(*(longlong *)(param_1 + 0x728));
  if (*(int *)(*(longlong *)(param_1 + 0x728) + 0x48) == 0) {
    uVar1 = FUN_7ff7c8fc3dd0(0,L"MarketAgent\\MarketAgent.cpp",0x137,
                             L"[agent], initialize service mode fail, servicemode:%d",0);
  }
  else {
    if (DAT_7ff7c90154a0 == '\0') {
      (*(code *)0x7ffe253d1a50)(&local_res8);
      local_res10 = CONCAT44(local_resc,local_res8);
      DAT_7ff7c90154a8 = local_res10;
      DAT_7ff7c90154a0 = '\x01';
      FUN_7ff7c8fc3dd0(1,L"MarketAgent\\MarketAgent.cpp",0x143,
                       L"[agent], initial job-id seed value: 0x%016I64X",(char)local_res8);
      in_stack_ffffffffffffffc8 = (undefined1)local_res10;
      puVar2 = (undefined8 *)
               (**(code **)(*DAT_7ff7c9016560 + 0x18))
                         (DAT_7ff7c9016560,0x50,L"MarketAgent\\MarketAgent.cpp",0x148);
      if (puVar2 == (undefined8 *)0x0) {
        puVar2 = (undefined8 *)0x0;
      }
      else {
        *puVar2 = &PTR_FUN_7ff7c8fe8d10;
        (*(code *)0x7ffe26cd9ee0)(puVar2 + 1);
        puVar2[6] = (longlong)DAT_7ff7c901634c;
        puVar2[7] = 0x10;
        puVar2[8] = 0;
        puVar2[9] = 0;
      }
      DAT_7ff7c90166c0 = puVar2;
      DAT_7ff7c90166c8 =
           (undefined8 *)
           (**(code **)(*DAT_7ff7c9016568 + 0x18))
                     (DAT_7ff7c9016568,0x68,L"MarketAgent\\MarketAgent.cpp",0x149);
      if (DAT_7ff7c90166c8 == (undefined8 *)0x0) {
        DAT_7ff7c90166c8 = (undefined8 *)0x0;
      }
      else {
        *(undefined4 *)((longlong)DAT_7ff7c90166c8 + 0xc) = 1;
        *(undefined4 *)(DAT_7ff7c90166c8 + 1) = 10;
        DAT_7ff7c90166c8[2] = 0;
        *(undefined4 *)(DAT_7ff7c90166c8 + 3) = 0;
        *(undefined1 *)((longlong)DAT_7ff7c90166c8 + 0x34) = 0;
        DAT_7ff7c90166c8[5] = 0;
        DAT_7ff7c90166c8[4] = 0;
        *(undefined4 *)(DAT_7ff7c90166c8 + 6) = 0xffffffff;
        *DAT_7ff7c90166c8 = &PTR_FUN_7ff7c8fdeb90;
        *(undefined1 *)(DAT_7ff7c90166c8 + 7) = 0;
        DAT_7ff7c90166c8[8] = 0;
        DAT_7ff7c90166c8[9] = 0;
        DAT_7ff7c90166c8[10] = 0;
        *(undefined4 *)(DAT_7ff7c90166c8 + 0xc) = 0;
      }
      FUN_7ff7c8f81970(0x7ff7c9016fe0);
      FUN_7ff7c8f81f20(0x7ff7c9016fe0);
      FUN_7ff7c8f81970(0x7ff7c9016b10);
      FUN_7ff7c8f81f20(0x7ff7c9016b10);
      FUN_7ff7c8f81970(0x7ff7c9016dd0);
      FUN_7ff7c8f81f20(0x7ff7c9016dd0);
      FUN_7ff7c8f81970(0x7ff7c9017140);
      FUN_7ff7c8f81f20(0x7ff7c9017140);
      FUN_7ff7c8f81970(0x7ff7c9016900);
      FUN_7ff7c8f81f20(0x7ff7c9016900);
      FUN_7ff7c8f81970(0x7ff7c9016e80);
      FUN_7ff7c8f81f20(0x7ff7c9016e80);
      FUN_7ff7c8f81970(0x7ff7c90169b0);
      FUN_7ff7c8f81f20(0x7ff7c90169b0);
      FUN_7ff7c8f81970(0x7ff7c9016c70);
      FUN_7ff7c8f81f20(0x7ff7c9016c70);
      FUN_7ff7c8f81970(0x7ff7c9017090);
      FUN_7ff7c8f81f20(0x7ff7c9017090);
      FUN_7ff7c8f81970(0x7ff7c9016850);
      FUN_7ff7c8f81f20(0x7ff7c9016850);
      FUN_7ff7c8f81970(0x7ff7c9016f30);
      FUN_7ff7c8f81f20(0x7ff7c9016f30);
      FUN_7ff7c8f81970(0x7ff7c9016a60);
      FUN_7ff7c8f81f20(0x7ff7c9016a60);
      FUN_7ff7c8f81970(0x7ff7c9016d20);
      FUN_7ff7c8f81f20(0x7ff7c9016d20);
      FUN_7ff7c8f81970(0x7ff7c9016bc0);
      FUN_7ff7c8f81f20(0x7ff7c9016bc0);
      local_res18 = (**(code **)(*DAT_7ff7c9016560 + 0x18))
                              (DAT_7ff7c9016560,0x50,L"MarketAgent\\MarketAgent.cpp",0x15d);
      local_res20 = local_res18;
      if (local_res18 == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = FUN_7ff7c8f83a60(local_res18);
      }
      *(longlong *)(param_1 + 0x820) = lVar3;
      puVar2 = (undefined8 *)
               (**(code **)(*DAT_7ff7c9016560 + 0x18))
                         (DAT_7ff7c9016560,0x20,L"MarketAgent\\MarketAgent.cpp",0x15f);
      if (puVar2 == (undefined8 *)0x0) {
        puVar2 = (undefined8 *)0x0;
      }
      else {
        *puVar2 = 0;
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 3) = 0;
      }
      *(undefined8 **)(param_1 + 0x828) = puVar2;
      lVar3 = (**(code **)(*DAT_7ff7c9016560 + 0x18))
                        (DAT_7ff7c9016560,0x28,L"MarketAgent\\MarketAgent.cpp",0x160);
      if (lVar3 == 0) {
        lVar3 = 0;
      }
      else {
        *(undefined8 *)(lVar3 + 8) = 0;
        *(undefined8 *)(lVar3 + 0x10) = 0;
        *(undefined4 *)(lVar3 + 0x20) = 0;
      }
      *(longlong *)(param_1 + 0x830) = lVar3;
      uVar4 = FUN_7ff7c8fad140(*(longlong *)(param_1 + 0x828),
                               *(int *)(*(longlong *)(param_1 + 0x728) + 0x30));
      if ((char)uVar4 == '\0') {
        pwVar6 = L"[agent], failed to initialize proxy auth manager";
        uVar5 = 0x163;
      }
      else {
        uVar4 = FUN_7ff7c8fada90(*(longlong *)(param_1 + 0x830),
                                 *(int *)(*(longlong *)(param_1 + 0x728) + 0x30));
        if ((char)uVar4 != '\0') {
          *(undefined1 *)(param_1 + 0x732) = 1;
          return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
        }
        pwVar6 = L"[agent], failed to initialize proxy transaction manager";
        uVar5 = 0x168;
      }
    }
    else {
      pwVar6 = L"[agent], initialize job-id generator fail";
      uVar5 = 0x140;
    }
    uVar1 = FUN_7ff7c8fc3dd0(0,L"MarketAgent\\MarketAgent.cpp",uVar5,pwVar6,
                             in_stack_ffffffffffffffc8);
  }
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_05E70  gamed-list.config.xml#1  size=2377 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong gamed_list_config_xml_1(longlong param_1)

{
  undefined2 uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  wchar_t *pwVar12;
  undefined1 auStackY_2a8 [32];
  undefined1 in_stack_fffffffffffffd78;
  undefined1 uVar13;
  undefined **local_258;
  undefined8 *local_250;
  undefined8 *local_248;
  undefined8 local_240;
  short local_238 [264];
  ulonglong local_28;
  
  local_240 = 0xfffffffffffffffe;
  local_28 = DAT_7ff7c9014020 ^ (ulonglong)auStackY_2a8;
  uVar5 = FUN_7ff7c8fc99a0(*(uint *)(*(longlong *)(param_1 + 0x728) + 0x20));
  if ((char)uVar5 == '\0') {
    pwVar12 = L"[agent], failed to initialize network.";
    uVar11 = 0x180;
    goto LAB_7ff7c8f85ed0;
  }
  *(short *)(param_1 + 0x730) = (short)*(undefined4 *)(*(longlong *)(param_1 + 0x728) + 0x7c);
  local_258 = &PTR_FUN_7ff7c8fe8bc0;
  local_250 = (undefined8 *)
              (**(code **)(*DAT_7ff7c9016560 + 0x18))
                        (DAT_7ff7c9016560,0x70,L"MarketAgent\\MarketAgent.cpp",399);
  local_248 = local_250;
  if (local_250 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    puVar7 = FUN_7ff7c8fbe060(local_250);
  }
  *(undefined8 **)(param_1 + 0x740) = puVar7;
  puVar7[10] = &DAT_7ff7c9014520;
  *(undefined4 *)(puVar7 + 0xb) = 0;
  puVar7[0xc] = &DAT_7ff7c9014720;
  *(undefined4 *)(puVar7 + 0xd) = 1;
  FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x85b,
                   L"[worldmgr], world session manager initialized, packet-handler-list:%p, cmd-offset:%d"
                   ,0x20);
  local_238[0] = 0;
  FUN_7ff7c8fd9018();
  uVar4 = 0xc8fe0c18;
  iVar3 = (*(code *)0x5cbf7674)
                    (local_238,0x104,0,*(undefined8 *)(*(longlong *)(param_1 + 0x728) + 0x10));
  if (iVar3 != 0) {
    uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x728) + 0x10);
    uVar4 = (*(code *)0x7ffe253b8640)();
    uVar6 = FUN_7ff7c8fc3ea0(L"MarketAgent\\MarketAgent.cpp",0x1a0,(ulonglong)uVar4,
                             L"[agent], failed to make world config file path, configPath:%s, configFileName:%s"
                             ,(char)uVar5);
    return uVar6 & 0xffffffffffffff00;
  }
  uVar6 = FUN_7ff7c8fbe260((longlong)puVar7,local_238);
  if ((char)uVar6 == '\0') {
    FUN_7ff7c8fc3dd0(0,L"MarketAgent\\MarketAgent.cpp",0x1a5,
                     L"[agent], setup world list fail, worldConfigFileName:%s",(char)local_238);
    uVar6 = FUN_7ff7c8fbeac0(local_238);
    return uVar6 & 0xffffffffffffff00;
  }
  iVar3 = *(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48);
  if ((iVar3 == 0) || (iVar3 == 1)) {
    puVar7 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016560 + 0x18))
                       (DAT_7ff7c9016560,0x70,L"MarketAgent\\MarketAgent.cpp",0x1ac);
    if (puVar7 == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)0x0;
    }
    else {
      *puVar7 = &PTR_FUN_7ff7c8fe8ca0;
      *(undefined4 *)(puVar7 + 1) = 0;
      puVar7[2] = &DAT_7ff7c90142e8;
      puVar7[3] = &DAT_7ff7c90165c8;
      *(undefined4 *)(puVar7 + 4) = 0;
      puVar7[5] = 0;
      puVar7[6] = 0;
      *(undefined4 *)(puVar7 + 7) = 0;
      *(undefined8 *)((longlong)puVar7 + 0x3c) = 0xf;
      (*(code *)0x7ffe26cd9ee0)(puVar7 + 9);
    }
    puVar8 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016560 + 0x18))
                       (DAT_7ff7c9016560,0x38,L"MarketAgent\\MarketAgent.cpp",0x1b6);
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)0x0;
    }
    else {
      *puVar8 = &PTR_FUN_7ff7c8fe8c30;
      (*(code *)0x7ffe26cd9ee0)(puVar8 + 1);
      *(undefined4 *)(puVar8 + 6) = 0;
    }
    puVar9 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016560 + 0x18))
                       (DAT_7ff7c9016560,0x30,L"MarketAgent\\MarketAgent.cpp",0x1b7);
    if (puVar9 == (undefined8 *)0x0) {
      puVar9 = (undefined8 *)0x0;
    }
    else {
      *puVar9 = &PTR_FUN_7ff7c8fe8bf8;
      (*(code *)0x7ffe26cd9ee0)(puVar9 + 1);
    }
    *(undefined8 **)(param_1 + 0x758) = puVar8;
    *(undefined8 **)(param_1 + 0x750) = puVar7;
    *(undefined8 **)(param_1 + 0x748) = puVar9;
    in_stack_fffffffffffffd78 = 0;
    uVar6 = FUN_7ff7c8fc9dc0(2,0,(longlong)puVar9,(longlong *)&local_258,0);
    if ((char)uVar6 == '\0') {
      pwVar12 = L"[agent], failed to open cachegate channel port";
      uVar11 = 0x1c0;
      goto LAB_7ff7c8f85ed0;
    }
    puVar10 = (undefined8 *)
              (**(code **)(*DAT_7ff7c9016568 + 0x18))
                        (DAT_7ff7c9016568,0x140,L"MarketAgent\\MarketAgent.cpp",0x1c4);
    if (puVar10 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      uVar1 = *(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x58);
      *(undefined4 *)((longlong)puVar10 + 0xc) = 1;
      *(undefined4 *)(puVar10 + 1) = 10;
      puVar10[2] = 0;
      puVar10[3] = 0;
      *(undefined2 *)(puVar10 + 4) = 0;
      *puVar10 = &PTR_FUN_7ff7c8fe8ac0;
      *(undefined2 *)(puVar10 + 5) = uVar1;
      *(undefined4 *)((longlong)puVar10 + 0x2c) = 0;
      puVar10[6] = 0;
      *(undefined2 *)(puVar10 + 7) = 0;
    }
    *(undefined8 **)(param_1 + 0x800) = puVar10;
    uVar5 = FUN_7ff7c8f8ac00((longlong)puVar10,(longlong)puVar9,
                             *(undefined4 *)(*(longlong *)(param_1 + 0x728) + 0x5c),
                             *(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x60));
    in_stack_fffffffffffffd78 = 0;
    if ((char)uVar5 == '\0') {
      pwVar12 = L"[agent], init cachegate channel fail";
      uVar11 = 0x1c6;
      goto LAB_7ff7c8f85ed0;
    }
    FUN_7ff7c8fc3dd0(1,L"MarketAgent\\MarketAgent.cpp",0x1ca,L"[agent], init cachegate channel ok",0
                    );
    in_stack_fffffffffffffd78 = 0;
    uVar6 = FUN_7ff7c8fc9dc0(3,0,*(longlong *)(param_1 + 0x750),(longlong *)&local_258,0);
    if ((char)uVar6 == '\0') {
      pwVar12 = L"[agent], failed to open postoffice channel port";
      uVar11 = 0x1d0;
      goto LAB_7ff7c8f85ed0;
    }
    puVar9 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x140,L"MarketAgent\\MarketAgent.cpp",0x1d4);
    if (puVar9 == (undefined8 *)0x0) {
      puVar9 = (undefined8 *)0x0;
    }
    else {
      uVar1 = *(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x4c);
      *(undefined4 *)((longlong)puVar9 + 0xc) = 1;
      *(undefined4 *)(puVar9 + 1) = 10;
      puVar9[2] = 0;
      puVar9[3] = 0;
      *(undefined2 *)(puVar9 + 4) = 0;
      *puVar9 = &PTR_FUN_7ff7c8fe8b00;
      *(undefined4 *)(puVar9 + 5) = 0;
      *(undefined2 *)((longlong)puVar9 + 0x2c) = uVar1;
      puVar9[6] = 0;
      *(undefined2 *)(puVar9 + 7) = 0;
    }
    *(undefined8 **)(param_1 + 0x808) = puVar9;
    uVar5 = FUN_7ff7c8fab1b0((longlong)puVar9,(longlong)puVar7,
                             *(undefined4 *)(*(longlong *)(param_1 + 0x728) + 0x50),
                             *(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x54));
    in_stack_fffffffffffffd78 = 0;
    if ((char)uVar5 == '\0') {
      pwVar12 = L"[agent], init postoffice channel fail";
      uVar11 = 0x1d6;
      goto LAB_7ff7c8f85ed0;
    }
    FUN_7ff7c8fc3dd0(1,L"MarketAgent\\MarketAgent.cpp",0x1da,L"[agent], init postoffice channel ok",
                     0);
    in_stack_fffffffffffffd78 = 0;
    uVar6 = FUN_7ff7c8fc9dc0(4,0,*(longlong *)(param_1 + 0x758),(longlong *)&local_258,0);
    if ((char)uVar6 == '\0') {
      pwVar12 = L"[agent], failed to open marketdealer channel port";
      uVar11 = 0x1e0;
      goto LAB_7ff7c8f85ed0;
    }
    puVar7 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x140,L"MarketAgent\\MarketAgent.cpp",0x1e4);
    if (puVar7 == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)0x0;
    }
    else {
      uVar1 = *(undefined2 *)(*(longlong *)(param_1 + 0x728) + 100);
      *(undefined4 *)((longlong)puVar7 + 0xc) = 1;
      *(undefined4 *)(puVar7 + 1) = 10;
      puVar7[2] = 0;
      puVar7[3] = 0;
      *(undefined2 *)(puVar7 + 4) = 0;
      *puVar7 = &PTR_FUN_7ff7c8fe8b00;
      *(undefined4 *)(puVar7 + 5) = 0;
      *(undefined2 *)((longlong)puVar7 + 0x2c) = uVar1;
      puVar7[6] = 0;
      *(undefined2 *)(puVar7 + 7) = 0;
    }
    *(undefined8 **)(param_1 + 0x810) = puVar7;
    uVar5 = FUN_7ff7c8f939b0((longlong)puVar7,(longlong)puVar8,
                             *(undefined4 *)(*(longlong *)(param_1 + 0x728) + 0x68),
                             *(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x6c));
    in_stack_fffffffffffffd78 = 0;
    if ((char)uVar5 == '\0') {
      pwVar12 = L"[agent], init marketdealer channel fail";
      uVar11 = 0x1e6;
      goto LAB_7ff7c8f85ed0;
    }
    FUN_7ff7c8fc3dd0(1,L"MarketAgent\\MarketAgent.cpp",0x1ea,
                     L"[agent], init marketdealer channel ok",0);
    uVar4 = *(uint *)(*(longlong *)(param_1 + 0x728) + 0x24);
    uVar6 = FUN_7ff7c8fc9dc0(1,*(short *)(*(longlong *)(param_1 + 0x728) + 0x3c),
                             *(longlong *)(param_1 + 0x740),(longlong *)&local_258,uVar4);
    in_stack_fffffffffffffd78 = (undefined1)uVar4;
    if ((char)uVar6 == '\0') {
      pwVar12 = L"[agent], open world port fail";
      uVar11 = 0x1f0;
      goto LAB_7ff7c8f85ed0;
    }
    FUN_7ff7c8fc3dd0(1,L"MarketAgent\\MarketAgent.cpp",500,L"[agent], open world port ok",
                     in_stack_fffffffffffffd78);
  }
  uVar13 = (undefined1)uVar4;
  if ((iVar3 != 0) && (iVar3 != 2)) {
LAB_7ff7c8f8676c:
    uVar5 = FUN_7ff7c8fc3dd0(1,L"MarketAgent\\MarketAgent.cpp",0x22b,L"[agent], network initialized"
                             ,uVar13);
    return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  puVar7 = (undefined8 *)
           (**(code **)(*DAT_7ff7c9016560 + 0x18))
                     (DAT_7ff7c9016560,0x38,L"MarketAgent\\MarketAgent.cpp",0x1fb);
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    *puVar7 = &PTR_FUN_7ff7c8fe8c68;
    (*(code *)0x7ffe26cd9ee0)(puVar7 + 1);
    *(undefined4 *)(puVar7 + 6) = 0;
  }
  *(undefined8 **)(param_1 + 0x760) = puVar7;
  in_stack_fffffffffffffd78 = 0;
  uVar6 = FUN_7ff7c8fc9dc0(5,0,(longlong)puVar7,(longlong *)&local_258,0);
  if ((char)uVar6 == '\0') {
    pwVar12 = L"[agent], failed to open marketreader channel port";
    uVar11 = 0x200;
  }
  else {
    puVar8 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x140,L"MarketAgent\\MarketAgent.cpp",0x204);
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)0x0;
    }
    else {
      uVar1 = *(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x70);
      *(undefined4 *)((longlong)puVar8 + 0xc) = 1;
      *(undefined4 *)(puVar8 + 1) = 10;
      puVar8[2] = 0;
      puVar8[3] = 0;
      *(undefined2 *)(puVar8 + 4) = 0;
      *puVar8 = &PTR_FUN_7ff7c8fe8b00;
      *(undefined4 *)(puVar8 + 5) = 0;
      *(undefined2 *)((longlong)puVar8 + 0x2c) = uVar1;
      puVar8[6] = 0;
      *(undefined2 *)(puVar8 + 7) = 0;
    }
    *(undefined8 **)(param_1 + 0x818) = puVar8;
    uVar5 = FUN_7ff7c8fa05a0((longlong)puVar8,(longlong)puVar7,
                             *(undefined4 *)(*(longlong *)(param_1 + 0x728) + 0x74),
                             *(undefined2 *)(*(longlong *)(param_1 + 0x728) + 0x78));
    in_stack_fffffffffffffd78 = 0;
    if ((char)uVar5 != '\0') {
      FUN_7ff7c8fc3dd0(1,L"MarketAgent\\MarketAgent.cpp",0x20a,
                       L"[agent], init marketreader channel ok",0);
      lVar2 = *(longlong *)(param_1 + 0x728);
      if (*(char *)(lVar2 + 0x40) == '\x01') {
        puVar7 = (undefined8 *)
                 (**(code **)(*DAT_7ff7c9016560 + 0x18))
                           (DAT_7ff7c9016560,0x20,L"MarketAgent\\MarketAgent.cpp",0x20e);
        if (puVar7 == (undefined8 *)0x0) {
          puVar7 = (undefined8 *)0x0;
        }
        else {
          *puVar7 = &PTR_LAB_7ff7c8fe8cd8;
        }
        *(undefined8 **)(param_1 + 0x768) = puVar7;
        puVar7[1] = &DAT_7ff7c9015480;
        puVar7[2] = &DAT_7ff7c9014930;
        puVar7[3] = &DAT_7ff7c9014920;
        FUN_7ff7c8fc3dd0(1,L"Source\\ProxyChannel.cpp",0x23,
                         L"[channel], 0x%.16I64X, %I64d, [proxy], proxy session handler initialized, proxy-packet-handler:%p, market-search-handler:%p, market-search-fragment-flags:%p"
                         ,0);
        uVar4 = *(uint *)(*(longlong *)(param_1 + 0x728) + 0x28);
        uVar6 = FUN_7ff7c8fc9dc0(6,*(short *)(*(longlong *)(param_1 + 0x728) + 0x44),
                                 *(longlong *)(param_1 + 0x768),(longlong *)&local_258,uVar4);
        in_stack_fffffffffffffd78 = (undefined1)uVar4;
        if ((char)uVar6 == '\0') {
          pwVar12 = L"[agent], open proxy port fail";
          uVar11 = 0x218;
          goto LAB_7ff7c8f85ed0;
        }
        pwVar12 = L"[agent], open proxy port ok";
        uVar11 = 0x21c;
      }
      else {
        uVar4 = *(uint *)(lVar2 + 0x24);
        uVar6 = FUN_7ff7c8fc9dc0(1,*(short *)(lVar2 + 0x3c),*(longlong *)(param_1 + 0x740),
                                 (longlong *)&local_258,uVar4);
        in_stack_fffffffffffffd78 = (undefined1)uVar4;
        if ((char)uVar6 == '\0') {
          pwVar12 = L"[agent], open world port fail";
          uVar11 = 0x222;
          goto LAB_7ff7c8f85ed0;
        }
        pwVar12 = L"[agent], open world port ok";
        uVar11 = 0x226;
      }
      uVar13 = (undefined1)uVar4;
      FUN_7ff7c8fc3dd0(1,L"MarketAgent\\MarketAgent.cpp",uVar11,pwVar12,uVar13);
      goto LAB_7ff7c8f8676c;
    }
    pwVar12 = L"[agent], init marketreader channel fail";
    uVar11 = 0x206;
  }
LAB_7ff7c8f85ed0:
  uVar6 = FUN_7ff7c8fc3dd0(0,L"MarketAgent\\MarketAgent.cpp",uVar11,pwVar12,
                           in_stack_fffffffffffffd78);
  return uVar6 & 0xffffffffffffff00;
}



// ===== sub_067C0  FUN_7ff7c8f867c0  size=219 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8f867c0(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  wchar_t *pwVar3;
  undefined1 auStack_898 [128];
  undefined1 uVar4;
  
  FUN_7ff7c8f81e70();
  uVar4 = 0;
  FUN_7ff7c8fd9018();
  iVar1 = *(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48);
  if (iVar1 == 0) {
    pwVar3 = L"Blade&Soul Market Agent %s";
  }
  else if (iVar1 == 1) {
    pwVar3 = L"Blade&Soul Market Dealer Agent %s";
  }
  else {
    if (iVar1 != 2) goto LAB_7ff7c8f86853;
    pwVar3 = L"Blade&Soul Market Reader Agent %s";
  }
  (*(code *)0x5cbb2070)(auStack_898 + 0x80,0x400,pwVar3,DAT_7ff7c90166f0 + 0x58);
LAB_7ff7c8f86853:
  (**(code **)(**(longlong **)(param_1 + 8) + 0x68))(*(longlong **)(param_1 + 8),auStack_898 + 0x80)
  ;
  uVar2 = FUN_7ff7c8fc3dd0(1,L"MarketAgent\\MarketAgent.cpp",0x246,L"[agent], ready",uVar4);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_06C40  gamed-list.config.xml#2  size=306 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 gamed_list_config_xml_2(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined1 auStack_258 [32];
  undefined1 uVar6;
  short local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_258;
  lVar1 = *(longlong *)(param_1 + 0x740);
  local_228[0] = 0;
  FUN_7ff7c8fd9018();
  uVar6 = 0x18;
  iVar2 = (*(code *)0x5cbf7674)
                    (local_228,0x104,0,*(undefined8 *)(*(longlong *)(param_1 + 0x728) + 0x10));
  if (iVar2 == 0) {
    uVar5 = FUN_7ff7c8fbe260(lVar1,local_228);
    if ((char)uVar5 == '\0') {
      FUN_7ff7c8fc3dd0(0,L"MarketAgent\\MarketAgent.cpp",0x2b5,
                       L"[agent], reload fail; setup world list fail, worldConfigFileName:%s",
                       (char)local_228);
      uVar4 = FUN_7ff7c8fbeac0(local_228);
    }
    else {
      uVar4 = FUN_7ff7c8fc3dd0(3,L"MarketAgent\\MarketAgent.cpp",0x2ba,L"[agent], reload ok",uVar6);
    }
  }
  else {
    uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0x728) + 0x10);
    uVar3 = (*(code *)0x7ffe253b8640)();
    uVar4 = FUN_7ff7c8fc3ea0(L"MarketAgent\\MarketAgent.cpp",0x2b0,(ulonglong)uVar3,
                             L"[agent], reload fail; fail to make world config file path, configPath:%s, configFileName:%s"
                             ,(char)uVar4);
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_06D80  FUN_7ff7c8f86d80  size=269 =====

void FUN_7ff7c8f86d80(char param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 unaff_DIL;
  
  if (param_1 == '\0') {
    FUN_7ff7c8fc3dd0(0,L"MarketAgent\\MarketAgent.cpp",0x2c9,
                     L"[agent], report transaction job finished abnormally...",unaff_DIL);
  }
  else {
    FUN_7ff7c8fc3dd0(3,L"MarketAgent\\MarketAgent.cpp",0x2c5,
                     L"[agent], report transaction job success",unaff_DIL);
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x38) == 0) {
      FUN_7ff7c8fc3dd0(3,L"MarketAgent\\MarketAgent.cpp",0x2d1,
                       L"[agent], there is no remain job. u may SHUTDOWN SAFELY",unaff_DIL);
    }
    else {
      FUN_7ff7c8fc3dd0(0,L"MarketAgent\\MarketAgent.cpp",0x2d5,
                       L"[agent], there are %d remain job. u may SHUTDOWN UNSAFELY or retry COOLDOWN"
                       ,unaff_DIL);
    }
  }
  if (DAT_7ff7c90166d8 != (longlong *)0x0) {
    FUN_7ff7c8f82340(DAT_7ff7c90166d8,L"MarketAgent\\MarketAgent.cpp",0x2db);
    DAT_7ff7c90166d8 = (longlong *)0x0;
  }
  lVar3 = DAT_7ff7c90166f0;
  if (DAT_7ff7c90166f0 != 0) {
    lVar1 = *(longlong *)(DAT_7ff7c90166f0 + 0x10);
    *(undefined4 *)(DAT_7ff7c90166f0 + 0x20) = 8;
    if (lVar1 != 0) {
      (*(code *)0x7ffe26c0d780)(lVar1 + 0x30);
      *(undefined4 *)(lVar1 + 0x58) = 8;
      (*(code *)0x7ffe26c0d880)(lVar1 + 0x30);
    }
    plVar2 = *(longlong **)(lVar3 + 8);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x40))(plVar2,8);
    }
  }
  return;
}



// ===== sub_06E90  FUN_7ff7c8f86e90  size=347 =====

undefined8 FUN_7ff7c8f86e90(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  undefined1 unaff_DIL;
  
  if (DAT_7ff7c90166d8 != (longlong *)0x0) {
    uVar2 = FUN_7ff7c8fc3dd0(0,L"MarketAgent\\MarketAgent.cpp",0x2e7,L"[agent], already cooldown",
                             unaff_DIL);
    return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
  }
  FUN_7ff7c8fc3dd0(3,L"MarketAgent\\MarketAgent.cpp",0x2eb,L"[agent], cooldown",unaff_DIL);
  *(undefined1 *)(param_1 + 0x732) = 0;
  DAT_7ff7c90166d8 =
       (longlong *)
       (**(code **)(*DAT_7ff7c9016568 + 0x18))
                 (DAT_7ff7c9016568,0x60,L"MarketAgent\\MarketAgent.cpp",0x2ef);
  if (DAT_7ff7c90166d8 == (longlong *)0x0) {
    DAT_7ff7c90166d8 = (longlong *)0x0;
  }
  else {
    *(undefined4 *)((longlong)DAT_7ff7c90166d8 + 0xc) = 1;
    *(undefined4 *)(DAT_7ff7c90166d8 + 1) = 10;
    DAT_7ff7c90166d8[2] = 0;
    *(undefined4 *)(DAT_7ff7c90166d8 + 3) = 0;
    *(undefined1 *)((longlong)DAT_7ff7c90166d8 + 0x34) = 0;
    *DAT_7ff7c90166d8 = (longlong)&PTR_FUN_7ff7c8fe0bd0;
    DAT_7ff7c90166d8[5] = 0;
    DAT_7ff7c90166d8[4] = 0;
    *(undefined4 *)(DAT_7ff7c90166d8 + 6) = 0xffffffff;
    *(undefined1 *)(DAT_7ff7c90166d8 + 7) = 0;
    DAT_7ff7c90166d8[8] = 0;
    *(undefined4 *)(DAT_7ff7c90166d8 + 9) = 0;
    DAT_7ff7c90166d8[10] = 0;
    DAT_7ff7c90166d8[0xb] = 0;
  }
  uVar2 = 0;
  if (DAT_7ff7c90166d8 != (longlong *)0x0) {
    uVar2 = FUN_7ff7c8f83850(*(longlong *)(param_1 + 0x820),
                             *(int *)(*(longlong *)(param_1 + 0x728) + 0x2c) * 2);
    if ((char)uVar2 != '\0') {
      uVar3 = FUN_7ff7c8fc3dd0(3,L"MarketAgent\\MarketAgent.cpp",0x2f4,
                               L"[agent], waiting remain transaction job",unaff_DIL);
      return uVar3 & 0xffffffffffffff00;
    }
    FUN_7ff7c8fc3dd0(0,L"MarketAgent\\MarketAgent.cpp",0x2f9,
                     L"[agent], waiting remain transaction job fail",unaff_DIL);
    iVar1 = FUN_7ff7c8f82340(DAT_7ff7c90166d8,L"MarketAgent\\MarketAgent.cpp",0x2fa);
    uVar2 = CONCAT44(extraout_var,iVar1);
    DAT_7ff7c90166d8 = (longlong *)0x0;
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_06FF0  FUN_7ff7c8f86ff0  size=33 =====

undefined8 * FUN_7ff7c8f86ff0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_07020  FUN_7ff7c8f87020  size=53 =====

void FUN_7ff7c8f87020(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)();
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_07060  FUN_7ff7c8f87060  size=57 =====

undefined8 * FUN_7ff7c8f87060(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)();
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_070B0  FUN_7ff7c8f870b0  size=67 =====

void FUN_7ff7c8f870b0(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                     undefined1 param_5)

{
  (**(code **)*param_1)(param_1,0);
  FUN_7ff7c8f81c10(0x7ff7c9016850,param_2,param_3,param_4 & 0xffffffff,param_5);
  return;
}



// ===== sub_07100  FUN_7ff7c8f87100  size=116 =====

undefined8 * FUN_7ff7c8f87100(undefined8 *param_1)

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
  *param_1 = &PTR_FUN_7ff7c8fea1e0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return param_1;
}



// ===== sub_07180  FUN_7ff7c8f87180  size=107 =====

undefined8 * FUN_7ff7c8f87180(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fea1e0;
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0xb],L"Source\\AbandonBidJob.cpp",0x43);
  }
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}


