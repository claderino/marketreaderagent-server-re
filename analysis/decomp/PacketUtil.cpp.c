// #### module: PacketUtil.cpp   (25 functions) ####

// ===== sub_025B0  FUN_7ff7c8f825b0  size=23 =====

undefined8 * FUN_7ff7c8f825b0(undefined8 *param_1)

{
  FUN_7ff7c8f825d0(param_1);
  return param_1;
}



// ===== sub_025D0  FUN_7ff7c8f825d0  size=128 =====

void FUN_7ff7c8f825d0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff7c8fdfae0;
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    FUN_7ff7c8fbfe60((longlong *)param_1[7]);
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[7],L"..\\Shared\\ThreadFreePacketPump.cpp",0x3f,uVar1);
  }
  *param_1 = &PTR_FUN_7ff7c8fdfaa8;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[5],L"..\\Shared\\ThreadFreePacketPump.cpp",0x1f);
  }
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_027E0  FUN_7ff7c8f827e0  size=23 =====

undefined8 *
FUN_7ff7c8f827e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff7c8f82800(param_1,param_2,param_3,param_4);
  return param_1;
}



// ===== sub_02800  FUN_7ff7c8f82800  size=134 =====

void FUN_7ff7c8f82800(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  *param_1 = &PTR_FUN_7ff7c8fdfb18;
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,1,param_3,param_4,0xfffffffffffffffe);
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[7],L"..\\Shared\\ThreadFreePacketPump.cpp",0x72);
  }
  *param_1 = &PTR_FUN_7ff7c8fdfaa8;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[5],L"..\\Shared\\ThreadFreePacketPump.cpp",0x1f);
  }
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_1F380  FUN_7ff7c8f9f380  size=1396 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8f9f380(longlong param_1,longlong param_2)

{
  char cVar1;
  longlong *plVar2;
  short sVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 extraout_var;
  undefined7 uVar8;
  longlong *plVar6;
  undefined4 extraout_var_00;
  char *pcVar7;
  undefined4 extraout_var_01;
  longlong lVar9;
  undefined4 uVar10;
  wchar_t *pwVar11;
  longlong lVar12;
  undefined1 auStackY_108 [32];
  char cVar13;
  short local_a8 [4];
  undefined8 local_a0;
  undefined8 local_98;
  longlong *local_88;
  char *local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  int local_64;
  uint local_60;
  short asStack_58 [4];
  int aiStack_50 [4];
  ulonglong local_40;
  
  local_40 = DAT_7ff7c9014020 ^ (ulonglong)auStackY_108;
  if ((*(longlong *)(param_1 + 0xc0) != 0) && (*(char *)(param_1 + 0xd0) == '\0')) {
    FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
    plVar2 = *(longlong **)(param_1 + 0xc0);
    if (plVar2 != (longlong *)0x0) {
      local_70 = "hqhqCQqq;";
      local_78 = &PTR_LAB_7ff7c8ff20d0;
      cVar13 = (char)local_a8;
      local_a0 = 0;
      local_a8[0] = 0;
      local_98 = 0;
      local_68 = 9;
      local_64 = 1;
      local_60 = 2;
      aiStack_50[3] = -1;
      uVar5 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_78,3,&local_a0);
      if ((short)uVar5 == 0) {
        (**(code **)(*plVar2 + 0x38))(plVar2);
        FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x761,
                         L"[channel], 0x%.16I64X, %I64d, decompose fail, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, reservation-count:%d"
                         ,(char)*(undefined8 *)(param_1 + 0x68));
        iVar4 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
        uVar8 = (undefined7)(CONCAT44(extraout_var,iVar4) >> 8);
      }
      else {
        plVar6 = (longlong *)FUN_7ff7c8fbf100(*(longlong *)(DAT_7ff7c90166d0 + 0x740),local_a8[0]);
        local_88 = plVar6;
        if (plVar6 == (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))(plVar2);
          FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x768,
                           L"[channel], 0x%.16I64X, %I64d, world not available, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, reservation-count:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
          iVar4 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          uVar8 = (undefined7)(CONCAT44(extraout_var_00,iVar4) >> 8);
        }
        else {
          if (param_2 == 0) {
            pwVar11 = L"== CRASH == ASSERT CRASH";
            FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0xf1,L"== CRASH == ASSERT CRASH",cVar13);
            FUN_7ff7c8fc3160(0x7ff7c9001900,0xf1,L"== CRASH == ASSERT CRASH",pwVar11);
            FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0xf1,&DAT_7ff7c8fdc760,pwVar11);
          }
          uVar5 = FUN_7ff7c8fc1010((longlong)&local_78,
                                   (undefined2 *)
                                   ((longlong)*(short **)(param_2 + 8) + (ulonglong)local_60 + 2),
                                   (ushort)(**(short **)(param_2 + 8) - 2) - local_60);
          sVar3 = (short)uVar5;
          lVar12 = (longlong)sVar3;
          pcVar7 = (char *)0x0;
          if (0 < sVar3) {
            pcVar7 = (char *)(**(code **)(*DAT_7ff7c9016568 + 0x20))
                                       (DAT_7ff7c9016568,lVar12 * 0x18,
                                        L"Source\\MarketDealerPacketHandler.cpp",0x770);
            lVar9 = 0;
            local_80 = pcVar7;
            if (0 < lVar12) {
              do {
                cVar13 = (char)pcVar7 + '\b';
                uVar5 = FUN_7ff7c8fc0620(param_2,(longlong *)&local_78,3,pcVar7);
                if ((short)uVar5 == 0) {
                  (**(code **)(*plVar2 + 0x38))(plVar2);
                  FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x777,
                                   L"[channel], 0x%.16I64X, %I64d, decompose repeat fail, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, reservation-count:%d"
                                   ,(char)*(undefined8 *)(param_1 + 0x68));
                  plVar6 = local_88;
                  FUN_7ff7c8fbd4d0(local_88,local_a0);
                  (**(code **)(*DAT_7ff7c9016568 + 0x38))
                            (DAT_7ff7c9016568,local_80,L"Source\\MarketDealerPacketHandler.cpp",
                             0x779);
                  uVar10 = 0x77a;
                  goto LAB_7ff7c8f9f7c9;
                }
                cVar1 = *pcVar7;
                if (cVar1 == '\x01') {
                  *pcVar7 = '\x01';
                }
                else if (cVar1 == '\x02') {
                  *pcVar7 = '\x02';
                }
                else if (cVar1 == '\x03') {
                  *pcVar7 = '\x03';
                }
                else {
                  *pcVar7 = '\0';
                }
                lVar9 = lVar9 + 1;
                pcVar7 = pcVar7 + 0x18;
                local_64 = aiStack_50[aiStack_50[3]] + 1;
                asStack_58[aiStack_50[3]] = asStack_58[aiStack_50[3]] + -1;
              } while (lVar9 < lVar12);
            }
            pcVar7 = local_80;
            plVar6 = local_88;
          }
          if ((aiStack_50[3] < 0) || (local_70[aiStack_50[aiStack_50[3]]] != 'C')) {
            pwVar11 = L"== CRASH == ASSERT CRASH";
            FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",cVar13);
            FUN_7ff7c8fc3160(0x7ff7c9001900,0xf8,L"== CRASH == ASSERT CRASH",pwVar11);
            FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0xf8,&DAT_7ff7c8fdc760,pwVar11);
          }
          (*(code *)local_78[7])(&local_78);
          aiStack_50[3] = aiStack_50[3] + -1;
          (**(code **)(*plVar2 + 0x38))(plVar2);
          FUN_7ff7c8fc3dd0(1,L"Source\\MarketDealerPacketHandler.cpp",0x794,
                           L"[channel], 0x%.16I64X, %I64d, recv, cmd:%d, tid:0x%.16I64X, wid:%d, pcdbid:0x%.16I64X, reservation-count:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
          FUN_7ff7c8fbd110(plVar6,local_a0,local_98,(longlong)pcVar7,(int)sVar3);
          if (pcVar7 != (char *)0x0) {
            (**(code **)(*DAT_7ff7c9016568 + 0x38))
                      (DAT_7ff7c9016568,pcVar7,L"Source\\MarketDealerPacketHandler.cpp",0x799);
          }
          uVar10 = 0x79b;
LAB_7ff7c8f9f7c9:
          FUN_7ff7c8f82340(plVar6,L"Source\\MarketDealerPacketHandler.cpp",uVar10);
          iVar4 = FUN_7ff7c8f82340(plVar2,L"source\\Session.cpp",0x40f);
          uVar8 = (undefined7)(CONCAT44(extraout_var_01,iVar4) >> 8);
        }
      }
      return CONCAT71(uVar8,1);
    }
  }
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\MarketDealerPacketHandler.cpp",0x74e,
                           L"[channel], 0x%.16I64X, %I64d, not authed session",
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar5 & 0xffffffffffffff00;
}



