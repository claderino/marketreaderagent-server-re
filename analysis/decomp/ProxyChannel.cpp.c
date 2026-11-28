// #### module: ProxyChannel.cpp   (6 functions) ####

// ===== sub_2C2E0  FUN_7ff7c8fac2e0  size=58 =====

undefined8 FUN_7ff7c8fac2e0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_7ff7c8fc3dd0(3,L"Source\\ProxyChannel.cpp",0x29,
                           L"[channel], 0x%.16I64X, %I64d, accept",
                           (char)*(undefined8 *)(param_2 + 0x68));
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}



// ===== sub_2C320  FUN_7ff7c8fac320  size=99 =====

ulonglong FUN_7ff7c8fac320(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  
  FUN_7ff7c8fc3dd0(0,L"Source\\ProxyChannel.cpp",0x2f,
                   L"== CRASH == [channel], 0x%.16I64X, %I64d, connect, invalid call",
                   (char)*(undefined8 *)(param_2 + 0x68));
  uVar1 = FUN_7ff7c8fc3160(0x7ff7c8ffd020,0x2f,
                           L"== CRASH == [channel], 0x%.16I64X, %I64d, connect, invalid call",
                           *(undefined8 *)(param_2 + 0x68));
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_2C390  FUN_7ff7c8fac390  size=56 =====

void FUN_7ff7c8fac390(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fc3dd0(3,L"Source\\ProxyChannel.cpp",0x35,L"[channel], 0x%.16I64X, %I64d, close",
                   (char)*(undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_2C3D0  FUN_7ff7c8fac3d0  size=492 =====

ulonglong FUN_7ff7c8fac3d0(longlong param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  longlong lVar2;
  byte bVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  
  lVar2 = *(longlong *)(param_3 + 8);
  lVar6 = 0;
  if ((*(longlong *)(param_2 + 0xc0) == 0) || (*(char *)(param_2 + 0xd0) != '\0')) {
    plVar5 = (longlong *)0x0;
  }
  else {
    FUN_7ff7c8f82260(*(longlong *)(param_2 + 0xc0),L"source\\Session.cpp",0x407);
    plVar5 = *(longlong **)(param_2 + 0xc0);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
  }
  sVar1 = *(short *)(lVar2 + 2);
  if (sVar1 < 0xb) {
    if ((4 < sVar1) || (*(longlong *)(*(longlong *)(param_1 + 8) + (longlong)sVar1 * 8) == 0)) {
      pwVar8 = L"[channel], 0x%.16I64X, %I64d, handle fail, no such proxy service cmd, cmd:%d";
      uVar7 = 0x5e;
      goto LAB_7ff7c8fac578;
    }
    FUN_7ff7c8fc3dd0(1,L"Source\\ProxyChannel.cpp",0x62,
                     L"[channel], 0x%.16I64X, %I64d, handle start, cmd:%d",
                     (char)*(undefined8 *)(param_2 + 0x68));
    bVar3 = (**(code **)(*(longlong *)(param_1 + 8) + (longlong)*(short *)(lVar2 + 2) * 8))
                      (param_2,param_3);
    FUN_7ff7c8fc3dd0(1,L"Source\\ProxyChannel.cpp",100,
                     L"[channel], 0x%.16I64X, %I64d, handle end, cmd:%d",
                     (char)*(undefined8 *)(param_2 + 0x68));
  }
  else {
    if ((0xe < sVar1) || (*(longlong *)(*(longlong *)(param_1 + 0x10) + (longlong)sVar1 * 8) == 0))
    {
      pwVar8 = L"[channel], 0x%.16I64X, %I64d, handle fail, no such market search cmd, cmd:%d";
      uVar7 = 0x48;
LAB_7ff7c8fac578:
      uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\ProxyChannel.cpp",uVar7,pwVar8,
                               (char)*(undefined8 *)(param_2 + 0x68));
      return uVar4 & 0xffffffffffffff00;
    }
    if (DAT_7ff7c9016700 != 0) {
      lVar6 = *(longlong *)(DAT_7ff7c9016700 + 0xd8);
    }
    bVar3 = FUN_7ff7c8f83160(lVar6,param_2,param_3,(int)sVar1,*(longlong *)(param_1 + 0x10),
                             *(longlong *)(param_1 + 0x18));
  }
  if (plVar5 != (longlong *)0x0) {
    FUN_7ff7c8f82340(plVar5,L"source\\Session.cpp",0x40f);
  }
  return (ulonglong)bVar3;
}



// ===== sub_2C5C0  FUN_7ff7c8fac5c0  size=1870 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fac5c0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                          undefined8 param_5,longlong param_6,int param_7)

{
  bool bVar1;
  short sVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  short *psVar5;
  longlong lVar6;
  undefined1 auStack_1f8 [32];
  longlong local_168;
  longlong lStack_160;
  undefined8 local_158;
  undefined4 local_148 [2];
  undefined ***local_140;
  short *local_138;
  longlong local_130;
  undefined8 local_128;
  undefined **local_120;
  undefined2 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined **local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 auStack_e8 [3];
  int aiStack_d0 [10];
  int aiStack_a8 [18];
  int local_60;
  ulonglong local_58;
  
  local_158 = 0xfffffffffffffffe;
  local_58 = DAT_7ff7c9014020 ^ (ulonglong)auStack_1f8;
  if (param_1 != 0) {
    (*(code *)0x7ffe26c0d780)(param_1 + 0x18);
    if ((*(int *)(param_1 + 0x50) == 5) && (*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) != -1))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    (*(code *)0x7ffe26c0d880)();
    if (bVar1) {
      local_138 = (short *)0x0;
      local_140 = (undefined ***)0x0;
      local_130 = 0;
      local_128 = 0;
      local_120 = &PTR_FUN_7ff7c8fdd0b0;
      local_110 = 0;
      local_108 = 0;
      local_f8 = 0;
      local_f0 = 0;
      local_100 = &PTR_LAB_7ff7c8fdd070;
      aiStack_d0[3] = -1;
      local_60 = -1;
      local_148[0] = 0;
      local_118 = 0xc;
      FUN_7ff7c8f81040((longlong)&local_100,"hioqiiiqiiiqCqQQhsiiiiQqiiib;",2);
      local_140 = &local_120;
      FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
      local_168 = *param_2;
      lStack_160 = param_2[1];
      sVar2 = FUN_7ff7c8f93440((longlong)local_148,0xc,&local_168,param_3);
      if (sVar2 != 0) {
        if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 2)) {
          FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
        }
        FUN_7ff7c8fc0870((longlong)&local_100,(longlong)&local_140);
        lVar6 = 0;
        if (0 < (longlong)param_7) {
          psVar5 = (short *)(param_6 + 10);
          do {
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar5 + -5),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || (*local_138 == 4000)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)(uint)(int)(char)psVar5[-1],
                                     param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 2)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)(uint)(int)*psVar5,param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 0x44)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,psVar5 + 1,param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar5 + 0x23),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar5 + 0x27),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar5 + 0x2b),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar5 + 0x2f),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || (*local_138 == 4000)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)(uint)(int)(char)psVar5[0x33],
                                     param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 8)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,*(undefined8 *)(psVar5 + 0x37),param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(psVar5 + 0x3b),
                                     param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(psVar5 + 0x3f),
                                     param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 4)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,(ulonglong)*(uint *)(psVar5 + 0x41),
                                     param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if ((local_138 == (short *)0x0) || ((ushort)(4000U - *local_138) < 0x804)) {
              FUN_7ff7c8fc0090((longlong *)&local_140,(longlong *)&local_100);
            }
            sVar2 = FUN_7ff7c8f93440((longlong)local_148,1,psVar5 + 0x43,param_3);
            if (sVar2 == 0) goto LAB_7ff7c8facc99;
            if (local_60 < 0) {
              local_f0 = CONCAT44(aiStack_d0[aiStack_d0[3]] + 1,(undefined4)local_f0);
            }
            else {
              aiStack_a8[(longlong)local_60 * 8] = aiStack_d0[aiStack_d0[3]] + 1;
            }
            *(short *)auStack_e8[aiStack_d0[3]] = *(short *)auStack_e8[aiStack_d0[3]] + 1;
            lVar6 = lVar6 + 1;
            psVar5 = psVar5 + 0x44c;
          } while (lVar6 < param_7);
        }
        FUN_7ff7c8fc0b40((longlong *)&local_100);
        if (local_140 != (undefined ***)0x0) {
          (*(code *)(*local_140)[1])(local_140,local_138);
        }
        FUN_7ff7c8fcc190(local_130,*(longlong **)(param_1 + 0x108),*(longlong **)(param_1 + 0x120));
        local_168 = local_130;
        (*(code *)0x7ffe26c0d780)(param_1 + 0x18);
        FUN_7ff7c8fc84e0(param_1,&local_168);
        (*(code *)0x7ffe26c0d880)(param_1 + 0x18);
        FUN_7ff7c8fc3dd0(1,L"Source\\ProxyChannel.cpp",0xd8,
                         L"send ok, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X"
                         ,0xc);
        uVar3 = FUN_7ff7c8fbfe60((longlong *)&local_140);
        return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
      }
