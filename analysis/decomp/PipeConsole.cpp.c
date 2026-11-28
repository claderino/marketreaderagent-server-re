// #### module: PipeConsole.cpp   (23 functions) ####

// ===== sub_4E030  FUN_7ff7c8fce030  size=179 =====

undefined8 FUN_7ff7c8fce030(longlong param_1,longlong param_2,undefined4 param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = (longlong *)
           (**(code **)(*DAT_7ff7c9016568 + 0x20))(DAT_7ff7c9016568,0x20,L"source\\PipeConsole.cpp")
  ;
  uVar2 = 0;
  if (plVar1 != (longlong *)0x0) {
    plVar1[2] = param_2;
    *plVar1 = 0;
    plVar1[1] = 0;
    *(undefined4 *)(plVar1 + 3) = param_3;
    (*(code *)0x7ffe26c0d780)(param_1 + 0x38);
    **(undefined8 **)(param_1 + 0x88) = plVar1;
    plVar1[1] = *(longlong *)(param_1 + 0x88);
    *(longlong **)(param_1 + 0x88) = plVar1;
    *plVar1 = param_1 + 0x80;
    uVar2 = (*(code *)0x7ffe26c0d880)(param_1 + 0x38);
    if (*(longlong *)(param_1 + 0x30) != 0) {
      uVar2 = (*(code *)0x7ffe253f70b0)();
    }
    uVar2 = CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
  }
  return uVar2;
}



// ===== sub_4E0F0  FUN_7ff7c8fce0f0  size=155 =====

void FUN_7ff7c8fce0f0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar1 = param_1 + 4;
  plVar3 = (longlong *)*param_1;
  while (plVar3 != plVar1) {
    plVar2 = (longlong *)*plVar3;
    if (plVar3[2] != 0) {
      (*(code *)0x7ffe253d4c80)();
    }
    (**(code **)(*DAT_7ff7c9016568 + 0x38))(DAT_7ff7c9016568,plVar3,L"source\\PipeConsole.cpp",0x8f)
    ;
    plVar3 = plVar2;
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = (longlong)param_1;
  param_1[5] = (longlong)param_1;
  *plVar1 = (longlong)plVar1;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  return;
}



// ===== sub_4E190  FUN_7ff7c8fce190  size=264 =====

undefined8 * FUN_7ff7c8fce190(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  param_1[3] = 0x3c;
  *param_1 = &PTR_FUN_7ff7c90068c0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  (*(code *)0x7ffe26cd9ee0)(param_1 + 6);
  FUN_7ff7c8fcdcf0(param_1 + 0x119);
  *(undefined4 *)(param_1 + 0xb) = 1;
  *(undefined1 *)(param_1 + 0x118) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8c4) = 0;
  *(undefined2 *)((longlong)param_1 + 0x5a2) = 0;
  *(undefined2 *)(param_1 + 0xd7) = 0;
  *(undefined2 *)((longlong)param_1 + 0x7ba) = 0;
  plVar1 = param_1 + 0x92;
  *(undefined2 *)(param_1 + 0x94) = 0;
  param_1[0x93] = plVar1;
  param_1[0xd6] = plVar1;
  puVar2 = param_1 + 0xd5;
  *plVar1 = (longlong)puVar2;
  *puVar2 = puVar2;
  plVar1 = param_1 + 0xc;
  puVar2 = param_1 + 0x4f;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((longlong)param_1 + 0x172) = 0;
  param_1[0xd] = plVar1;
  *(undefined2 *)(param_1 + 0x51) = 0;
  *(undefined2 *)((longlong)param_1 + 0x38a) = 0;
  *plVar1 = (longlong)puVar2;
  param_1[0x50] = plVar1;
  *puVar2 = puVar2;
  FUN_7ff7c8fd9018();
  param_1[0x2151] = 0;
  param_1[0x2152] = 0;
  param_1[0x2153] = 0;
  param_1[0x2154] = 0;
  return param_1;
}



// ===== sub_4E2A0  FUN_7ff7c8fce2a0  size=23 =====

undefined8 * FUN_7ff7c8fce2a0(undefined8 *param_1)

{
  FUN_7ff7c8fce2c0(param_1);
  return param_1;
}



// ===== sub_4E2C0  FUN_7ff7c8fce2c0  size=166 =====

void FUN_7ff7c8fce2c0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c90068c0;
  FUN_7ff7c8fcf430((longlong)param_1);
  param_1[0x119] = &PTR_FUN_7ff7c90068e8;
  FUN_7ff7c8fce0f0(param_1 + 0x125);
  FUN_7ff7c8fce0f0(param_1 + 0x12d);
  (*(code *)0x7ffe26cd45b0)(param_1 + 0x120);
  if (param_1[0x11f] != 0) {
    (*(code *)0x7ffe253f6f10)();
    param_1[0x11f] = 0;
  }
  param_1[0x119] = &PTR_LAB_7ff7c90027e8;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_LAB_7ff7c90027e8;
  return;
}