// ===== sub_2E690  FUN_7ff7c8fae690  size=95 =====

longlong FUN_7ff7c8fae690(longlong param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar1 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                    (DAT_7ff7c9016568,0x38,
                     L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                    );
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined8 *)uVar1 = uVar1;
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x30) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x31) = 1;
  return param_1;
}



// ===== sub_2E6F0  FUN_7ff7c8fae6f0  size=879 =====

undefined8 * FUN_7ff7c8fae6f0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  if (*(char *)((longlong)param_3 + 0x31) != '\0') {
    (*(code *)0x5c65f9ac)("invalid map/set<T> iterator");
    pcVar3 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar3)();
    return puVar5;
  }
  plVar8 = (longlong *)param_3[2];
  plVar9 = param_3 + 2;
  if (*(char *)((longlong)plVar8 + 0x31) == '\0') {
    cVar1 = *(char *)(*plVar8 + 0x31);
    plVar7 = (longlong *)*plVar8;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar7 + 0x31);
      plVar8 = plVar7;
      plVar7 = (longlong *)*plVar7;
    }
  }
  else {
    cVar1 = *(char *)(param_3[1] + 0x31);
    plVar10 = (longlong *)param_3[1];
    plVar7 = param_3;
    while ((plVar8 = plVar10, cVar1 == '\0' && (plVar7 == (longlong *)plVar8[2]))) {
      cVar1 = *(char *)(plVar8[1] + 0x31);
      plVar10 = (longlong *)plVar8[1];
      plVar7 = plVar8;
    }
  }
  plVar7 = (longlong *)*param_3;
  if (*(char *)((longlong)plVar7 + 0x31) == '\0') {
    if (*(char *)(*plVar9 + 0x31) == '\0') {
      plVar10 = (longlong *)plVar8[2];
      if (plVar8 != param_3) {
        plVar7[1] = (longlong)plVar8;
        *plVar8 = *param_3;
        if (plVar8 == (longlong *)*plVar9) {
          plVar7 = plVar8;
        }
        else {
          plVar7 = (longlong *)plVar8[1];
          if (*(char *)((longlong)plVar10 + 0x31) == '\0') {
            plVar10[1] = (longlong)plVar7;
          }
          *plVar7 = (longlong)plVar10;
          plVar8[2] = *plVar9;
          *(longlong **)(*plVar9 + 8) = plVar8;
        }
        if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          plVar9 = (longlong *)param_3[1];
          if ((longlong *)*plVar9 == param_3) {
            *plVar9 = (longlong)plVar8;
          }
          else {
            plVar9[2] = (longlong)plVar8;
          }
        }
        plVar8[1] = param_3[1];
        lVar2 = plVar8[6];
        *(char *)(plVar8 + 6) = (char)param_3[6];
        *(char *)(param_3 + 6) = (char)lVar2;
        goto LAB_7ff7c8fae8bf;
      }
    }
    else {
      plVar10 = plVar7;
    }
  }
  else {
    plVar10 = (longlong *)*plVar9;
  }
  plVar7 = (longlong *)param_3[1];
  if (*(char *)((longlong)plVar10 + 0x31) == '\0') {
    plVar10[1] = (longlong)plVar7;
  }
  if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar10;
  }
  else if ((longlong *)*plVar7 == param_3) {
    *plVar7 = (longlong)plVar10;
  }
  else {
    plVar7[2] = (longlong)plVar10;
  }
  if ((longlong *)**(longlong **)(param_1 + 8) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x31) == '\0') {
      cVar1 = *(char *)(*plVar10 + 0x31);
      plVar9 = (longlong *)*plVar10;
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)*plVar4;
        cVar1 = *(char *)((longlong)plVar9 + 0x31);
        plVar6 = plVar4;
      }
    }
    else {
      plVar6 = plVar7;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar6;
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong **)(lVar2 + 0x10) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x31) == '\0') {
      cVar1 = *(char *)(plVar10[2] + 0x31);
      plVar9 = (longlong *)plVar10[2];
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)plVar4[2];
        cVar1 = *(char *)((longlong)plVar9 + 0x31);
        plVar6 = plVar4;
      }
      *(longlong **)(lVar2 + 0x10) = plVar6;
    }
    else {
      *(longlong **)(lVar2 + 0x10) = plVar7;
    }
  }
