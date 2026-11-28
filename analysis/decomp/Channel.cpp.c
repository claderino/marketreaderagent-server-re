// #### module: Channel.cpp   (8 functions) ####

// ===== sub_4ADA0  FUN_7ff7c8fcada0  size=137 =====

void FUN_7ff7c8fcada0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  *param_1 = &PTR_FUN_7ff7c9005550;
  plVar1 = (longlong *)param_1[3];
  if (plVar1 != (longlong *)0x0) {
    param_1[3] = 0;
    plVar2 = (longlong *)plVar1[0x18];
    if (plVar2 != (longlong *)0x0) {
      plVar1[0x18] = 0;
      FUN_7ff7c8f82340(plVar2,L"source\\Channel.cpp",0x62);
    }
    FUN_7ff7c8f82340(plVar1,L"source\\Channel.cpp",100);
  }
  *param_1 = &PTR_FUN_7ff7c8fe0b38;
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_4AE30  FUN_7ff7c8fcae30  size=293 =====

ulonglong FUN_7ff7c8fcae30(longlong param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  undefined1 in_stack_ffffffffffffffd8;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Channel.cpp",0x1e,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7c8fc3160(0x7ff7c90053a8,0x1e,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7c8fc23f0("source\\Channel.cpp",0x1e,&DAT_7ff7c8fdc760,pwVar4);
  }
  if ((param_2 - 1U < 0x18) &&
     (puVar1 = *(undefined4 **)(DAT_7ff7c9016700 + 0x10 + (ulonglong)(param_2 - 1) * 8),
     puVar1 != (undefined4 *)0x0)) {
    uVar2 = FUN_7ff7c8fd2bf0(puVar1,param_3,param_4,param_1,(undefined8 *)(param_1 + 0x18));
    if ((char)uVar2 != '\0') {
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
    FUN_7ff7c8fca160();
    uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\Channel.cpp",0x2c,
                             L"[channel], cannot make session, port:%d, ip:%s, portno:%d",
                             (char)param_2);
  }
  else {
    uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\Channel.cpp",0x24,L"[channel], cannot find port, port:%d",
                             (char)param_2);
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_4AF60  FUN_7ff7c8fcaf60  size=177 =====

void FUN_7ff7c8fcaf60(longlong param_1,longlong param_2)

{
  undefined1 unaff_DIL;
  wchar_t *pwVar1;
  
  if ((param_2 == 0) || (*(longlong *)(param_1 + 0x18) != 0)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Channel.cpp",0x35,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c90053a8,0x35,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7c8fc23f0("source\\Channel.cpp",0x35,&DAT_7ff7c8fdc760,pwVar1);
  }
  FUN_7ff7c8f82260(param_2,L"source\\Channel.cpp",0x37);
  *(longlong *)(param_1 + 0x18) = param_2;
  if (*(longlong *)(param_2 + 0xc0) == 0) {
    FUN_7ff7c8f82260(param_1,L"source\\Session.cpp",0x3ef);
    *(longlong *)(param_2 + 0xc0) = param_1;
  }
  return;
}



// ===== sub_4B020  FUN_7ff7c8fcb020  size=327 =====

void FUN_7ff7c8fcb020(longlong *param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  if ((param_2 != 0) && (param_2 != param_1[3])) {
    (**(code **)(*param_1 + 0x38))();
    FUN_7ff7c8fc3dd0(0,L"source\\Channel.cpp",0x44,
                     L"Channel(%p, %I64X), session(%p, %I64X), removing session(%p, %I64X)",
                     (char)param_1);
  }
  lVar4 = DAT_7ff7c90166f0;
  if ((param_3 == '\0') && ((char)param_1[4] != '\0')) {
    if (param_1[3] != 0) {
      *(undefined1 *)((longlong)param_1 + 0x21) = 1;
      *(undefined1 *)(param_1[3] + 0xd0) = 1;
      lVar1 = param_1[3];
      lVar5 = (*(code *)0x7ffe253b2b00)();
      FUN_7ff7c8fcd3b0(*(longlong *)(lVar4 + 0x720),lVar5 - *(longlong *)(DAT_7ff7c90166f0 + 0x38),
                       (longlong)param_1,lVar1);
      return;
    }
  }
  else {
    plVar2 = (longlong *)param_1[3];
    if (plVar2 != (longlong *)0x0) {
      param_1[3] = 0;
      plVar3 = (longlong *)plVar2[0x18];
      if (plVar3 != (longlong *)0x0) {
        plVar2[0x18] = 0;
        FUN_7ff7c8f82340(plVar3,L"source\\Channel.cpp",0x62);
      }
      FUN_7ff7c8f82340(plVar2,L"source\\Channel.cpp",100);
    }
  }
  return;
}



