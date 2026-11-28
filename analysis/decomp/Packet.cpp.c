// #### module: Packet.cpp   (12 functions) ####

// ===== sub_2DFD0  FUN_7ff7c8fadfd0  size=232 =====

ulonglong FUN_7ff7c8fadfd0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong local_28;
  longlong local_20;
  undefined8 local_18;
  char local_10;
  
  if (param_2 == 0) {
    return 0;
  }
  LOCK();
  plVar1 = (longlong *)(param_1 + 8);
  lVar3 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  uVar4 = lVar3 + 1;
  uVar2 = uVar4 % (ulonglong)(longlong)*(int *)(param_1 + 0x20) & 0xffffffff;
  (*(code *)0x7ffe26c0d780)(*(longlong *)(param_1 + 0x18) + uVar2 * 0x28);
  lVar3 = uVar2 * 0x20 + *(longlong *)(param_1 + 0x10);
  local_28 = uVar4;
  local_20 = param_2;
  plVar1 = FUN_7ff7c8faf600(lVar3,&local_28);
  FUN_7ff7c8f84f70(lVar3,&local_18,plVar1);
  if (local_10 == '\0') {
    (*(code *)0x7ffe26c0d880)(*(longlong *)(param_1 + 0x18) + uVar2 * 0x28);
    uVar4 = 0;
  }
  else {
    FUN_7ff7c8f82260(param_2,L"Source\\ProxyTransaction.cpp",0x134);
    (*(code *)0x7ffe26c0d880)(*(longlong *)(param_1 + 0x18) + uVar2 * 0x28);
  }
  return uVar4;
}



// ===== sub_2E0C0  FUN_7ff7c8fae0c0  size=232 =====

longlong FUN_7ff7c8fae0c0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong **pplVar7;
  longlong *local_res10;
  longlong *local_res18;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar5 = param_2 % (ulonglong)(longlong)*(int *)(param_1 + 0x20) & 0xffffffff;
  lVar6 = 0;
  (*(code *)0x7ffe26c0d780)(*(longlong *)(param_1 + 0x18) + uVar5 * 0x28);
  local_res10 = *(longlong **)(uVar5 * 0x20 + 8 + *(longlong *)(param_1 + 0x10));
  lVar1 = uVar5 * 0x20 + *(longlong *)(param_1 + 0x10);
  plVar4 = (longlong *)local_res10[1];
  cVar2 = *(char *)((longlong)plVar4 + 0x29);
  while (cVar2 == '\0') {
    if ((ulonglong)plVar4[3] < param_2) {
      plVar3 = (longlong *)plVar4[2];
      plVar4 = local_res10;
    }
    else {
      plVar3 = (longlong *)*plVar4;
    }
    local_res10 = plVar4;
    plVar4 = plVar3;
    cVar2 = *(char *)((longlong)plVar3 + 0x29);
  }
  plVar4 = *(longlong **)(lVar1 + 8);
  if ((local_res10 == plVar4) || (param_2 < (ulonglong)local_res10[3])) {
    local_res18 = plVar4;
    pplVar7 = &local_res18;
  }
  else {
    pplVar7 = &local_res10;
  }
  plVar3 = *pplVar7;
  if (plVar3 != plVar4) {
    lVar6 = plVar3[4];
    FUN_7ff7c8faebf0(lVar1,&local_res10,plVar3);
  }
  (*(code *)0x7ffe26c0d880)(*(longlong *)(param_1 + 0x18) + uVar5 * 0x28);
  return lVar6;
}



// ===== sub_2E1B0  FUN_7ff7c8fae1b0  size=247 =====

ulonglong FUN_7ff7c8fae1b0(longlong param_1,ulonglong param_2)