// ===== sub_4E370  FUN_7ff7c8fce370  size=142 =====

ulonglong FUN_7ff7c8fce370(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                          )

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  uVar2 = FUN_7ff7c8fcef00(param_1,param_2,param_3,param_4);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_7ff7c8fcc830(*(uint **)(DAT_7ff7c90166f0 + 0x18),param_1 + 0x8c8);
    if ((char)uVar2 == '\0') {
      uVar1 = (*(code *)0x7ffe253b8640)();
      pwVar4 = L"[pipe-console], cannot start pipe command process thread, error:%d";
      uVar3 = 200;
    }
    else {
      uVar2 = FUN_7ff7c8fcc830(*(uint **)(DAT_7ff7c90166f0 + 0x18),param_1);
      if ((char)uVar2 != '\0') {
        return CONCAT71((int7)(uVar2 >> 8),1);
      }
      uVar1 = (*(code *)0x7ffe253b8640)();
      pwVar4 = L"[pipe-console], cannot start pipe thread, error:%d";
      uVar3 = 0xcd;
    }
    uVar2 = FUN_7ff7c8fc3dd0(0,L"source\\PipeConsole.cpp",uVar3,pwVar4,uVar1);
  }
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_4E400  FUN_7ff7c8fce400  size=414 =====

void FUN_7ff7c8fce400(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  ulonglong uVar8;
  bool bVar9;
  bool bVar10;
  uint local_res10 [2];
  
  *(undefined2 *)(param_2 + 0x38 + (ulonglong)(*(uint *)(param_2 + 0x28) >> 1) * 2) = 0;
  FUN_7ff7c8fce8e0(param_2,L"error \"invalid cmd\"",param_3,param_4);
  local_res10[0] = 0;
  puVar2 = (undefined8 *)(*(code *)0x7ffe263af580)(param_2 + 0x38,local_res10);
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  uVar8 = (ulonglong)local_res10[0];
  if ((int)local_res10[0] < 1) {
    FUN_7ff7c8fc3dd0(0,L"source\\PipeConsole.cpp",0xe2,L"[pipe-console], invalid request, cmd:%s",
                     (char)(param_2 + 0x38));
  }
  else {
    pwVar5 = (wchar_t *)*puVar2;
    lVar4 = 0xb;
    bVar9 = false;
    iVar1 = 0;
    bVar10 = true;
    pwVar6 = pwVar5;
    pwVar7 = L"state-req2";
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      bVar9 = (ushort)*pwVar6 < (ushort)*pwVar7;
      bVar10 = *pwVar6 == *pwVar7;
      pwVar6 = pwVar6 + 1;
      pwVar7 = pwVar7 + 1;
    } while (bVar10);
    if (!bVar10) {
      iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
    }
    if (iVar1 == 0) {
      FUN_7ff7c8fceb20(param_1,param_2);
    }
    else {
      bVar9 = false;
      iVar1 = 0;
      bVar10 = true;
      lVar4 = 10;
      pwVar6 = pwVar5;
      pwVar7 = L"state-req";
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        bVar9 = (ushort)*pwVar6 < (ushort)*pwVar7;
        bVar10 = *pwVar6 == *pwVar7;
        pwVar6 = pwVar6 + 1;
        pwVar7 = pwVar7 + 1;
      } while (bVar10);
      if (!bVar10) {
        iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      }
      if (iVar1 == 0) {
        FUN_7ff7c8fcea90(param_1,param_2);
      }
      else {
        bVar9 = false;
        iVar1 = 0;
        bVar10 = true;
        lVar4 = 0xd;
        pwVar6 = pwVar5;
        pwVar7 = L"cooldown-req";
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          bVar9 = (ushort)*pwVar6 < (ushort)*pwVar7;
          bVar10 = *pwVar6 == *pwVar7;
          pwVar6 = pwVar6 + 1;
          pwVar7 = pwVar7 + 1;
        } while (bVar10);
        if (!bVar10) {
          iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        }
        if (iVar1 == 0) {
          uVar3 = FUN_7ff7c8fce030(param_1 + 0x8c8,(longlong)puVar2,local_res10[0]);
          if ((char)uVar3 != '\0') {
            FUN_7ff7c8fce8e0(param_2,L"cooldown-ok",uVar8,param_4);
            return;
          }
          pwVar5 = L"cooldown-fail";
        }
        else {
          bVar9 = false;
          iVar1 = 0;
          bVar10 = true;
          lVar4 = 0xb;
          pwVar6 = L"reload-req";
          do {
            if (lVar4 == 0) break;
            lVar4 = lVar4 + -1;
            bVar9 = (ushort)*pwVar5 < (ushort)*pwVar6;
            bVar10 = *pwVar5 == *pwVar6;
            pwVar5 = pwVar5 + 1;
            pwVar6 = pwVar6 + 1;
          } while (bVar10);
          if (!bVar10) {
            iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          }
          if (iVar1 != 0) goto LAB_7ff7c8fce582;
          uVar3 = FUN_7ff7c8fce030(param_1 + 0x8c8,(longlong)puVar2,local_res10[0]);
          if ((char)uVar3 != '\0') {
            FUN_7ff7c8fce8e0(param_2,L"reload-ok",uVar8,param_4);
            return;
          }
          pwVar5 = L"reload-fail";
        }
        FUN_7ff7c8fce8e0(param_2,pwVar5,uVar8,param_4);
      }
    }
  }