LAB_7ff7c8fae8bf:
  if ((char)param_3[6] == '\x01') {
    if (plVar10 != *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
      do {
        plVar9 = plVar7;
        if ((char)plVar10[6] != '\x01') break;
        plVar7 = (longlong *)*plVar9;
        if (plVar10 == plVar7) {
          plVar7 = (longlong *)plVar9[2];
          if ((char)plVar7[6] == '\0') {
            *(undefined1 *)(plVar7 + 6) = 1;
            *(undefined1 *)(plVar9 + 6) = 0;
            FUN_7ff7c8faefd0(param_1,(longlong)plVar9);
            plVar7 = (longlong *)plVar9[2];
          }
          if (*(char *)((longlong)plVar7 + 0x31) == '\0') {
            if ((*(char *)(*plVar7 + 0x30) != '\x01') || (*(char *)(plVar7[2] + 0x30) != '\x01')) {
              if (*(char *)(plVar7[2] + 0x30) == '\x01') {
                *(undefined1 *)(*plVar7 + 0x30) = 1;
                *(undefined1 *)(plVar7 + 6) = 0;
                FUN_7ff7c8faf030(param_1,plVar7);
                plVar7 = (longlong *)plVar9[2];
              }
              *(char *)(plVar7 + 6) = (char)plVar9[6];
              *(undefined1 *)(plVar9 + 6) = 1;
              *(undefined1 *)(plVar7[2] + 0x30) = 1;
              FUN_7ff7c8faefd0(param_1,(longlong)plVar9);
              break;
            }
LAB_7ff7c8fae9b0:
            *(undefined1 *)(plVar7 + 6) = 0;
          }
        }
        else {
          if ((char)plVar7[6] == '\0') {
            *(undefined1 *)(plVar7 + 6) = 1;
            *(undefined1 *)(plVar9 + 6) = 0;
            FUN_7ff7c8faf030(param_1,plVar9);
            plVar7 = (longlong *)*plVar9;
          }
          if (*(char *)((longlong)plVar7 + 0x31) == '\0') {
            if ((*(char *)(plVar7[2] + 0x30) == '\x01') && (*(char *)(*plVar7 + 0x30) == '\x01'))
            goto LAB_7ff7c8fae9b0;
            if (*(char *)(*plVar7 + 0x30) == '\x01') {
              *(undefined1 *)(plVar7[2] + 0x30) = 1;
              *(undefined1 *)(plVar7 + 6) = 0;
              FUN_7ff7c8faefd0(param_1,(longlong)plVar7);
              plVar7 = (longlong *)*plVar9;
            }
            *(char *)(plVar7 + 6) = (char)plVar9[6];
            *(undefined1 *)(plVar9 + 6) = 1;
            *(undefined1 *)(*plVar7 + 0x30) = 1;
            FUN_7ff7c8faf030(param_1,plVar9);
            break;
          }
        }
        plVar7 = (longlong *)plVar9[1];
        plVar10 = plVar9;
      } while (plVar9 != *(longlong **)(*(longlong *)(param_1 + 8) + 8));
    }
    *(undefined1 *)(plVar10 + 6) = 1;
  }
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,param_3,
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = plVar8;
  return param_2;
}



// ===== sub_2EA60  FUN_7ff7c8faea60  size=135 =====

void FUN_7ff7c8faea60(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 8);
  cVar1 = *(char *)((longlong)plVar2 + 0x31);
  while (cVar1 == '\0') {
    FUN_7ff7c8faef60(param_1,(longlong *)plVar2[2]);
    plVar3 = (longlong *)*plVar2;
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,plVar2,
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    plVar2 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x31);
  }
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(undefined8 *)*(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}