{
  char cVar1;
  ulonglong in_RAX;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong **pplVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *local_res10;
  longlong *local_res18 [2];
  
  if (param_2 == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar6 = param_2 % (ulonglong)(longlong)*(int *)(param_1 + 0x20) & 0xffffffff;
  (*(code *)0x7ffe26c0d780)(*(longlong *)(param_1 + 0x18) + uVar6 * 0x28);
  lVar7 = uVar6 * 0x20;
  local_res10 = *(longlong **)(lVar7 + 8 + *(longlong *)(param_1 + 0x10));
  plVar4 = (longlong *)local_res10[1];
  cVar1 = *(char *)((longlong)plVar4 + 0x29);
  while (cVar1 == '\0') {
    if ((ulonglong)plVar4[3] < param_2) {
      plVar2 = (longlong *)plVar4[2];
      plVar4 = local_res10;
    }
    else {
      plVar2 = (longlong *)*plVar4;
    }
    local_res10 = plVar4;
    plVar4 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x29);
  }
  plVar4 = *(longlong **)(lVar7 + 8 + *(longlong *)(param_1 + 0x10));
  if ((local_res10 == plVar4) || (param_2 < (ulonglong)local_res10[3])) {
    local_res18[0] = plVar4;
    pplVar5 = local_res18;
  }
  else {
    pplVar5 = &local_res10;
  }
  plVar2 = *pplVar5;
  if (plVar2 != plVar4) {
    if ((longlong *)plVar2[4] != (longlong *)0x0) {
      FUN_7ff7c8f82340((longlong *)plVar2[4],L"Source\\ProxyTransaction.cpp",0x162);
    }
    FUN_7ff7c8faebf0(lVar7 + *(longlong *)(param_1 + 0x10),&local_res10,plVar2);
  }
  uVar3 = (*(code *)0x7ffe26c0d880)(*(longlong *)(param_1 + 0x18) + uVar6 * 0x28);
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_40090  FUN_7ff7c8fc0090  size=179 =====

longlong FUN_7ff7c8fc0090(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined1 unaff_SIL;
  longlong lVar2;
  wchar_t *pwVar3;
  
  if (param_2 == (longlong *)0x0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0x41,L"== CRASH == ASSERT CRASH",unaff_SIL);
    FUN_7ff7c8fc3160(0x7ff7c90017a0,0x41,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\Packet.cpp",0x41,&DAT_7ff7c8fdc760,pwVar3);
  }
  if (param_1[1] == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = (longlong)*(short *)param_1[1] + param_1[1];
  }
  lVar1 = FUN_7ff7c8fbfff0(param_1);
  if (lVar1 != 0) {
    (**(code **)(*param_2 + 0x20))(param_2,param_1,lVar2);
  }
  return lVar1;
}



// ===== sub_40150  FUN_7ff7c8fc0150  size=183 =====

ulonglong FUN_7ff7c8fc0150(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  short sVar1;
  ulonglong uVar2;
  wchar_t *pwVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 in_stack_ffffffffffffffd8;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if ((param_2 == (char *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0x6c,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7c8fc3160(0x7ff7c90017a0,0x6c,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\Packet.cpp",0x6c,&DAT_7ff7c8fdc760,pwVar3);
  }
  sVar1 = **(short **)(param_1 + 8);
  uVar2 = FUN_7ff7c8fcb980((float *)((longlong)sVar1 + (longlong)*(short **)(param_1 + 8)),
                           4000 - (int)sVar1,param_2,0xffffffffffffffff,(longlong)&local_res18);
  FUN_7ff7c8fc04e0(param_1,(short)uVar2);
  return uVar2 & 0xffff;
}



// ===== sub_40210  FUN_7ff7c8fc0210  size=241 =====

ulonglong FUN_7ff7c8fc0210(longlong param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  short sVar1;
  short *psVar2;
  char *pcVar3;
  ulonglong uVar4;
  int iVar5;
  wchar_t *pwVar6;
  undefined8 local_res20;
  undefined1 in_stack_ffffffffffffffb8;
  
  local_res20 = param_4;
  if ((param_2 == (longlong *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0x7a,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffb8);
    FUN_7ff7c8fc3160(0x7ff7c90017a0,0x7a,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff7c8fc23f0("source\\Packet.cpp",0x7a,&DAT_7ff7c8fdc760,pwVar6);
  }
  iVar5 = param_3;
  if (param_3 < 0) {
    iVar5 = (int)param_2[2] - *(int *)((longlong)param_2 + 0x14);
  }
  psVar2 = *(short **)(param_1 + 8);
  sVar1 = *psVar2;
  pcVar3 = (char *)(**(code **)(*param_2 + 0x28))(param_2);
  uVar4 = FUN_7ff7c8fcb980((float *)((longlong)psVar2 + (longlong)sVar1),4000 - (int)sVar1,pcVar3,
                           (longlong)iVar5,(longlong)&local_res20);
  (**(code **)(*param_2 + 0x10))(param_2,param_3);
  FUN_7ff7c8fc04e0(param_1,(short)uVar4);
  return uVar4 & 0xffff;
}



// ===== sub_40310  FUN_7ff7c8fc0310  size=255 =====

ulonglong FUN_7ff7c8fc0310(longlong param_1,longlong *param_2,int param_3,longlong param_4)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  char *pcVar4;
  ulonglong uVar5;
  wchar_t *pwVar6;
  undefined1 in_stack_ffffffffffffffd8;
  
  if ((param_2 == (longlong *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0x8b,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7c8fc3160(0x7ff7c90017a0,0x8b,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff7c8fc23f0("source\\Packet.cpp",0x8b,&DAT_7ff7c8fdc760,pwVar6);
  }
  if (param_3 < 0) {
    iVar3 = (int)param_2[2] - *(int *)((longlong)param_2 + 0x14);
  }
  else {
    iVar3 = param_3;
  }
  psVar2 = *(short **)(param_1 + 8);
  sVar1 = *psVar2;
  pcVar4 = (char *)(**(code **)(*param_2 + 0x28))(param_2);
  uVar5 = FUN_7ff7c8fcb980((float *)((longlong)psVar2 + (longlong)sVar1),4000 - (int)sVar1,pcVar4,
                           (longlong)iVar3,param_4);
  (**(code **)(*param_2 + 0x10))(param_2,param_3);
  FUN_7ff7c8fc04e0(param_1,(short)uVar5);
  return uVar5 & 0xffff;
}



// ===== sub_40410  FUN_7ff7c8fc0410  size=207 =====

void FUN_7ff7c8fc0410(longlong param_1,undefined8 param_2,ushort param_3)

{
  undefined1 unaff_DIL;
  uint uVar1;
  wchar_t *pwVar2;
  
  if (param_3 < 0x8000) {
    if (*(short **)(param_1 + 8) == (short *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 4000 - (int)**(short **)(param_1 + 8);
    }
    if ((int)(short)param_3 <= (int)(uVar1 & 0xffff)) goto LAB_7ff7c8fc04a6;
  }
  pwVar2 = L"== CRASH == ASSERT CRASH";
  FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0xe2,L"== CRASH == ASSERT CRASH",unaff_DIL);
  FUN_7ff7c8fc3160(0x7ff7c90017a0,0xe2,L"== CRASH == ASSERT CRASH",pwVar2);
  FUN_7ff7c8fc23f0("source\\Packet.cpp",0xe2,&DAT_7ff7c8fdc760,pwVar2);
LAB_7ff7c8fc04a6:
  if (0 < (short)param_3) {
    FUN_7ff7c8fd9012();
    **(short **)(param_1 + 8) = **(short **)(param_1 + 8) + param_3;
  }
  return;
}



// ===== sub_404E0  FUN_7ff7c8fc04e0  size=153 =====

void FUN_7ff7c8fc04e0(longlong param_1,short param_2)

{
  short *psVar1;
  undefined1 unaff_DIL;
  wchar_t *pwVar2;
  
  psVar1 = *(short **)(param_1 + 8);
  if ((psVar1 == (short *)0x0) || ((int)(uint)(ushort)(4000 - *psVar1) < (int)param_2)) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c90017a0,0xf6,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7c8fc23f0("source\\Packet.cpp",0xf6,&DAT_7ff7c8fdc760,pwVar2);
    **(short **)(param_1 + 8) = **(short **)(param_1 + 8) + param_2;
    return;
  }
  *psVar1 = *psVar1 + param_2;
  return;
}



// ===== sub_40580  FUN_7ff7c8fc0580  size=157 =====

void FUN_7ff7c8fc0580(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  wchar_t *pwVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 in_stack_ffffffffffffffe8;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if ((param_2 == (char *)0x0) || (*(longlong *)(param_1 + 8) == 0)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0x1a9,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7c8fc3160(0x7ff7c90017a0,0x1a9,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7c8fc23f0("source\\Packet.cpp",0x1a9,&DAT_7ff7c8fdc760,pwVar1);
  }
  FUN_7ff7c8fcbd10(*(short **)(param_1 + 8) + 1,(int)**(short **)(param_1 + 8) - 2,param_2,
                   0xffffffffffffffff,(longlong)&local_res18);
  return;
}



// ===== sub_40620  FUN_7ff7c8fc0620  size=335 =====

ulonglong FUN_7ff7c8fc0620(longlong param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  short *psVar1;
  char *pcVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  undefined8 local_res20;
  undefined1 in_stack_ffffffffffffffb8;
  
  local_res20 = param_4;
  if (param_2 == (longlong *)0x0) {
    pwVar7 = L"== CRASH == [packet], invalid pdr";
    FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0x1b8,L"== CRASH == [packet], invalid pdr",
                     in_stack_ffffffffffffffb8);
    pwVar6 = L"== CRASH == [packet], invalid pdr";
    uVar4 = 0x1b8;
  }
  else {
    if (*(short **)(param_1 + 8) != (short *)0x0) {
      if (**(short **)(param_1 + 8) + -2 <= (int)param_2[3]) {
        FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0x1c5,
                         L"[packet], pdr->offset %d >= CurHeader->size %d - HEADER_SIZE %d",
                         (char)param_2[3]);
        return 0;
      }
      iVar5 = param_3;
      if (param_3 < 0) {
        iVar5 = (int)param_2[2] - *(int *)((longlong)param_2 + 0x14);
      }
      psVar1 = *(short **)(param_1 + 8);
      uVar4 = *(uint *)(param_2 + 3);
      pcVar2 = (char *)(**(code **)(*param_2 + 0x28))(param_2);
      uVar3 = FUN_7ff7c8fcbd10((short *)((ulonglong)uVar4 + 2 + (longlong)psVar1),
                               ((int)*psVar1 - uVar4) - 2,pcVar2,(longlong)iVar5,
                               (longlong)&local_res20);
      *(int *)((longlong)param_2 + 0x14) = *(int *)((longlong)param_2 + 0x14) + param_3;
      *(uint *)(param_2 + 3) = (int)param_2[3] + ((uint)uVar3 & 0xffff);
      return uVar3;
    }
    pwVar7 = L"== CRASH == [packet], invalid CurHeader";
    FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0x1bd,L"== CRASH == [packet], invalid CurHeader",
                     in_stack_ffffffffffffffb8);
    pwVar6 = L"== CRASH == [packet], invalid CurHeader";
    uVar4 = 0x1bd;
  }
  FUN_7ff7c8fc3160(0x7ff7c90017a0,uVar4,pwVar6,pwVar7);
  return 0;
}



// ===== sub_47DB0  FUN_7ff7c8fc7db0  size=528 =====

ulonglong FUN_7ff7c8fc7db0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  wchar_t *pwVar9;
  longlong local_res8;
  ulonglong uVar10;
  longlong local_30;
  longlong local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  uVar7 = 0;
  local_28 = 0;
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  uVar8 = *(uint *)(*(longlong *)(param_1 + 0xe0) + 0x48);
  if (*(uint *)(param_1 + 0x78) <= uVar8) {
    do {
      uVar7 = (uint)uVar6;
      uVar10 = (ulonglong)(0xfa8 - *(int *)(*(longlong *)(param_1 + 0xe0) + 0x48));
      iVar4 = (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x28))
                        (*(longlong **)(param_1 + 0xe8),param_1,
                         uVar6 + 0x4c + *(longlong *)(param_1 + 0xe0),uVar8,uVar10,&local_res8);
      lVar2 = local_res8;
      if (iVar4 < 0) goto LAB_7ff7c8fc7f9e;
      if (iVar4 == 0) break;
      if (local_res8 == 0) {
        pwVar9 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0x235,L"== CRASH == ASSERT CRASH",(char)uVar10);
        FUN_7ff7c8fc3160(0x7ff7c90017a0,0x235,L"== CRASH == ASSERT CRASH",pwVar9);
        FUN_7ff7c8fc23f0("source\\Packet.cpp",0x235,&DAT_7ff7c8fdc760,pwVar9);
      }
      FUN_7ff7c8fbfe60(&local_30);
      local_28 = lVar2;
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
      cVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,param_1,&local_30);
      if (cVar3 == '\0') {
        FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x3c4,
                         L"[session], packet handler failed, id:%I64x, this:%p, port-running:%s",
                         (char)*(undefined8 *)(param_1 + 0x68));
        goto LAB_7ff7c8fc7f9e;
      }
      uVar7 = uVar7 + iVar4;
      uVar6 = (ulonglong)uVar7;
      uVar8 = *(int *)(*(longlong *)(param_1 + 0xe0) + 0x48) - uVar7;
    } while (*(uint *)(param_1 + 0x78) <= uVar8);
  }
  lVar2 = *(longlong *)(param_1 + 0xe0);
  uVar8 = *(uint *)(lVar2 + 0x48);
  if (uVar8 < uVar7) {
    FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x3d2,
                     L"[session], clear recv buffer error, id:%I64x, this:%p",
                     (char)*(undefined8 *)(param_1 + 0x68));
LAB_7ff7c8fc7f9e:
    uVar6 = FUN_7ff7c8fbfe60(&local_30);
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    if (uVar7 < uVar8) {
      (*(code *)0x5cbbbf60)(lVar2 + 0x4c,(ulonglong)uVar7 + 0x4c + lVar2,uVar8 - uVar7);
    }
    *(int *)(lVar2 + 0x48) = *(int *)(lVar2 + 0x48) - uVar7;
    uVar5 = FUN_7ff7c8fbfe60(&local_30);
    uVar6 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar6;
}


