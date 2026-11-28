// #### module: PostOfficeChannel.cpp   (7 functions) ####

// ===== sub_2AC70  FUN_7ff7c8faac70  size=118 =====

ulonglong FUN_7ff7c8faac70(undefined8 param_1,longlong param_2)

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
  FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficeChannel.cpp",0x1d,
                   L"== CRASH == [channel], 0x%.16I64X, %I64d, accept, invalid call",uVar1);
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(param_2 + 0x68);
  }
  uVar2 = FUN_7ff7c8fc3160(0x7ff7c8ffc880,0x1d,
                           L"== CRASH == [channel], 0x%.16I64X, %I64d, accept, invalid call",uVar3);
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_2ACF0  FUN_7ff7c8faacf0  size=333 =====

ulonglong FUN_7ff7c8faacf0(longlong param_1,longlong param_2,char param_3)

{
  undefined8 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  longlong *plVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  
  (*(code *)0x7ffe26c0d780)(param_1 + 0x48);
  if ((*(longlong *)(param_2 + 0xc0) == 0) || (*(char *)(param_2 + 0xd0) != '\0')) {
    plVar4 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar4 = *(longlong **)(param_2 + 0xc0);
  }
  (*(code *)0x7ffe26c0d880)();
  if (plVar4 == (longlong *)0x0) {
    uVar3 = FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficeChannel.cpp",0x2a,
                             L"[channel], 0x%.16I64X, %I64d, connect without channel",
                             (char)*(undefined8 *)(param_2 + 0x68));
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    uVar1 = *(undefined8 *)(param_2 + 0x68);
    (**(code **)(*plVar4 + 0x38))(plVar4);
    if (param_3 == '\0') {
      pwVar6 = L"[channel], 0x%.16I64X, %I64d, reconnect";
      uVar5 = 0x31;
    }
    else {
      pwVar6 = L"[channel], 0x%.16I64X, %I64d, connect";
      uVar5 = 0x2f;
    }
    FUN_7ff7c8fc3dd0(1,L"Source\\PostOfficeChannel.cpp",uVar5,pwVar6,(char)uVar1);
    if ((DAT_7ff7c90166f0 != 0) && (*(longlong *)(DAT_7ff7c90166f0 + 0x10) != 0)) {
      FUN_7ff7c8fcf190(*(longlong *)(DAT_7ff7c90166f0 + 0x10),(longlong)(plVar4 + 7),'\0');
    }
    FUN_7ff7c8fab380(plVar4,*(short *)(param_1 + 0x3c));
    iVar2 = FUN_7ff7c8f82340(plVar4,L"source\\Session.cpp",0x40f);
    uVar3 = CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),1);
  }
  return uVar3;
}



// ===== sub_2AE40  FUN_7ff7c8faae40  size=481 =====

void FUN_7ff7c8faae40(undefined8 param_1,longlong param_2,char param_3)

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
  FUN_7ff7c8fc3dd0(1,L"Source\\PostOfficeChannel.cpp",0x3e,L"[channel], 0x%.16I64X, %I64d, close",
                   (char)*(undefined8 *)(param_2 + 0x68));
  lVar3 = DAT_7ff7c90166f0;
  if (plVar8 != (longlong *)0x0) {
    *(undefined4 *)(plVar8 + 5) = 0;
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
          if (puVar4 != (undefined8 *)0x0) goto LAB_7ff7c8faaf64;
          break;
        }
      }
      FUN_7ff7c8fcf2d0((longlong *)(lVar3 + 0x60),plVar8 + 7);
LAB_7ff7c8faaf64:
      (*(code *)0x7ffe26c0d880)(lVar3 + 0x30);
    }
    uVar5 = *(undefined8 *)(param_2 + 0x68);
    (**(code **)(*plVar8 + 0x38))(plVar8);
    FUN_7ff7c8fc3dd0(1,L"Source\\PostOfficeChannel.cpp",0x43,
                     L"[channel], 0x%.16I64X, %I64d, disable service",(char)uVar5);
  }
  if (param_3 != '\0') {
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
    FUN_7ff7c8fc3dd0(1,L"Source\\PostOfficeChannel.cpp",0x47,
                     L"[channel], 0x%.16I64X, %I64d, try reconnect",
                     (char)*(undefined8 *)(param_2 + 0x68));
  }
  if (plVar8 != (longlong *)0x0) {
    FUN_7ff7c8f82340(plVar8,L"source\\Session.cpp",0x40f);
  }
  return;
}



// ===== sub_2B030  FUN_7ff7c8fab030  size=370 =====