// ===== sub_2EAF0  FUN_7ff7c8faeaf0  size=155 =====

undefined8 * FUN_7ff7c8faeaf0(longlong param_1,undefined8 *param_2,ulonglong *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(char *)((longlong)puVar3[1] + 0x31) == '\0') {
    puVar1 = (undefined8 *)puVar3[1];
    do {
      if (((ulonglong)puVar1[3] < *param_3) ||
         ((puVar1[3] == *param_3 && ((ulonglong)puVar1[4] < param_3[1])))) {
        puVar2 = (undefined8 *)puVar1[2];
      }
      else {
        puVar2 = (undefined8 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((longlong)puVar2 + 0x31) == '\0');
  }
  if (((puVar3 == *(undefined8 **)(param_1 + 8)) || (*param_3 < (ulonglong)puVar3[3])) ||
     ((*param_3 == puVar3[3] && (param_3[1] < (ulonglong)puVar3[4])))) {
    *param_2 = *(undefined8 **)(param_1 + 8);
    return param_2;
  }
  *param_2 = puVar3;
  return param_2;
}



// ===== sub_2EB90  FUN_7ff7c8faeb90  size=95 =====

longlong FUN_7ff7c8faeb90(longlong param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar1 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                    (DAT_7ff7c9016568,0x30,
                     L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                    );
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined8 *)uVar1 = uVar1;
  *(longlong *)(*(longlong *)(param_1 + 8) + 8) = *(longlong *)(param_1 + 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + 0x10) = *(longlong *)(param_1 + 8);
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x28) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x29) = 1;
  return param_1;
}



// ===== sub_2EBF0  FUN_7ff7c8faebf0  size=879 =====

undefined8 * FUN_7ff7c8faebf0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  if (*(char *)((longlong)param_3 + 0x29) != '\0') {
    (*(code *)0x5c65f9ac)("invalid map/set<T> iterator");
    pcVar3 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar3)();
    return puVar5;
  }
  plVar8 = (longlong *)param_3[2];
  plVar9 = param_3 + 2;
  if (*(char *)((longlong)plVar8 + 0x29) == '\0') {
    cVar1 = *(char *)(*plVar8 + 0x29);
    plVar7 = (longlong *)*plVar8;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar7 + 0x29);
      plVar8 = plVar7;
      plVar7 = (longlong *)*plVar7;
    }
  }
  else {
    cVar1 = *(char *)(param_3[1] + 0x29);
    plVar10 = (longlong *)param_3[1];
    plVar7 = param_3;
    while ((plVar8 = plVar10, cVar1 == '\0' && (plVar7 == (longlong *)plVar8[2]))) {
      cVar1 = *(char *)(plVar8[1] + 0x29);
      plVar10 = (longlong *)plVar8[1];
      plVar7 = plVar8;
    }
  }
  plVar7 = (longlong *)*param_3;
  if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
    if (*(char *)(*plVar9 + 0x29) == '\0') {
      plVar10 = (longlong *)plVar8[2];
      if (plVar8 != param_3) {
        plVar7[1] = (longlong)plVar8;
        *plVar8 = *param_3;
        if (plVar8 == (longlong *)*plVar9) {
          plVar7 = plVar8;
        }
        else {
          plVar7 = (longlong *)plVar8[1];
          if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
            plVar10[1] = (longlong)plVar7;
          }
          *plVar7 = (longlong)plVar10;
          plVar8[2] = *plVar9;
          *(longlong **)(*plVar9 + 8) = plVar8;
        }
        if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          plVar9 = (longlong *)param_3[1];
          if ((longlong *)*plVar9 == param_3) {
            *plVar9 = (longlong)plVar8;
          }
          else {
            plVar9[2] = (longlong)plVar8;
          }
        }
        plVar8[1] = param_3[1];
        lVar2 = plVar8[5];
        *(char *)(plVar8 + 5) = (char)param_3[5];
        *(char *)(param_3 + 5) = (char)lVar2;
        goto LAB_7ff7c8faedbf;
      }
    }
    else {
      plVar10 = plVar7;
    }
  }
  else {
    plVar10 = (longlong *)*plVar9;
  }
  plVar7 = (longlong *)param_3[1];
  if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
    plVar10[1] = (longlong)plVar7;
  }
  if (*(longlong **)(*(longlong *)(param_1 + 8) + 8) == param_3) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar10;
  }
  else if ((longlong *)*plVar7 == param_3) {
    *plVar7 = (longlong)plVar10;
  }
  else {
    plVar7[2] = (longlong)plVar10;
  }
  if ((longlong *)**(longlong **)(param_1 + 8) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
      cVar1 = *(char *)(*plVar10 + 0x29);
      plVar9 = (longlong *)*plVar10;
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)*plVar4;
        cVar1 = *(char *)((longlong)plVar9 + 0x29);
        plVar6 = plVar4;
      }
    }
    else {
      plVar6 = plVar7;
    }
    **(longlong **)(param_1 + 8) = (longlong)plVar6;
  }
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong **)(lVar2 + 0x10) == param_3) {
    if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
      cVar1 = *(char *)(plVar10[2] + 0x29);
      plVar9 = (longlong *)plVar10[2];
      plVar6 = plVar10;
      while (plVar4 = plVar9, cVar1 == '\0') {
        plVar9 = (longlong *)plVar4[2];
        cVar1 = *(char *)((longlong)plVar9 + 0x29);
        plVar6 = plVar4;
      }
      *(longlong **)(lVar2 + 0x10) = plVar6;
    }
    else {
      *(longlong **)(lVar2 + 0x10) = plVar7;
    }
  }