LAB_7ff7c8facc99:
      FUN_7ff7c8fc3dd0(0,L"Source\\ProxyChannel.cpp",0xde,L"send fail, compose fail, cmd:%d",0xc);
      uVar4 = FUN_7ff7c8fbfe60((longlong *)&local_140);
      goto LAB_7ff7c8facce9;
    }
  }
  uVar4 = FUN_7ff7c8fc3dd0(0,L"Source\\ProxyChannel.cpp",0x73,L"send fail, cmd:%d",0xc);
LAB_7ff7c8facce9:
  return uVar4 & 0xffffffffffffff00;
}



// ===== sub_2CD10  FUN_7ff7c8facd10  size=909 =====

ulonglong FUN_7ff7c8facd10(longlong param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 *local_res8;
  undefined8 local_58;
  undefined8 uStack_50;
  longlong local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  
  if (param_1 != 0) {
    (*(code *)0x7ffe26c0d780)(param_1 + 0x18);
    if ((*(int *)(param_1 + 0x50) == 5) && (*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) != -1))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    (*(code *)0x7ffe26c0d880)(param_1 + 0x18);
    if (bVar1) {
      local_40 = (undefined8 *)0x0;
      local_48 = 0;
      local_38 = (undefined8 *)0x0;
      local_30 = (undefined8 *)0x0;
      puVar2 = FUN_7ff7c8fcc2c0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x38));
      local_40 = puVar2 + 4;
      *(undefined2 *)local_40 = 2;
      local_58 = *param_2;
      uStack_50 = param_2[1];
      local_38 = puVar2;
      local_30 = puVar2;
      uVar3 = FUN_7ff7c8fc0150((longlong)&local_48,"hoqE",0xd,&local_58);
      if ((short)uVar3 != 0) {
        FUN_7ff7c8fcc190((longlong)puVar2,*(longlong **)(param_1 + 0x108),
                         *(longlong **)(param_1 + 0x120));
        local_res8 = puVar2;
        (*(code *)0x7ffe26c0d780)(param_1 + 0x18);
        FUN_7ff7c8fc84e0(param_1,(longlong *)&local_res8);
        (*(code *)0x7ffe26c0d880)(param_1 + 0x18);
        FUN_7ff7c8fc3dd0(1,L"Source\\ProxyChannel.cpp",0xf5,
                         L"send ok, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, pcdbid:0x%.16I64X, reason:%d"
                         ,0xd);
        uVar4 = FUN_7ff7c8fbfe60(&local_48);
        return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
      }
      FUN_7ff7c8fc3dd0(0,L"Source\\ProxyChannel.cpp",0xf0,
                       L"send fail, compose fail, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, pcdbid:0x%.16I64X, reason:%d"
                       ,0xd);
      uVar3 = FUN_7ff7c8fbfe60(&local_48);
      goto LAB_7ff7c8fad07f;
    }
  }
  uVar3 = FUN_7ff7c8fc3dd0(0,L"Source\\ProxyChannel.cpp",0xe6,
                           L"send fail, invalid session, cmd:%d, game-account-id:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, pcdbid:0x%.16I64X, reason:%d"
                           ,0xd);
LAB_7ff7c8fad07f:
  return uVar3 & 0xffffffffffffff00;
}