ulonglong FUN_7ff7c8fab030(longlong param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  int iVar8;
  
  lVar3 = *(longlong *)(param_3 + 8);
  uVar7 = 0;
  if ((*(longlong *)(param_2 + 0xc0) == 0) || (*(char *)(param_2 + 0xd0) != '\0')) {
    plVar6 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar6 = *(longlong **)(param_2 + 0xc0);
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x38))();
    }
  }
  lVar5 = *(longlong *)(param_1 + 0x28);
  if (lVar5 == 0) {
LAB_7ff7c8fab0de:
    lVar5 = *(longlong *)(param_1 + 0x10);
    if (lVar5 != 0) {
      sVar1 = *(short *)(lVar3 + 2);
      iVar8 = *(int *)(param_1 + 0x20);
      if (*(longlong *)(lVar5 + ((longlong)sVar1 - (longlong)iVar8) * 8) != 0) {
        if (DAT_7ff7c9016700 != 0) {
          uVar7 = *(ulonglong *)(DAT_7ff7c9016700 + 0xd8);
        }
        lVar3 = *(longlong *)(param_1 + 0x18);
        uVar4 = (uint)sVar1;
        goto LAB_7ff7c8fab117;
      }
    }
    FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficeChannel.cpp",0x76,
                     L"[channel], 0x%.16I64X, %I64d, handle fail, no such cmd, cmd:%d",
                     (char)*(undefined8 *)(param_2 + 0x68));
  }
  else {
    sVar1 = *(short *)(lVar3 + 2);
    uVar4 = (uint)sVar1;
    iVar8 = *(int *)(param_1 + 0x38);
    if (((int)uVar4 < iVar8) ||
       (*(longlong *)(lVar5 + ((longlong)sVar1 - (longlong)iVar8) * 8) == 0)) goto LAB_7ff7c8fab0de;
    if (DAT_7ff7c9016700 != 0) {
      uVar7 = *(ulonglong *)(DAT_7ff7c9016700 + 0xd8);
    }
    lVar3 = *(longlong *)(param_1 + 0x30);
LAB_7ff7c8fab117:
    bVar2 = FUN_7ff7c8f83020(uVar7,param_2,param_3,(ulonglong)uVar4,iVar8,lVar5,lVar3);
    uVar7 = (ulonglong)bVar2;
  }
  if (plVar6 != (longlong *)0x0) {
    FUN_7ff7c8f82340(plVar6,L"source\\Session.cpp",0x40f);
  }
  return uVar7;
}



// ===== sub_2B1B0  FUN_7ff7c8fab1b0  size=454 =====

ulonglong FUN_7ff7c8fab1b0(longlong param_1,longlong param_2,undefined4 param_3,undefined2 param_4)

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
  FUN_7ff7c8f8b690(param_1 + 0x38,L"postofficed disconnected %d(%s:%d)",
                   (ulonglong)(uint)(int)*(short *)(param_1 + 0x2c),puVar4);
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
        if (puVar3 != (undefined8 *)0x0) goto LAB_7ff7c8fab274;
        break;
      }
    }
    FUN_7ff7c8fcf2d0((longlong *)(lVar6 + 0x60),param_1 + 0x38);
LAB_7ff7c8fab274:
    (*(code *)0x7ffe26c0d880)();
  }
  lVar6 = (*(code *)0x7ffe253f6f90)(0,0,0,0);
  *(longlong *)(param_1 + 0x30) = lVar6;
  if (lVar6 == 0) {
    pwVar11 = L"make hello event fail";
    uVar9 = 0x8a;
  }
  else {
    if (param_2 != 0) {
      (*(code *)0x7ffe26c0d780)(param_2 + 0x48);
    }
    uVar7 = FUN_7ff7c8fcae30(param_1,3,param_3,param_4);
    if ((char)uVar7 == '\0') {
      if (param_2 != 0) {
        (*(code *)0x7ffe26c0d880)();
      }
      pwVar11 = L"make session fail";
      uVar9 = 0x94;
    }
    else {
      if (param_2 != 0) {
        (*(code *)0x7ffe26c0d880)(param_2 + 0x48);
      }
      if ((*(longlong *)(param_1 + 0x30) == 0) ||
         (uVar7 = (*(code *)0x7ffe253f7100)(*(longlong *)(param_1 + 0x30),1000), (int)uVar7 != 0)) {
        pwVar11 = L"wait hello event fail";
        uVar9 = 0x9d;
      }
      else {
        if (*(int *)(param_1 + 0x28) == 1) {
          return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
        }
        pwVar11 = L"service not available";
        uVar9 = 0xa1;
      }
    }
  }
  uVar8 = FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficeChannel.cpp",uVar9,pwVar11,uVar12);
  return uVar8 & 0xffffffffffffff00;
}



// ===== sub_2B380  FUN_7ff7c8fab380  size=279 =====