LAB_7ff7c8fce582:
  (*(code *)0x7ffe253d4c80)(puVar2);
  return;
}



// ===== sub_4E5A0  FUN_7ff7c8fce5a0  size=818 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fce5a0(longlong param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  short *psVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  wchar_t *pwVar15;
  longlong *plVar16;
  int iVar17;
  ulonglong uVar18;
  undefined1 auStack_2288 [32];
  undefined1 uVar19;
  undefined8 in_stack_ffffffffffffdd98;
  longlong local_2238 [1024];
  short local_238 [256];
  ulonglong local_38;
  
  uVar19 = (undefined1)in_stack_ffffffffffffdd98;
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_2288;
  puVar4 = *(uint **)(DAT_7ff7c90166f0 + 0x18);
  if (puVar4 != (uint *)0x0) {
    uVar3 = *puVar4;
    lVar5 = *(longlong *)(puVar4 + 6);
    iVar17 = 0;
    uVar12 = 0;
    uVar13 = 0;
    if (uVar3 != 0) {
      lVar14 = 0;
      plVar16 = local_2238;
      do {
        if (0x3ff < uVar12) break;
        lVar6 = *(longlong *)(lVar14 + *(longlong *)(puVar4 + 2));
        if ((lVar6 != 0) && (*(char *)(lVar6 + 0x28) != '\0')) {
          *plVar16 = lVar6;
          uVar12 = uVar12 + 1;
          plVar16 = plVar16 + 1;
        }
        uVar13 = uVar13 + 1;
        lVar14 = lVar14 + 8;
      } while (uVar13 < uVar3);
    }
    if (uVar12 != 0) {
      uVar18 = (ulonglong)uVar12;
      plVar16 = local_2238;
      do {
        plVar7 = (longlong *)*plVar16;
        if ((plVar7 != (longlong *)0x0) && (lVar14 = plVar7[3], lVar14 != 0)) {
          lVar6 = plVar7[1];
          uVar9 = (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_7ff7c8fcf610(local_238,L"thread frozen, name:%s, id:0x%08x",uVar9,lVar6);
          if ((plVar7[2] == 0) || (lVar5 - plVar7[2] <= lVar14)) {
            (*(code *)0x7ffe26c0d780)(param_1 + 0x30);
            for (plVar7 = *(longlong **)(param_1 + 0x60); plVar7 != (longlong *)(param_1 + 0x278);
                plVar7 = (longlong *)*plVar7) {
              plVar11 = plVar7 + 2;
              lVar14 = (longlong)local_238 - (longlong)plVar11;
              do {
                lVar6 = *plVar11;
                sVar1 = *(short *)((longlong)plVar11 + lVar14);
                if ((short)lVar6 != sVar1) break;
                plVar11 = (longlong *)((longlong)plVar11 + 2);
              } while (sVar1 != 0);
              if ((short)lVar6 == sVar1) {
                if (plVar7 != (longlong *)0x0) {
                  *(longlong *)(*plVar7 + 8) = plVar7[1];
                  *(longlong *)plVar7[1] = *plVar7;
                  (**(code **)(*DAT_7ff7c9016568 + 0x38))
                            (DAT_7ff7c9016568,plVar7,L"source\\PipeConsole.cpp",0x32c);
                }
                break;
              }
            }
            (*(code *)0x7ffe26c0d880)();
          }
          else {
            in_stack_ffffffffffffdd98 = (**(code **)(*plVar7 + 0x10))();
            FUN_7ff7c8fc3dd0(0,L"source\\PipeConsole.cpp",0x137,
                             L"[thread], thread frozen, name:%s, id:0x%08x, frozen-seconds:%d, max-frozen-seconds:%d"
                             ,(char)in_stack_ffffffffffffdd98);
            (*(code *)0x7ffe26c0d780)(param_1 + 0x30);
            for (puVar8 = *(undefined8 **)(param_1 + 0x60);
                puVar8 != (undefined8 *)(param_1 + 0x278); puVar8 = (undefined8 *)*puVar8) {
              psVar10 = (short *)(puVar8 + 2);
              lVar14 = (longlong)local_238 - (longlong)psVar10;
              do {
                sVar1 = *psVar10;
                sVar2 = *(short *)((longlong)psVar10 + lVar14);
                if (sVar1 != sVar2) break;
                psVar10 = psVar10 + 1;
              } while (sVar2 != 0);
              if (sVar1 == sVar2) {
                if (puVar8 != (undefined8 *)0x0) goto LAB_7ff7c8fce768;
                break;
              }
            }
            FUN_7ff7c8fcf2d0((longlong *)(param_1 + 0x60),local_238);
LAB_7ff7c8fce768:
            (*(code *)0x7ffe26c0d880)();
            iVar17 = iVar17 + 1;
          }
        }
        uVar19 = (undefined1)in_stack_ffffffffffffdd98;
        plVar16 = plVar16 + 1;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
    if ((*(int *)(param_1 + 0x8c4) != 0) && (*(int *)(param_1 + 0x8c4) <= iVar17)) {
      pwVar15 = L"== CRASH == ASSERT CRASH";
      FUN_7ff7c8fc3dd0(0,L"source\\PipeConsole.cpp",0x145,L"== CRASH == ASSERT CRASH",uVar19);
      FUN_7ff7c8fc3160(0x7ff7c9006210,0x145,L"== CRASH == ASSERT CRASH",pwVar15);
      FUN_7ff7c8fc23f0("source\\PipeConsole.cpp",0x145,&DAT_7ff7c8fdc760,pwVar15);
    }
  }
  return;
}



// ===== sub_4E8E0  FUN_7ff7c8fce8e0  size=107 =====

void FUN_7ff7c8fce8e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  iVar1 = (*(code *)0x5cbb429c)(param_1 + 0x2038,0x1000,param_2,0,&local_res18);
  if (iVar1 < 0) {
    *(undefined2 *)(param_1 + 0x2038) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    return;
  }
  *(undefined2 *)(param_1 + 0x2038 + (longlong)iVar1 * 2) = 0;
  *(int *)(param_1 + 0x2c) = iVar1 * 2;
  return;
}



// ===== sub_4E950  FUN_7ff7c8fce950  size=317 =====

int FUN_7ff7c8fce950(longlong param_1,longlong param_2,int *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  
  *param_3 = 0;
  (*(code *)0x7ffe26c0d780)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 0x58);
  if (iVar4 == 4) {
    plVar3 = *(longlong **)(param_1 + 0x60);
    if (plVar3 == (longlong *)(param_1 + 0x278)) {
      for (puVar1 = *(undefined8 **)(param_1 + 0x490); puVar1 != (undefined8 *)(param_1 + 0x6a8);
          puVar1 = (undefined8 *)*puVar1) {
        iVar2 = FUN_7ff7c8fc1550();
        if (0 < iVar2) {
          *param_3 = *param_3 + iVar2;
        }
      }
    }
    else {
      iVar4 = 5;
      do {
        iVar2 = FUN_7ff7c8fc1550();
        if (0 < iVar2) {
          *param_3 = *param_3 + iVar2;
        }
        plVar3 = (longlong *)*plVar3;
      } while (plVar3 != (longlong *)(param_1 + 0x278));
    }
  }
  (*(code *)0x7ffe26c0d880)(param_1 + 0x30);
  iVar2 = *param_3;
  if (0 < iVar2) {
    *(undefined2 *)(param_2 + -2 + (longlong)iVar2 * 2) = 0;
  }
  *(undefined2 *)(param_2 + (longlong)iVar2 * 2) = 0;
  return iVar4;
}