LAB_7ff7c8faedbf:
  if ((char)param_3[5] == '\x01') {
    if (plVar10 != *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
      do {
        plVar9 = plVar7;
        if ((char)plVar10[5] != '\x01') break;
        plVar7 = (longlong *)*plVar9;
        if (plVar10 == plVar7) {
          plVar7 = (longlong *)plVar9[2];
          if ((char)plVar7[5] == '\0') {
            *(undefined1 *)(plVar7 + 5) = 1;
            *(undefined1 *)(plVar9 + 5) = 0;
            FUN_7ff7c8fbf6d0(param_1,(longlong)plVar9);
            plVar7 = (longlong *)plVar9[2];
          }
          if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
            if ((*(char *)(*plVar7 + 0x28) != '\x01') || (*(char *)(plVar7[2] + 0x28) != '\x01')) {
              if (*(char *)(plVar7[2] + 0x28) == '\x01') {
                *(undefined1 *)(*plVar7 + 0x28) = 1;
                *(undefined1 *)(plVar7 + 5) = 0;
                FUN_7ff7c8fbf730(param_1,plVar7);
                plVar7 = (longlong *)plVar9[2];
              }
              *(char *)(plVar7 + 5) = (char)plVar9[5];
              *(undefined1 *)(plVar9 + 5) = 1;
              *(undefined1 *)(plVar7[2] + 0x28) = 1;
              FUN_7ff7c8fbf6d0(param_1,(longlong)plVar9);
              break;
            }
LAB_7ff7c8faeeb0:
            *(undefined1 *)(plVar7 + 5) = 0;
          }
        }
        else {
          if ((char)plVar7[5] == '\0') {
            *(undefined1 *)(plVar7 + 5) = 1;
            *(undefined1 *)(plVar9 + 5) = 0;
            FUN_7ff7c8fbf730(param_1,plVar9);
            plVar7 = (longlong *)*plVar9;
          }
          if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
            if ((*(char *)(plVar7[2] + 0x28) == '\x01') && (*(char *)(*plVar7 + 0x28) == '\x01'))
            goto LAB_7ff7c8faeeb0;
            if (*(char *)(*plVar7 + 0x28) == '\x01') {
              *(undefined1 *)(plVar7[2] + 0x28) = 1;
              *(undefined1 *)(plVar7 + 5) = 0;
              FUN_7ff7c8fbf6d0(param_1,(longlong)plVar7);
              plVar7 = (longlong *)*plVar9;
            }
            *(char *)(plVar7 + 5) = (char)plVar9[5];
            *(undefined1 *)(plVar9 + 5) = 1;
            *(undefined1 *)(*plVar7 + 0x28) = 1;
            FUN_7ff7c8fbf730(param_1,plVar9);
            break;
          }
        }
        plVar7 = (longlong *)plVar9[1];
        plVar10 = plVar9;
      } while (plVar9 != *(longlong **)(*(longlong *)(param_1 + 8) + 8));
    }
    *(undefined1 *)(plVar10 + 5) = 1;
  }
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,param_3,
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  if (*(longlong *)(param_1 + 0x10) != 0) {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  }
  *param_2 = plVar8;
  return param_2;
}



// ===== sub_2EF60  FUN_7ff7c8faef60  size=101 =====

void FUN_7ff7c8faef60(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x31);
  while (cVar1 == '\0') {
    FUN_7ff7c8faef60(param_1,(longlong *)param_2[2]);
    plVar2 = (longlong *)*param_2;
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_2,
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x31);
  }
  return;
}



// ===== sub_2EFD0  FUN_7ff7c8faefd0  size=86 =====

void FUN_7ff7c8faefd0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(longlong *)(param_2 + 0x10) = *plVar1;
  if (*(char *)(*plVar1 + 0x31) == '\0') {
    *(longlong *)(*plVar1 + 8) = param_2;
  }
  plVar1[1] = *(longlong *)(param_2 + 8);
  if (param_2 == *(longlong *)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2 = *(longlong **)(param_2 + 8);
  if (param_2 == *plVar2) {
    *plVar2 = (longlong)plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2[2] = (longlong)plVar1;
  *plVar1 = param_2;
  *(longlong **)(param_2 + 8) = plVar1;
  return;
}



// ===== sub_2F030  FUN_7ff7c8faf030  size=90 =====

void FUN_7ff7c8faf030(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = *(longlong *)(lVar1 + 0x10);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x31) == '\0') {
    *(longlong **)(*(longlong *)(lVar1 + 0x10) + 8) = param_2;
  }
  *(longlong *)(lVar1 + 8) = param_2[1];
  if (param_2 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
    *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  plVar2 = (longlong *)param_2[1];
  if (param_2 == (longlong *)plVar2[2]) {
    plVar2[2] = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  *plVar2 = lVar1;
  *(longlong **)(lVar1 + 0x10) = param_2;
  param_2[1] = lVar1;
  return;
}



// ===== sub_2F090  FUN_7ff7c8faf090  size=218 =====

undefined8 *
FUN_7ff7c8faf090(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_res8;
  longlong *local_res18;
  
  if ((param_3 == (longlong *)**(longlong **)(param_1 + 8)) &&
     (param_4 == *(longlong **)(param_1 + 8))) {
    FUN_7ff7c8faea60(param_1);
    *param_2 = **(undefined8 **)(param_1 + 8);
    return param_2;
  }
  while (param_3 != param_4) {
    local_res18 = param_3;
    if (*(char *)((longlong)param_3 + 0x31) == '\0') {
      local_res18 = (longlong *)param_3[2];
      if (*(char *)((longlong)local_res18 + 0x31) == '\0') {
        cVar1 = *(char *)(*local_res18 + 0x31);
        plVar2 = (longlong *)*local_res18;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x31);
          local_res18 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(param_3[1] + 0x31);
        plVar3 = (longlong *)param_3[1];
        plVar2 = param_3;
        while ((local_res18 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)local_res18[2]))) {
          cVar1 = *(char *)(local_res18[1] + 0x31);
          plVar3 = (longlong *)local_res18[1];
          plVar2 = local_res18;
        }
      }
    }
    FUN_7ff7c8fae6f0(param_1,&local_res8,param_3);
    param_3 = local_res18;
  }
  *param_2 = param_3;
  return param_2;
}