// ===== sub_4B170  FUN_7ff7c8fcb170  size=83 =====

void FUN_7ff7c8fcb170(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x18);
  if (plVar1 != (longlong *)0x0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
    plVar2 = (longlong *)plVar1[0x18];
    if (plVar2 != (longlong *)0x0) {
      plVar1[0x18] = 0;
      FUN_7ff7c8f82340(plVar2,L"source\\Channel.cpp",0x62);
    }
    FUN_7ff7c8f82340(plVar1,L"source\\Channel.cpp",100);
  }
  return;
}



// ===== sub_4B1D0  FUN_7ff7c8fcb1d0  size=59 =====

longlong FUN_7ff7c8fcb1d0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((lVar1 == 0) || (*(char *)(param_1 + 0x21) != '\0')) {
    return 0;
  }
  FUN_7ff7c8f82260(lVar1,L"source\\Channel.cpp",0x70);
  return lVar1;
}



// ===== sub_4B210  FUN_7ff7c8fcb210  size=136 =====

void FUN_7ff7c8fcb210(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  
  plVar1 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1,0,0);
    (*(code *)0x7ffe26c0d780)(plVar1 + 3);
    uVar2 = FUN_7ff7c8fc7510((longlong)plVar1,'\0');
    (*(code *)0x7ffe26c0d880)(plVar1 + 3);
    if ((char)uVar2 != '\0') {
      FUN_7ff7c8fd2d00((undefined4 *)plVar1[0x17],plVar1);
    }
    FUN_7ff7c8f82340(plVar1,
                     L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                     ,0x34);
  }
  return;
}