// ===== sub_4EA90  FUN_7ff7c8fcea90  size=135 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fcea90(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined1 auStack_858 [32];
  undefined1 *local_838;
  int local_828 [4];
  undefined1 local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_858;
  local_828[0] = 0x400;
  iVar1 = FUN_7ff7c8fce950(param_1,(longlong)local_818,local_828);
  if ((iVar1 < 0) || (9 < iVar1)) {
    iVar1 = 0;
  }
  local_838 = local_818;
  FUN_7ff7c8fce8e0(param_2,L"%s %s %s",L"state-ok",(&PTR_u_UNKNOWN_7ff7c9014110)[iVar1]);
  return;
}



// ===== sub_4EB20  FUN_7ff7c8fceb20  size=150 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fceb20(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined1 auStack_858 [32];
  undefined *local_838;
  undefined1 *local_830;
  int local_828 [4];
  undefined1 local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_858;
  local_828[0] = 0x400;
  iVar1 = FUN_7ff7c8fce950(param_1,(longlong)local_818,local_828);
  if ((iVar1 < 0) || (9 < iVar1)) {
    iVar1 = 0;
  }
  local_838 = (&PTR_u_UNKNOWN_7ff7c9014110)[iVar1];
  local_830 = local_818;
  FUN_7ff7c8fce8e0(param_2,L"%s %s %s %s",L"state-ok2",DAT_7ff7c90166f0 + 0x58);
  return;
}