// ===== sub_40770  FUN_7ff7c8fc0770  size=247 =====

void FUN_7ff7c8fc0770(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined1 unaff_DIL;
  wchar_t *pwVar3;
  
  iVar2 = 1;
  if (*(char *)((longlong)*(int *)(param_1 + 0x14) + -1 + *(longlong *)(param_1 + 8)) != 'C') {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x18,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0x18,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0x18,&DAT_7ff7c8fdc760,pwVar3);
  }
  do {
    cVar1 = *(char *)((longlong)*(int *)(param_1 + 0x14) + *(longlong *)(param_1 + 8));
    if (cVar1 == '\0') {
      pwVar3 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x1c,L"== CRASH == ASSERT CRASH",unaff_DIL);
      FUN_7ff7c8fc3160(0x7ff7c9001900,0x1c,L"== CRASH == ASSERT CRASH",pwVar3);
      FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0x1c,&DAT_7ff7c8fdc760,pwVar3);
      return;
    }
    if (cVar1 == 'C') {
      iVar2 = iVar2 + 1;
    }
    else if (cVar1 == ';') {
      iVar2 = iVar2 + -1;
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  } while (0 < iVar2);
  return;
}



// ===== sub_40870  FUN_7ff7c8fc0870  size=708 =====

void FUN_7ff7c8fc0870(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  char cVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  undefined1 in_stack_ffffffffffffffd8;
  undefined1 uVar8;
  longlong lVar9;
  
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  iVar2 = *(int *)(param_1 + 0x3c);
  if (param_2 == 0) {
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x31,L"[packet], packet is null pointer",
                     in_stack_ffffffffffffffd8);
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x32,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0x32,L"== CRASH == ASSERT CRASH",pwVar7);
    uVar6 = 0x32;
    goto LAB_7ff7c8fc0b1d;
  }
  psVar4 = *(short **)(param_2 + 8);
  if (psVar4 == (short *)0x0) {
LAB_7ff7c8fc0ab8:
    cVar5 = '\0';
  }
  else {
    if (1 < (ushort)(4000U - *psVar4)) {
      if (2 < iVar2) {
        FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x3b,
                         L"[packet], too many nested Repeat Format, current depth:%d, format:%s",
                         (char)iVar2);
        return;
      }
      iVar3 = *(int *)(param_1 + 0xa0);
      if (iVar3 < 0) {
        lVar9 = *(longlong *)(param_1 + 8);
        if (*(char *)(*(int *)(param_1 + 0x14) + lVar9) != 'C') {
          FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x3f,
                           L"[packet], invalid PushRepeatCount call when format is not \'C\', format:%s, index:%d"
                           ,(char)lVar9);
          pwVar7 = L"== CRASH == ASSERT CRASH";
          FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x40,L"== CRASH == ASSERT CRASH",(char)lVar9)
          ;
          FUN_7ff7c8fc3160(0x7ff7c9001900,0x40,L"== CRASH == ASSERT CRASH",pwVar7);
          uVar6 = 0x40;
          goto LAB_7ff7c8fc0b1d;
        }
        if (iVar3 < 0) goto LAB_7ff7c8fc0a40;
      }
      if (*(char *)((longlong)*(int *)((longlong)iVar3 * 0x20 + 0x58 + param_1) +
                   *(longlong *)((longlong)iVar3 * 0x20 + 0x50 + param_1)) == 'C') {
LAB_7ff7c8fc0a40:
        *(longlong *)(param_1 + 0x18 + (longlong)iVar2 * 8) =
             (longlong)**(short **)(param_2 + 8) + (longlong)*(short **)(param_2 + 8);
        if (*(int *)(param_1 + 0xa0) < 0) {
          *(undefined4 *)(param_1 + 0x30 + (longlong)*(int *)(param_1 + 0x3c) * 4) =
               *(undefined4 *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x30 + (longlong)*(int *)(param_1 + 0x3c) * 4) =
               *(undefined4 *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x58 + param_1);
          piVar1 = (int *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x58 + param_1);
          *piVar1 = *piVar1 + 1;
        }
        **(undefined2 **)(param_1 + 0x18 + (longlong)*(int *)(param_1 + 0x3c) * 8) = 0;
        FUN_7ff7c8fc04e0(param_2,2);
        return;
      }
      uVar8 = (undefined1)*(undefined8 *)(param_1 + 8);
      FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x45,
                       L"[packet], invalid PushRepeatCount call when inner format is not \'C\', format:%s, index:%d, innerFormat:%s, innerIndex:%d"
                       ,uVar8);
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x46,L"== CRASH == ASSERT CRASH",uVar8);
      FUN_7ff7c8fc3160(0x7ff7c9001900,0x46,L"== CRASH == ASSERT CRASH",pwVar7);
      uVar6 = 0x46;
      goto LAB_7ff7c8fc0b1d;
    }
    if (psVar4 == (short *)0x0) goto LAB_7ff7c8fc0ab8;
    cVar5 = -0x60 - (char)*psVar4;
  }
  FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x36,
                   L"[packet], not enough free size in packet, free size:%d, format:%s",cVar5);
  pwVar7 = L"== CRASH == ASSERT CRASH";
  FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x37,L"== CRASH == ASSERT CRASH",cVar5);
  FUN_7ff7c8fc3160(0x7ff7c9001900,0x37,L"== CRASH == ASSERT CRASH",pwVar7);
  uVar6 = 0x37;