// ===== sub_4B2A0  FUN_7ff7c8fcb2a0  size=966 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_7ff7c8fcb2a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,
                         undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined1 auStack_698 [32];
  undefined *local_678;
  undefined8 local_670;
  wchar_t *local_668;
  undefined1 local_658 [1568];
  ulonglong local_38;
  
  lVar5 = DAT_7ff7c90166f0;
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_698;
  iVar4 = (*(code *)0x7ffe24b6da00)(L"marketagent.config.xml");
  if ((iVar4 == 0) || (*(short *)(lVar5 + 0x2f0) == 0)) {
    FUN_7ff7c8fcb920(local_658,L"marketagent.config.xml",param_3,param_4);
  }
  else {
    FUN_7ff7c8fcb920(local_658,L"%s\\%s",lVar5 + 0x2f0,L"marketagent.config.xml");
  }
  plVar1 = *(longlong **)(DAT_7ff7c90166f0 + 8);
  lVar5 = (*(code *)0x7ffe253df870)(L"XmlReader_sv64.dll");
  if (lVar5 == 0) {
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x48))
                (plVar1,0,L"[config], cannot load xml reader library, file: %s",
                 L"XmlReader_sv64.dll");
      (*(code *)0x7ffe253d1a30)(5000);
    }
  }
  else {
    pcVar6 = (code *)(*(code *)0x7ffe253d3d20)(lVar5,"GetInterfaceVersion");
    pcVar7 = (code *)(*(code *)0x7ffe253d3d20)(lVar5,"CreateXmlReader");
    pcVar8 = (code *)(*(code *)0x7ffe253d3d20)(lVar5,"DestroyXmlReader");
    uVar9 = (*pcVar6)();
    iVar4 = (*(code *)0x5cbdbcfc)(&DAT_7ff7c8fe7b8c,uVar9);
    if (iVar4 == 0) {
      puVar10 = (undefined8 *)(*pcVar7)();
      if (puVar10 == (undefined8 *)0x0) {
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x48))
                    (plVar1,0,L"[config], cannot load xml reader library, file: %s",
                     L"XmlReader_sv64.dll");
          (*(code *)0x7ffe253d1a30)(5000);
        }
        (*(code *)0x7ffe253dc6d0)(lVar5);
      }
      else {
        cVar3 = (**(code **)*puVar10)(puVar10,0,0,0);
        if (cVar3 == '\0') {
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x48))
                      (plVar1,0,L"[config], xml reader library initialize failed.");
            (*(code *)0x7ffe253d1a30)(5000);
          }
          (*pcVar8)(puVar10);
          (*(code *)0x7ffe253dc6d0)(lVar5);
        }
        else {
          pcVar6 = (code *)(*(code *)0x7ffe253d3d20)(lVar5,"CreateXmlConfigReader");
          pcVar7 = (code *)(*(code *)0x7ffe253d3d20)(lVar5,"DestroyXmlConfigReader");
          plVar11 = (longlong *)(*pcVar6)(puVar10);
          (*(code *)0x7ffe253d3d20)(lVar5,"EncodeToConfigPacket");
          (*(code *)0x7ffe253d3d20)(lVar5,"DecodeFromConfigPacket");
          if (plVar11 == (longlong *)0x0) {
            if (plVar1 != (longlong *)0x0) {
              (**(code **)(*plVar1 + 0x48))
                        (plVar1,0,L"[config], cannot create xml config, file: %s",
                         L"XmlReader_sv64.dll");
              (*(code *)0x7ffe253d1a30)(5000);
            }
            plVar11 = (longlong *)0x0;
          }
          else {
            local_678 = (undefined *)0x88;
            cVar3 = (**(code **)(*plVar11 + 8))(plVar11,&DAT_7ff7c90154d0,0x25,FUN_7ff7c8fcb670);
            if (cVar3 != '\0') {
              lVar12 = (**(code **)(*plVar11 + 0x28))(plVar11,local_658,param_1,0);
              if ((lVar12 == 0) && (plVar1 != (longlong *)0x0)) {
                lVar2 = *plVar1;
                local_678 = (undefined *)(**(code **)(*plVar11 + 0x30))(plVar11);
                (**(code **)(lVar2 + 0x48))
                          (plVar1,0,L"[config], cannot load config, file: %s, error: %s",local_658);
                (*(code *)0x7ffe253d1a30)(5000);
              }
              (*pcVar7)(plVar11);
              (*pcVar8)(puVar10);
              (*(code *)0x7ffe253dc6d0)(lVar5);
              return lVar12;
            }
            if (plVar1 != (longlong *)0x0) {
              lVar12 = *plVar1;
              local_678 = (undefined *)(**(code **)(*plVar11 + 0x30))(plVar11);
              (**(code **)(lVar12 + 0x48))
                        (plVar1,0,
                         L"[config], xml config library initialize failed, file: %s, error: %s",
                         local_658);
              (*(code *)0x7ffe253d1a30)(5000);
            }
          }
          (*pcVar7)(plVar11);
          (*pcVar8)(puVar10);
          (*(code *)0x7ffe253dc6d0)(lVar5);
        }
      }
    }
    else {
      if (plVar1 != (longlong *)0x0) {
        lVar12 = *plVar1;
        local_670 = (*pcVar6)();
        local_668 = L"0.0.210.359";
        local_678 = &DAT_7ff7c8fe7b8c;
        (**(code **)(lVar12 + 0x48))
                  (plVar1,0,
                   L"[config], xml reader check version failed, file: %s, required: %s, loaded: %s, platform binary:%d"
                   ,L"XmlReader_sv64.dll");
        (*(code *)0x7ffe253d1a30)(5000);
      }
      (*(code *)0x7ffe253dc6d0)(lVar5);
    }
  }
  return 0;
}