// ===== sub_4EBC0  FUN_7ff7c8fcebc0  size=826 =====

void FUN_7ff7c8fcebc0(longlong param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int *piVar9;
  wchar_t *pwVar10;
  int local_res8 [2];
  
  FUN_7ff7c8fccf50();
  FUN_7ff7c8fcc490();
  local_res8[0] = 0;
  lVar6 = (*(code *)0x7ffe253b2b00)();
  lVar6 = lVar6 - *(longlong *)(DAT_7ff7c90166f0 + 0x38);
  cVar1 = *(char *)(param_1 + 0x28);
  do {
    if (cVar1 == '\0') {
      return;
    }
    piVar9 = (int *)0x0;
    pwVar10 = (wchar_t *)0x3e8;
    uVar3 = (*(code *)0x7ffe253f70e0)(4,param_1 + 0x10a88);
    if (uVar3 == 0xffffffff) {
      FUN_7ff7c8fc3dd0(0,L"source\\PipeConsole.cpp",0x1dc,
                       L"[pipe-console], WaitForMultipleObject error, error:%d",0x40);
      return;
    }
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
    lVar7 = (*(code *)0x7ffe253b2b00)();
    lVar7 = lVar7 - *(longlong *)(DAT_7ff7c90166f0 + 0x38);
    if ((*(char *)(param_1 + 0x8c0) != '\0') && (5000 < lVar7 - lVar6)) {
      FUN_7ff7c8fce5a0(param_1);
      lVar6 = lVar7;
    }
    if (uVar3 < 4) {
      lVar7 = (longlong)(int)uVar3 * 0x4038;
      if (*(int *)(lVar7 + 0x9dc + param_1) == 0) {
LAB_7ff7c8fced76:
        iVar5 = *(int *)(lVar7 + 0x9d8 + param_1);
        if (iVar5 == 1) {
          piVar9 = (int *)(lVar7 + 0x9d0 + param_1);
          lVar8 = lVar7 + 0x9a8 + param_1;
          iVar5 = (*(code *)0x7ffe253f7580)
                            (*(undefined8 *)(lVar7 + 0x9c8 + param_1),lVar7 + 0x9e0 + param_1,0x2000
                             ,piVar9,lVar8);
          if ((iVar5 == 0) || (*piVar9 == 0)) {
            iVar4 = (*(code *)0x7ffe253b8640)();
            if ((iVar5 != 0) || (iVar4 != 0x3e5)) goto LAB_7ff7c8fcee9f;
            *(undefined4 *)(lVar7 + 0x9dc + param_1) = 1;
          }
          else {
            *(undefined8 *)(lVar7 + 0x9d8 + param_1) = 2;
          }
        }
        else if (iVar5 == 2) {
          lVar8 = lVar7 + 0x9a8 + param_1;
          FUN_7ff7c8fce400(param_1,lVar8,piVar9,pwVar10);
          iVar5 = (*(code *)0x7ffe253f7690)
                            (*(undefined8 *)(lVar7 + 0x9c8 + param_1),lVar7 + 0x29e0 + param_1,
                             *(undefined4 *)(lVar7 + 0x9d4 + param_1),local_res8,lVar8);
          if ((iVar5 == 0) || (local_res8[0] != *(int *)(lVar7 + 0x9d4 + param_1))) {
            iVar4 = (*(code *)0x7ffe253b8640)();
            if ((iVar5 != 0) || (iVar4 != 0x3e5)) goto LAB_7ff7c8fcee9f;
            *(undefined4 *)(lVar7 + 0x9dc + param_1) = 1;
          }
          else {
            *(undefined8 *)(lVar7 + 0x9d8 + param_1) = 1;
          }
        }
        else {
          FUN_7ff7c8fc3dd0(0,L"source\\PipeConsole.cpp",0x267,
                           L"[pipe-console], invalid pipe state, state:%d",(char)iVar5);
        }
      }
      else {
        lVar8 = lVar7 + 0x9a8 + param_1;
        piVar9 = local_res8;
        pwVar10 = (wchar_t *)0x0;
        iVar4 = (*(code *)0x7ffe253d3d60)(*(undefined8 *)(lVar7 + 0x9c8 + param_1),lVar8);
        iVar5 = *(int *)(lVar7 + 0x9d8 + param_1);
        if (iVar5 == 0) {
          if (iVar4 == 0) {
            uVar2 = (*(code *)0x7ffe253b8640)();
            FUN_7ff7c8fc3dd0(0,L"source\\PipeConsole.cpp",0x202,
                             L"[pipe-console], connect failed, error:%d",uVar2);
            goto LAB_7ff7c8fcee9f;
          }
LAB_7ff7c8fced6b:
          *(undefined4 *)(lVar7 + 0x9d8 + param_1) = 1;
          goto LAB_7ff7c8fced76;
        }
        if (iVar5 == 1) {
          if ((iVar4 != 0) && (local_res8[0] != 0)) {
            *(int *)(lVar7 + 0x9d0 + param_1) = local_res8[0];
            *(undefined4 *)(lVar7 + 0x9d8 + param_1) = 2;
            goto LAB_7ff7c8fced76;
          }
        }
        else {
          if (iVar5 != 2) {
            pwVar10 = L"[pipe-console], invalid pipe state, state:%d";
            piVar9 = (int *)0x21f;
            FUN_7ff7c8fc3dd0(0,L"source\\PipeConsole.cpp",0x21f,
                             L"[pipe-console], invalid pipe state, state:%d",(char)iVar5);
            goto LAB_7ff7c8fced76;
          }
          if ((iVar4 != 0) && (local_res8[0] == *(int *)(lVar7 + 0x9d4 + param_1)))
          goto LAB_7ff7c8fced6b;
        }
LAB_7ff7c8fcee9f:
        FUN_7ff7c8fcf120(lVar8);
      }
    }
    cVar1 = *(char *)(param_1 + 0x28);
  } while( true );
}