LAB_7ff7c8fc0b1d:
  FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",uVar6,&DAT_7ff7c8fdc760,pwVar7);
  return;
}



// ===== sub_40B40  FUN_7ff7c8fc0b40  size=463 =====

void FUN_7ff7c8fc0b40(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  wchar_t *pwVar3;
  undefined1 uVar4;
  
  iVar1 = *(int *)((longlong)param_1 + 0x3c);
  lVar2 = (longlong)iVar1;
  if (iVar1 < 0) {
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x59,L"[packet], invalid pop opertion , top:%d",
                     (char)iVar1);
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x5a,L"== CRASH == ASSERT CRASH",(char)iVar1);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0x5a,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0x5a,&DAT_7ff7c8fdc760,pwVar3);
    return;
  }
  iVar1 = (int)param_1[0x14];
  if (iVar1 < 0) {
    if (*(char *)((longlong)*(int *)((longlong)param_1 + lVar2 * 4 + 0x30) + param_1[1]) != 'C') {
      uVar4 = (undefined1)param_1[1];
      FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x5e,
                       L"[packet], invalid pop repeat operation when format\'s start[top] is not \'C\', format:%s, top:%d, start[top]:%d"
                       ,uVar4);
      pwVar3 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x5f,L"== CRASH == ASSERT CRASH",uVar4);
      FUN_7ff7c8fc3160(0x7ff7c9001900,0x5f,L"== CRASH == ASSERT CRASH",pwVar3);
      FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0x5f,&DAT_7ff7c8fdc760,pwVar3);
      return;
    }
    if (iVar1 < 0) goto LAB_7ff7c8fc0cf8;
  }
  if (*(char *)((longlong)*(int *)((longlong)param_1 + lVar2 * 4 + 0x30) +
               param_1[(longlong)iVar1 * 4 + 10]) != 'C') {
    lVar2 = param_1[1];
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",99,
                     L"[packet], invalid pop repeat operation when sub format\'s start[top] is not \'C\', format:%s, subformat:%s, top:%d, start[top]:%d"
                     ,(char)lVar2);
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",100,L"== CRASH == ASSERT CRASH",(char)lVar2);
    FUN_7ff7c8fc3160(0x7ff7c9001900,100,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",100,&DAT_7ff7c8fdc760,pwVar3);
    return;
  }