undefined8 FUN_7ff7c8fab380(longlong *param_1,short param_2)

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
  FUN_7ff7c8fc8060((longlong)plVar2,"hhhhhQ",1,(ulonglong)(uint)(int)param_2);
  if (plVar2 == (longlong *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (undefined1)plVar2[0xd];
  }
  (**(code **)(*param_1 + 0x38))(param_1);
  uVar3 = FUN_7ff7c8fc3dd0(1,L"Source\\PostOfficeChannel.cpp",0xbc,
                           L"[channel], 0x%.16I64X, %I64d, send, cmd:%d, postoffice-packet-version:%d, postofficeagent-packet-version:%d, economy-common-packet-version:%d, connection-type:%d"
                           ,uVar4);
  if (plVar2 != (longlong *)0x0) {
    iVar1 = FUN_7ff7c8f82340(plVar2,
                             L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                             ,0x34);
    uVar3 = CONCAT44(extraout_var,iVar1);
  }
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_2B4A0  FUN_7ff7c8fab4a0  size=1697 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fab4a0(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  bool bVar2;
  short sVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 extraout_var;
  longlong lVar7;
  uint uVar8;
  undefined1 uVar9;
  longlong lVar10;
  short *psVar11;
  undefined *puVar12;
  int iVar13;
  undefined1 auStack_218 [32];
  longlong *local_178 [2];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined4 local_138 [2];
  undefined ***local_130;
  short *local_128;
  longlong *local_120;
  undefined8 local_118;
  undefined **local_110;
  undefined2 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined **local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 auStack_d8 [3];
  int aiStack_c0 [10];
  int aiStack_98 [18];
  int local_50;
  ulonglong local_48;
  
  local_148 = 0xfffffffffffffffe;
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_218;
  local_178[0] = param_1;
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x30))();
  if (plVar4 == (longlong *)0x0) {
    uVar9 = 0;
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
      local_128 = (short *)0x0;
      local_130 = (undefined ***)0x0;
      local_120 = (longlong *)0x0;
      local_118 = 0;
      local_110 = &PTR_FUN_7ff7c8fdd0b0;
      local_100 = 0;
      local_f8 = 0;
      local_e8 = 0;
      local_e0 = 0;
      local_f0 = &PTR_LAB_7ff7c8fdd070;
      aiStack_c0[3] = -1;
      local_50 = -1;
      local_138[0] = 0;
      local_108 = 4;
      FUN_7ff7c8f81040((longlong)&local_f0,"hiqqQcqoQhqosshqsssCQQqihqs;",2);
      local_130 = &local_110;
      FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
      local_168 = param_2[7];
      uStack_160 = param_2[8];
      local_158 = param_2[4];
      uStack_150 = param_2[5];
      uVar6 = param_2[1];
      sVar3 = FUN_7ff7c8f93440((longlong)local_138,0x11,*param_2,uVar6);
      if (sVar3 != 0) {
        if ((local_128 == (short *)0x0) || ((ushort)(4000U - *local_128) < 2)) {
          FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
        }
        FUN_7ff7c8fc0870((longlong)&local_f0,(longlong)&local_130);
        iVar13 = 0;
        if (0 < *(int *)(param_2 + 0x13)) {
          lVar10 = 0;
          do {
            lVar1 = param_2[0x12];
            if ((local_128 == (short *)0x0) || (*local_128 == 4000)) {
              FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                     (ulonglong)(uint)(int)*(char *)(lVar10 + lVar1),uVar6);
            if (sVar3 == 0) {
LAB_7ff7c8fab9a6:
              lVar10 = plVar4[0xd];
              (**(code **)(*local_178[0] + 0x38))();
              FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficeChannel.cpp",0x11d,
                               L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",
                               (char)lVar10);
              FUN_7ff7c8f82340(plVar4,
                               L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                               ,0x34);
              uVar5 = FUN_7ff7c8fbfe60((longlong *)&local_130);
              goto LAB_7ff7c8fabb15;
            }
            if ((local_128 == (short *)0x0) || (*local_128 == 4000)) {
              FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                     (ulonglong)(uint)(int)*(char *)(lVar10 + 1 + lVar1),uVar6);
            if (sVar3 == 0) goto LAB_7ff7c8fab9a6;
            if ((local_128 == (short *)0x0) || ((ushort)(4000U - *local_128) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,*(undefined8 *)(lVar10 + 8 + lVar1),uVar6
                                    );
            if (sVar3 == 0) goto LAB_7ff7c8fab9a6;
            if ((local_128 == (short *)0x0) || ((ushort)(4000U - *local_128) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                     (ulonglong)*(uint *)(lVar10 + 0x10 + lVar1),uVar6);
            if (sVar3 == 0) goto LAB_7ff7c8fab9a6;
            if ((local_128 == (short *)0x0) || ((ushort)(4000U - *local_128) < 2)) {
              FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,
                                     (ulonglong)(uint)(int)*(short *)(lVar10 + 0x14 + lVar1),uVar6);
            if (sVar3 == 0) goto LAB_7ff7c8fab9a6;
            if ((local_128 == (short *)0x0) || ((ushort)(4000U - *local_128) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,*(undefined8 *)(lVar10 + 0x18 + lVar1),
                                     uVar6);
            if (sVar3 == 0) goto LAB_7ff7c8fab9a6;
            psVar11 = *(short **)(lVar10 + 0x20 + lVar1);
            if (psVar11 == (short *)0x0) {
              if ((local_128 == (short *)0x0) || ((ushort)(4000U - *local_128) < 2)) {
                FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
              }
              puVar12 = &DAT_7ff7c8fdc760;
            }
            else {
              lVar7 = -1;
              do {
                if (lVar7 == 0) break;
                lVar7 = lVar7 + -1;
                sVar3 = *psVar11;
                psVar11 = psVar11 + 1;
              } while (sVar3 != 0);
              if (local_128 == (short *)0x0) {
                uVar8 = 0;
              }
              else {
                uVar8 = 4000 - (int)*local_128;
              }
              if ((ulonglong)(uVar8 & 0xffff) < (longlong)(int)(~(uint)lVar7 - 1) * 2 + 2U) {
                FUN_7ff7c8fc0090((longlong *)&local_130,(longlong *)&local_f0);
              }
              puVar12 = *(undefined **)(lVar10 + 0x20 + lVar1);
            }
            sVar3 = FUN_7ff7c8f93440((longlong)local_138,1,puVar12,uVar6);
            if (sVar3 == 0) goto LAB_7ff7c8fab9a6;
            if (local_50 < 0) {
              local_e0 = CONCAT44(aiStack_c0[aiStack_c0[3]] + 1,(undefined4)local_e0);
            }
            else {
              aiStack_98[(longlong)local_50 * 8] = aiStack_c0[aiStack_c0[3]] + 1;
            }
            *(short *)auStack_d8[aiStack_c0[3]] = *(short *)auStack_d8[aiStack_c0[3]] + 1;
            iVar13 = iVar13 + 1;
            lVar10 = lVar10 + 0x28;
          } while (iVar13 < *(int *)(param_2 + 0x13));
          param_1 = local_178[0];
        }
        FUN_7ff7c8fc0b40((longlong *)&local_f0);
        if (local_130 != (undefined ***)0x0) {
          (*(code *)(*local_130)[1])(local_130,local_128);
        }
        FUN_7ff7c8fcc190((longlong)local_120,(longlong *)plVar4[0x21],(longlong *)plVar4[0x24]);
        local_178[0] = local_120;
        (*(code *)0x7ffe26c0d780)(plVar4 + 3);
        FUN_7ff7c8fc84e0((longlong)plVar4,(longlong *)local_178);
        (*(code *)0x7ffe26c0d880)(plVar4 + 3);
        lVar10 = plVar4[0xd];
        (**(code **)(*param_1 + 0x38))(param_1);
        FUN_7ff7c8fc3dd0(1,L"Source\\PostOfficeChannel.cpp",0x116,
                         L"[channel], 0x%.16I64X, %I64d, send, cmd:%d",(char)lVar10);
        FUN_7ff7c8f82340(plVar4,
                         L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                         ,0x34);
        uVar6 = FUN_7ff7c8fbfe60((longlong *)&local_130);
        return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
      }
      lVar10 = plVar4[0xd];
      (**(code **)(*param_1 + 0x38))();
      FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficeChannel.cpp",0xd7,
                       L"[channel], 0x%.16I64X, %I64d, send fail, compose fail, cmd:%d",(char)lVar10
                      );
      FUN_7ff7c8f82340(plVar4,
                       L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                       ,0x34);
      uVar5 = FUN_7ff7c8fbfe60((longlong *)&local_130);
      goto LAB_7ff7c8fabb15;
    }
    uVar9 = (undefined1)plVar4[0xd];
  }
  (**(code **)(*param_1 + 0x38))();
  uVar5 = FUN_7ff7c8fc3dd0(0,L"Source\\PostOfficeChannel.cpp",199,
                           L"[channel], 0x%.16I64X, %I64d, send fail, not connected, cmd:%d",uVar9);
  if (plVar4 != (longlong *)0x0) {
    iVar13 = FUN_7ff7c8f82340(plVar4,
                              L"E:\\DailyBuild01\\MarketAgent-GARENA-0.0.210\\depot\\Branch\\210GRN\\Program\\Server\\BloodLib\\include\\Channel.h"
                              ,0x34);
    uVar5 = CONCAT44(extraout_var,iVar13);
  }
LAB_7ff7c8fabb15:
  return uVar5 & 0xffffffffffffff00;
}