// ===== sub_4EF00  FUN_7ff7c8fcef00  size=370 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fcef00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                          )

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined4 uVar8;
  wchar_t *pwVar9;
  undefined1 auStack_168 [32];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_7ff7c9014020 ^ (ulonglong)auStack_168;
  uVar2 = (*(code *)0x7ffe253c3790)();
  FUN_7ff7c8fcf640(local_128,L"\\\\.\\pipe\\bns_daemon_%08x",(ulonglong)uVar2,param_4);
  uVar2 = 0;
  plVar7 = (longlong *)(param_1 + 0x10a88);
  plVar6 = (longlong *)(param_1 + 0x9c8);
  do {
    lVar4 = (*(code *)0x7ffe253f6f90)(0,1,1,0);
    *plVar7 = lVar4;
    if (lVar4 == 0) {
      uVar1 = (*(code *)0x7ffe253b8640)();
      pwVar9 = L"[pipe-console], cannot initialize pipe; create event failed, error:%d";
      uVar8 = 0x277;
LAB_7ff7c8fcf036:
      uVar5 = FUN_7ff7c8fc3dd0(0,L"source\\PipeConsole.cpp",uVar8,pwVar9,uVar1);
      return uVar5 & 0xffffffffffffff00;
    }
    plVar6[-1] = lVar4;
    lVar4 = (*(code *)0x7ffe253e2480)(local_128,0x40000003,6);
    *plVar6 = lVar4;
    if (lVar4 == -1) {
      uVar1 = (*(code *)0x7ffe253b8640)();
      pwVar9 = L"[pipe-console], cannot initialize pipe; create named pipe failed, error:%d";
      uVar8 = 0x28c;
      goto LAB_7ff7c8fcf036;
    }
    uVar3 = FUN_7ff7c8fcf080();
    *(uint *)((longlong)plVar6 + 0x14) = uVar3 & 0xff;
    uVar2 = uVar2 + 1;
    *(uint *)(plVar6 + 2) = (uint)((uVar3 & 0xff) == 0);
    plVar7 = plVar7 + 1;
    plVar6 = plVar6 + 0x807;
    if (3 < uVar2) {
      return 1;
    }
  } while( true );
}



// ===== sub_4F080  FUN_7ff7c8fcf080  size=160 =====

uint FUN_7ff7c8fcf080(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = (*(code *)0x7ffe253e1130)();
  if (iVar2 == 0) {
    iVar2 = (*(code *)0x7ffe253b8640)();
    if (iVar2 == 0x217) {
      uVar3 = (*(code *)0x7ffe253f70b0)();
      if (uVar3 != 0) {
        return uVar3 & 0xffffff00;
      }
    }
    else if (iVar2 == 0x3e5) {
      return 0x301;
    }
    uVar1 = (*(code *)0x7ffe253b8640)();
    uVar4 = 0x2b4;
  }
  else {
    uVar1 = (*(code *)0x7ffe253b8640)();
    uVar4 = 0x2a1;
  }
  uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\PipeConsole.cpp",uVar4,
                           L"[pipe-console], cannot connect pipe; ConnectNamedPipe failed, error:%d"
                           ,uVar1);
  return uVar3 & 0xffffff00;
}