LAB_7ff7c8fc0cf8:
  param_1[lVar2 + 3] = 0;
  *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) + -1;
                    /* WARNING: Could not recover jumptable at 0x7ff7c8fc0d0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))();
  return;
}



// ===== sub_40D10  FUN_7ff7c8fc0d10  size=148 =====

longlong FUN_7ff7c8fc0d10(longlong param_1)

{
  longlong lVar1;
  undefined1 unaff_BL;
  wchar_t *pwVar2;
  
  if (*(int *)(param_1 + 0xa0) < 0) {
    return (longlong)*(int *)(param_1 + 0x14) + *(longlong *)(param_1 + 8);
  }
  if (*(longlong *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x50 + param_1) == 0) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x90,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0x90,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0x90,&DAT_7ff7c8fdc760,pwVar2);
  }
  lVar1 = (longlong)*(int *)(param_1 + 0xa0) * 0x20;
  return (longlong)*(int *)(lVar1 + 0x58 + param_1) + *(longlong *)(lVar1 + 0x50 + param_1);
}



// ===== sub_40DB0  FUN_7ff7c8fc0db0  size=129 =====

void FUN_7ff7c8fc0db0(longlong param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  
  if ((-1 < *(int *)(param_1 + 0xa0)) && (iVar3 = 0, -1 < *(int *)(param_1 + 0xa0))) {
    plVar2 = (longlong *)(param_1 + 0x48);
    do {
      *(char *)plVar2[-1] = *(char *)plVar2[-1] + (param_3 - (char)*plVar2);
      lVar1 = FUN_7ff7c8fbfe30(param_2);
      iVar3 = iVar3 + 1;
      *plVar2 = lVar1;
      plVar2 = plVar2 + 4;
    } while (iVar3 <= *(int *)(param_1 + 0xa0));
  }
  return;
}



// ===== sub_40E40  FUN_7ff7c8fc0e40  size=318 =====

void FUN_7ff7c8fc0e40(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  wchar_t *pwVar7;
  undefined1 unaff_R12B;
  
  iVar4 = 1;
  if (*(int *)(param_1 + 0xa0) < 0) {
    lVar5 = *(longlong *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0x14);
  }
  else {
    lVar2 = (longlong)*(int *)(param_1 + 0xa0) * 0x20;
    lVar5 = *(longlong *)(lVar2 + 0x50 + param_1);
    iVar6 = *(int *)(lVar2 + 0x58 + param_1);
  }
  if (*(char *)((longlong)iVar6 + -1 + lVar5) != 'C') {
    pwVar7 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0xd7,L"== CRASH == ASSERT CRASH",unaff_R12B);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0xd7,L"== CRASH == ASSERT CRASH",pwVar7);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0xd7,&DAT_7ff7c8fdc760,pwVar7);
  }
  pcVar3 = (char *)(iVar6 + lVar5);
  do {
    cVar1 = *pcVar3;
    if (cVar1 == '\0') {
      pwVar7 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0xdb,L"== CRASH == ASSERT CRASH",unaff_R12B);
      FUN_7ff7c8fc3160(0x7ff7c9001900,0xdb,L"== CRASH == ASSERT CRASH",pwVar7);
      FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0xdb,&DAT_7ff7c8fdc760,pwVar7);
      return;
    }
    if (cVar1 == 'C') {
      iVar4 = iVar4 + 1;
    }
    else if (cVar1 == ';') {
      iVar4 = iVar4 + -1;
    }
    iVar6 = iVar6 + 1;
    pcVar3 = pcVar3 + 1;
  } while (0 < iVar4);
  if (*(int *)(param_1 + 0xa0) < 0) {
    *(int *)(param_1 + 0x14) = iVar6;
  }
  else {
    *(int *)((longlong)*(int *)(param_1 + 0xa0) * 0x20 + 0x58 + param_1) = iVar6;
  }
  return;
}



// ===== sub_40F80  FUN_7ff7c8fc0f80  size=136 =====

undefined2 FUN_7ff7c8fc0f80(longlong *param_1)

{
  undefined2 uVar1;
  undefined1 unaff_BL;
  wchar_t *pwVar2;
  
  if ((*(int *)((longlong)param_1 + 0x34) < 0) ||
     (*(char *)((longlong)
                *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x34) * 4 + 0x28
                        ) + param_1[1]) != 'C')) {
    pwVar2 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0xf8,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0xf8,L"== CRASH == ASSERT CRASH",pwVar2);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0xf8,&DAT_7ff7c8fdc760,pwVar2);
  }
  (**(code **)(*param_1 + 0x38))(param_1);
  uVar1 = *(undefined2 *)
           ((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x34) * 2 + 0x20);
  *(int *)((longlong)param_1 + 0x34) = *(int *)((longlong)param_1 + 0x34) + -1;
  return uVar1;
}



// ===== sub_41010  FUN_7ff7c8fc1010  size=395 =====

ulonglong FUN_7ff7c8fc1010(longlong param_1,undefined2 *param_2,uint param_3)

{
  wchar_t *pwVar1;
  undefined1 in_stack_ffffffffffffffe8;
  
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  if (param_3 < 2) {
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x108,L"[packet], invalid buffer size, size:%d",
                     (char)param_3);
    return 0xffffffff;
  }
  if (*(char *)((longlong)*(int *)(param_1 + 0x14) + *(longlong *)(param_1 + 8)) != 'C') {
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x10f,
                     L"== CRASH == [packet], invalid format index, index:%d, char:%d",
                     (char)*(int *)(param_1 + 0x14));
    FUN_7ff7c8fc3160(0x7ff7c9001900,0x10f,
                     L"== CRASH == [packet], invalid format index, index:%d, char:%d",
                     (longlong)*(int *)(param_1 + 0x14));
    return 0xffffffff;
  }
  if (2 < *(int *)(param_1 + 0x34)) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x113,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0x113,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0x113,&DAT_7ff7c8fdc760,pwVar1);
  }
  if (param_2 == (undefined2 *)0x0) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x114,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffe8);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0x114,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0x114,&DAT_7ff7c8fdc760,pwVar1);
  }
  *(undefined2 *)(param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x34) * 2) = *param_2;
  *(undefined4 *)(param_1 + 0x28 + (longlong)*(int *)(param_1 + 0x34) * 4) =
       *(undefined4 *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 2;
  return (ulonglong)*(ushort *)(param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x34) * 2);
}



// ===== sub_41320  FUN_7ff7c8fc1320  size=196 =====

undefined8 FUN_7ff7c8fc1320(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  char *pcVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 in_stack_ffffffffffffffc8;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if ((*(longlong *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 0x40))) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x168,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffc8);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0x168,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0x168,&DAT_7ff7c8fdc760,pwVar4);
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  pcVar2 = (char *)(**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))(param_1 + 0x28);
  uVar3 = FUN_7ff7c8fcbd10((short *)((ulonglong)uVar1 + *(longlong *)(param_1 + 8)),
                           *(int *)(param_1 + 0x10) - uVar1,pcVar2,(longlong)param_2,
                           (longlong)&local_res18);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + param_2;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (int)(uVar3 & 0xffff);
  return CONCAT71((int7)((uVar3 & 0xffff) >> 8),1);
}



// ===== sub_413F0  FUN_7ff7c8fc13f0  size=343 =====

undefined8 FUN_7ff7c8fc13f0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 unaff_DIL;
  wchar_t *pwVar3;
  
  if (param_2 == 0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x1b2,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0x1b2,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0x1b2,&DAT_7ff7c8fdc760,pwVar3);
  }
  if (*(longlong *)(param_2 + 8) == 0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x1b3,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0x1b3,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0x1b3,&DAT_7ff7c8fdc760,pwVar3);
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    pwVar3 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\PacketUtil.cpp",0x1b4,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c9001900,0x1b4,L"== CRASH == ASSERT CRASH",pwVar3);
    FUN_7ff7c8fc23f0("source\\PacketUtil.cpp",0x1b4,&DAT_7ff7c8fdc760,pwVar3);
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x10);
  uVar2 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                    (DAT_7ff7c9016568,(longlong)*(int *)(param_2 + 0x10),L"source\\PacketUtil.cpp",
                     0x1b7);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  FUN_7ff7c8fd9012();
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}