// ===== sub_4F120  FUN_7ff7c8fcf120  size=97 =====

void FUN_7ff7c8fcf120(longlong param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (*(code *)0x7ffe253e35d0)();
  if (iVar2 == 0) {
    uVar1 = (*(code *)0x7ffe253b8640)();
    FUN_7ff7c8fc3dd0(0,L"source\\PipeConsole.cpp",0x2bf,
                     L"[pipe-console], disconnect named pipe failed, error:%d",uVar1);
  }
  uVar3 = FUN_7ff7c8fcf080();
  *(uint *)(param_1 + 0x34) = uVar3 & 0xff;
  *(uint *)(param_1 + 0x30) = (uint)((uVar3 & 0xff) == 0);
  return;
}



// ===== sub_4F190  FUN_7ff7c8fcf190  size=311 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fcf190(longlong param_1,longlong param_2,char param_3)

{
  short sVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  
  (*(code *)0x7ffe26c0d780)(param_1 + 0x30);
  if (param_3 == '\0') {
    for (plVar5 = *(longlong **)(param_1 + 0x60); plVar5 != (longlong *)(param_1 + 0x278);
        plVar5 = (longlong *)*plVar5) {
      plVar3 = plVar5 + 2;
      lVar4 = param_2 - (longlong)plVar3;
      do {
        lVar2 = *plVar3;
        sVar1 = *(short *)((longlong)plVar3 + lVar4);
        if ((short)lVar2 != sVar1) break;
        plVar3 = (longlong *)((longlong)plVar3 + 2);
      } while (sVar1 != 0);
      if ((short)lVar2 == sVar1) {
        if (plVar5 == (longlong *)0x0) {
          halt_baddata();
        }
        *(longlong *)(*plVar5 + 8) = plVar5[1];
        *(longlong *)plVar5[1] = *plVar5;
        (**(code **)(*DAT_7ff7c9016568 + 0x38))
                  (DAT_7ff7c9016568,plVar5,L"source\\PipeConsole.cpp",0x32c);
        halt_baddata();
      }
    }
  }
  else {
    plVar5 = *(longlong **)(param_1 + 0x60);
    if (plVar5 == (longlong *)(param_1 + 0x278)) {
LAB_7ff7c8fcf21a:
      FUN_7ff7c8fcf2d0((longlong *)(param_1 + 0x60),param_2);
    }
    else {
      do {
        plVar3 = plVar5 + 2;
        lVar4 = param_2 - (longlong)plVar3;
        do {
          lVar2 = *plVar3;
          sVar1 = *(short *)((longlong)plVar3 + lVar4);
          if ((short)lVar2 != sVar1) break;
          plVar3 = (longlong *)((longlong)plVar3 + 2);
        } while (sVar1 != 0);
        if ((short)lVar2 == sVar1) {
          if (plVar5 != (longlong *)0x0) {
            halt_baddata();
          }
          goto LAB_7ff7c8fcf21a;
        }
        plVar5 = (longlong *)*plVar5;
      } while (plVar5 != (longlong *)(param_1 + 0x278));
      FUN_7ff7c8fcf2d0((longlong *)(param_1 + 0x60),param_2);
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_4F2D0  FUN_7ff7c8fcf2d0  size=183 =====

undefined8 FUN_7ff7c8fcf2d0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)
           (**(code **)(*DAT_7ff7c9016568 + 0x20))
                     (DAT_7ff7c9016568,0x218,L"source\\PipeConsole.cpp",0x331);
  if (plVar2 == (longlong *)0x0) {
    return 0;
  }
  (*(code *)0x5cbb6d04)(plVar2 + 2,0x81,param_2);
  *(undefined2 *)(plVar2 + 0x22) = 0;
  (*(code *)0x5cbb6d04)((longlong)plVar2 + 0x112,0x81,&DAT_7ff7c8fdc760);
  *(undefined2 *)((longlong)plVar2 + 0x212) = 0;
  lVar1 = *param_1;
  plVar2[1] = (longlong)param_1;
  *plVar2 = lVar1;
  lVar1 = *param_1;
  *(longlong **)(lVar1 + 8) = plVar2;
  *param_1 = (longlong)plVar2;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_4F390  FUN_7ff7c8fcf390  size=145 =====

void FUN_7ff7c8fcf390(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar1 = param_1 + 0x43;
  plVar3 = (longlong *)*param_1;
  while (plVar3 != plVar1) {
    plVar2 = (longlong *)*plVar3;
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,plVar3,L"source\\PipeConsole.cpp",0x34d);
    plVar3 = plVar2;
  }
  param_1[1] = (longlong)param_1;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((longlong)param_1 + 0x112) = 0;
  *(undefined2 *)(param_1 + 0x45) = 0;
  *(undefined2 *)((longlong)param_1 + 0x32a) = 0;
  *param_1 = (longlong)plVar1;
  param_1[0x44] = (longlong)param_1;
  *plVar1 = (longlong)plVar1;
  return;
}



// ===== sub_4F430  FUN_7ff7c8fcf430  size=468 =====

void FUN_7ff7c8fcf430(longlong param_1)

{
  uint *puVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  uint uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  
  FUN_7ff7c8fcf390((longlong *)(param_1 + 0x60));
  FUN_7ff7c8fcf390((longlong *)(param_1 + 0x490));
  lVar8 = 4;
  puVar6 = (undefined8 *)(param_1 + 0x9c8);
  lVar7 = 4;
  do {
    (*(code *)0x7ffe253e35d0)(*puVar6);
    (*(code *)0x7ffe253f6f10)(*puVar6);
    *puVar6 = 0xffffffffffffffff;
    puVar6 = puVar6 + 0x807;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar6 = (undefined8 *)(param_1 + 0x10a88);
  do {
    (*(code *)0x7ffe253f6f10)(*puVar6);
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  puVar1 = *(uint **)(DAT_7ff7c90166f0 + 0x18);
  if (puVar1 != (uint *)0x0) {
    if (*(char *)(param_1 + 0x8f0) != '\0') {
      uVar5 = 0;
      if (*puVar1 != 0) {
        plVar2 = *(longlong **)(puVar1 + 2);
        plVar4 = plVar2;
        do {
          if ((*plVar4 != 0) && (*(longlong *)(*plVar4 + 8) == *(longlong *)(param_1 + 0x8d0))) {
            if ((-1 < (int)uVar5) &&
               ((lVar7 = (longlong)(int)uVar5, plVar2[lVar7] != 0 &&
                (*(longlong *)(*(longlong *)(puVar1 + 4) + lVar7 * 8) != 0)))) {
              (**(code **)(*(longlong *)plVar2[lVar7] + 0x20))();
              iVar3 = (*(code *)0x7ffe253f7100)
                                (*(undefined8 *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),2000);
              if (iVar3 != 0) {
                (*(code *)0x7ffe253e5b70)(*(undefined8 *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),0);
              }
              *(undefined8 *)(*(longlong *)(puVar1 + 2) + lVar7 * 8) = 0;
              LOCK();
              puVar1[1] = puVar1[1] - 1;
              UNLOCK();
            }
            break;
          }
          uVar5 = uVar5 + 1;
          plVar4 = plVar4 + 1;
        } while (uVar5 < *puVar1);
      }
    }
    if (*(char *)(param_1 + 0x28) != '\0') {
      uVar5 = 0;
      if (*puVar1 != 0) {
        plVar2 = *(longlong **)(puVar1 + 2);
        plVar4 = plVar2;
        do {
          if ((*plVar4 != 0) && (*(longlong *)(*plVar4 + 8) == *(longlong *)(param_1 + 8))) {
            if ((int)uVar5 < 0) {
              return;
            }
            lVar7 = (longlong)(int)uVar5;
            if (plVar2[lVar7] == 0) {
              return;
            }
            if (*(longlong *)(*(longlong *)(puVar1 + 4) + lVar7 * 8) == 0) {
              return;
            }
            (**(code **)(*(longlong *)plVar2[lVar7] + 0x20))();
            iVar3 = (*(code *)0x7ffe253f7100)
                              (*(undefined8 *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),2000);
            if (iVar3 != 0) {
              (*(code *)0x7ffe253e5b70)(*(undefined8 *)(*(longlong *)(puVar1 + 4) + lVar7 * 8),0);
            }
            *(undefined8 *)(*(longlong *)(puVar1 + 2) + lVar7 * 8) = 0;
            LOCK();
            puVar1[1] = puVar1[1] - 1;
            UNLOCK();
            return;
          }
          uVar5 = uVar5 + 1;
          plVar4 = plVar4 + 1;
        } while (uVar5 < *puVar1);
      }
    }
  }
  return;
}



// ===== sub_4F610  FUN_7ff7c8fcf610  size=43 =====

void FUN_7ff7c8fcf610(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  (*(code *)0x5cbb4358)(param_1,0x100,param_2,&local_res18);
  return;
}



// ===== sub_4F640  FUN_7ff7c8fcf640  size=43 =====

void FUN_7ff7c8fcf640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  (*(code *)0x5cbb4358)(param_1,0x80,param_2,&local_res18);
  return;
}



// ===== sub_4F670  FUN_7ff7c8fcf670  size=23 =====

undefined8 * FUN_7ff7c8fcf670(undefined8 *param_1)

{
  FUN_7ff7c8fcf690(param_1);
  return param_1;
}


