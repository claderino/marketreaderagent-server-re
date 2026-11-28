// #### module: PacketBuffer.cpp   (11 functions) ####

// ===== sub_36290  FUN_7ff7c8fb6290  size=67 =====

void FUN_7ff7c8fb6290(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                     undefined1 param_5)

{
  (**(code **)*param_1)(param_1,0);
  FUN_7ff7c8f81c10(0x7ff7c9017140,param_2,param_3,param_4 & 0xffffffff,param_5);
  return;
}



// ===== sub_362E0  FUN_7ff7c8fb62e0  size=116 =====

undefined8 * FUN_7ff7c8fb62e0(undefined8 *param_1)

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
  *param_1 = &PTR_FUN_7ff7c8fffaf0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return param_1;
}



// ===== sub_36360  FUN_7ff7c8fb6360  size=107 =====

undefined8 * FUN_7ff7c8fb6360(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fffaf0;
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0xb],L"Source\\UpdateSalePriceJob.cpp",0x43);
  }
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_4B980  FUN_7ff7c8fcb980  size=808 =====

ulonglong FUN_7ff7c8fcb980(float *param_1,uint param_2,char *param_3,ulonglong param_4,
                          longlong param_5)

{
  double *pdVar1;
  float *pfVar2;
  undefined8 *puVar3;
  short sVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined4 uVar7;
  short *psVar8;
  char *pcVar9;
  float *pfVar10;
  float *pfVar11;
  short *psVar12;
  wchar_t *pwVar13;
  float *pfVar14;
  undefined1 uVar15;
  char cVar16;
  undefined4 in_stack_ffffffffffffffc8;
  
  pfVar14 = (float *)((ulonglong)param_2 + (longlong)param_1);
  if (param_4 == 0) {
    uVar5 = 0xffffffffffffffff;
    pcVar9 = param_3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar16 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar16 != '\0');
    param_4 = ~uVar5 - 1;
  }
  pfVar11 = param_1;
  if (*param_3 != '\0') {
    psVar8 = (short *)(param_5 + -8);
    pcVar9 = param_3;
    pfVar10 = param_1;
    do {
      uVar15 = (undefined1)in_stack_ffffffffffffffc8;
      pfVar11 = pfVar10;
      if (param_4 <= (ulonglong)((longlong)pcVar9 - (longlong)param_3)) break;
      switch(*pcVar9) {
      case ';':
        break;
      default:
        cVar16 = *pcVar9;
        FUN_7ff7c8fc3dd0(0,L"source\\PacketBuffer.cpp",0xb1,L"Unknown type %C",cVar16);
        pwVar13 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7c8fc3dd0(0,L"source\\PacketBuffer.cpp",0xb2,L"== CRASH == ASSERT CRASH",cVar16);
        FUN_7ff7c8fc3160(0x7ff7c9005a18,0xb2,L"== CRASH == ASSERT CRASH",pwVar13);
        uVar7 = 0xb2;
        goto LAB_7ff7c8fcbc8b;
      case 'C':
      case 'E':
      case 'U':
      case 'h':
      case 'u':
        pfVar11 = (float *)((longlong)pfVar10 + 2);
        if (pfVar14 < pfVar11) goto LAB_7ff7c8fcbbdb;
        psVar12 = psVar8 + 4;
        psVar8 = psVar8 + 4;
        *(short *)pfVar10 = *psVar12;
        break;
      case 'K':
      case 'b':
        psVar12 = psVar8 + 8;
        psVar8 = psVar8 + 8;
        pfVar11 = (float *)((longlong)*psVar12 + 2 + (longlong)pfVar10);
        if (pfVar14 < pfVar11) goto LAB_7ff7c8fcbbdb;
        *(short *)pfVar10 = *psVar12;
        FUN_7ff7c8fd9012();
        break;
      case 'P':
        if ((float *)((longlong)pfVar10 + 1U) <= pfVar14) {
          pfVar2 = (float *)((longlong)pfVar10 + 3);
          *(char *)pfVar10 = (char)psVar8[4];
          if (pfVar2 <= pfVar14) {
            psVar12 = psVar8 + 8;
            psVar8 = psVar8 + 0x10;
            *(short *)((longlong)pfVar10 + 1U) = *psVar12;
            pfVar11 = (float *)((longlong)*psVar8 + 2 + (longlong)pfVar2);
            if (pfVar11 <= pfVar14) {
              *(short *)pfVar2 = *psVar8;
              FUN_7ff7c8fd9012();
              break;
            }
          }
        }
LAB_7ff7c8fcbbdb:
        FUN_7ff7c8fc3dd0(0,L"source\\PacketBuffer.cpp",0xbc,L"Compose overflow.",uVar15);
        pwVar13 = L"== CRASH == ASSERT CRASH";
        FUN_7ff7c8fc3dd0(0,L"source\\PacketBuffer.cpp",0xbd,L"== CRASH == ASSERT CRASH",uVar15);
        FUN_7ff7c8fc3160(0x7ff7c9005a18,0xbd,L"== CRASH == ASSERT CRASH",pwVar13);
        uVar7 = 0xbd;
LAB_7ff7c8fcbc8b:
        FUN_7ff7c8fc23f0("source\\PacketBuffer.cpp",uVar7,&DAT_7ff7c8fdc760,pwVar13);
        return 0;
      case 'Q':
      case 'c':
        pfVar11 = (float *)((longlong)pfVar10 + 1);
        if (pfVar14 < pfVar11) goto LAB_7ff7c8fcbbdb;
        psVar12 = psVar8 + 4;
        psVar8 = psVar8 + 4;
        *(char *)pfVar10 = (char)*psVar12;
        break;
      case 'd':
      case 'i':
        pfVar11 = pfVar10 + 1;
        if (pfVar14 < pfVar11) goto LAB_7ff7c8fcbbdb;
        pfVar2 = (float *)(psVar8 + 4);
        psVar8 = psVar8 + 4;
        *pfVar10 = *pfVar2;
        break;
      case 'f':
        pfVar11 = pfVar10 + 1;
        if (pfVar14 < pfVar11) goto LAB_7ff7c8fcbbdb;
        pdVar1 = (double *)(psVar8 + 4);
        psVar8 = psVar8 + 4;
        *pfVar10 = (float)*pdVar1;
        break;
      case 'o':
        pfVar11 = pfVar10 + 4;
        if (pfVar14 < pfVar11) goto LAB_7ff7c8fcbbdb;
        puVar3 = *(undefined8 **)(psVar8 + 4);
        psVar8 = psVar8 + 4;
        *(undefined8 *)pfVar10 = *puVar3;
        *(undefined8 *)(pfVar10 + 2) = puVar3[1];
        break;
      case 'q':
        pfVar11 = pfVar10 + 2;
        if (pfVar14 < pfVar11) goto LAB_7ff7c8fcbbdb;
        psVar12 = psVar8 + 4;
        psVar8 = psVar8 + 4;
        *(undefined8 *)pfVar10 = *(undefined8 *)psVar12;
        break;
      case 's':
        psVar12 = psVar8 + 4;
        lVar6 = -1;
        psVar8 = psVar8 + 4;
        psVar12 = *(short **)psVar12;
        do {
          if (lVar6 == 0) break;
          lVar6 = lVar6 + -1;
          sVar4 = *psVar12;
          psVar12 = psVar12 + 1;
        } while (sVar4 != 0);
        sVar4 = ~(ushort)lVar6 - 1;
        pfVar11 = (float *)((longlong)sVar4 * 2 + 2 + (longlong)pfVar10);
        if (pfVar14 < pfVar11) goto LAB_7ff7c8fcbbdb;
        *(short *)pfVar10 = sVar4;
        FUN_7ff7c8fd9012();
      }
      pcVar9 = pcVar9 + 1;
      pfVar10 = pfVar11;
    } while (*pcVar9 != '\0');
  }
  return (longlong)pfVar11 - (longlong)param_1 & 0xffff;
}



// ===== sub_4BD10  FUN_7ff7c8fcbd10  size=1047 =====

ulonglong FUN_7ff7c8fcbd10(short *param_1,uint param_2,char *param_3,ulonglong param_4,
                          longlong param_5)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined8 *puVar4;
  undefined2 *puVar5;
  short *psVar6;
  char *pcVar7;
  short *psVar8;
  short sVar9;
  ulonglong uVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  wchar_t *pwVar17;
  undefined4 in_stack_ffffffffffffff98;
  
  psVar13 = (short *)((ulonglong)param_2 + (longlong)param_1);
  if (param_4 == 0) {
    uVar10 = 0xffffffffffffffff;
    pcVar14 = param_3;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    param_4 = ~uVar10 - 1;
  }
  psVar12 = param_1;
  if (*param_3 != '\0') {
    puVar15 = (undefined8 *)(param_5 + -8);
    psVar11 = param_1;
    pcVar14 = param_3;
    do {
      psVar12 = psVar11;
      if (param_4 <= (ulonglong)((longlong)pcVar14 - (longlong)param_3)) break;
      switch(*pcVar14) {
      case ';':
        break;
      default:
        FUN_7ff7c8fc3dd0(0,L"source\\PacketBuffer.cpp",0x193,L"Unknown type %C",*pcVar14);
        return 0;
      case 'C':
      case 'E':
      case 'U':
      case 'h':
      case 'u':
        psVar12 = psVar11 + 1;
        if (psVar13 < psVar12) {
LAB_7ff7c8fcc0ea:
          pwVar17 = L"Decompose overflow.";
          uVar16 = 0x19d;
LAB_7ff7c8fcc052:
          FUN_7ff7c8fc3dd0(0,L"source\\PacketBuffer.cpp",uVar16,pwVar17,
                           (char)in_stack_ffffffffffffff98);
          return 0;
        }
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(short *)*puVar4 = *psVar11;
        break;
      case 'K':
      case 'b':
        if (psVar13 < psVar11 + 1) goto LAB_7ff7c8fcc0ea;
        sVar2 = *psVar11;
        psVar6 = (short *)puVar15[2];
        puVar15 = puVar15 + 2;
        if (sVar2 < 0) {
          pwVar17 = L"src size underflow";
          uVar16 = 300;
LAB_7ff7c8fcc024:
          FUN_7ff7c8fc3dd0(0,L"source\\PacketBuffer.cpp",uVar16,pwVar17,
                           (char)in_stack_ffffffffffffff98);
          return 0;
        }
        if (*psVar6 < sVar2) {
          pwVar17 = L"not enough buffer";
          uVar16 = 0x131;
          goto LAB_7ff7c8fcc024;
        }
        psVar12 = (short *)((longlong)sVar2 + 2 + (longlong)psVar11);
        if (psVar13 < psVar12) {
          pwVar17 = L"buffer overflow";
          uVar16 = 0x136;
          goto LAB_7ff7c8fcc024;
        }
        FUN_7ff7c8fd9012();
        *psVar6 = sVar2;
        break;
      case 'P':
        if (psVar13 < (short *)((longlong)psVar11 + 5U)) goto LAB_7ff7c8fcc0ea;
        pcVar7 = (char *)puVar15[1];
        sVar9 = *psVar11;
        sVar2 = *(short *)((longlong)psVar11 + 1);
        sVar3 = *(short *)((longlong)psVar11 + 3);
        psVar6 = (short *)puVar15[2];
        puVar15 = puVar15 + 4;
        psVar8 = (short *)*puVar15;
        if ((char)sVar9 < '\x01') {
          pwVar17 = L"invalid property type id";
          uVar16 = 0x150;
          goto LAB_7ff7c8fcc024;
        }
        if (sVar2 < 0) {
          pwVar17 = L"src count underflow";
          uVar16 = 0x155;
          goto LAB_7ff7c8fcc024;
        }
        if (sVar3 < 0) {
          pwVar17 = L"src size underflow";
          uVar16 = 0x15a;
          goto LAB_7ff7c8fcc024;
        }
        if (*psVar8 < sVar3) {
          pwVar17 = L"not enough buffer";
          uVar16 = 0x15f;
          goto LAB_7ff7c8fcc024;
        }
        if (psVar13 < (short *)((longlong)psVar11 + (longlong)sVar3 + 4)) {
          pwVar17 = L"buffer overflow";
          uVar16 = 0x164;
          goto LAB_7ff7c8fcc024;
        }
        FUN_7ff7c8fd9012();
        psVar12 = (short *)((longlong)psVar11 + (longlong)sVar3 + 5);
        *pcVar7 = (char)sVar9;
        *psVar8 = sVar3;
        *psVar6 = sVar2;
        break;
      case 'Q':
      case 'c':
        psVar12 = (short *)((longlong)psVar11 + 1);
        if (psVar13 < psVar12) goto LAB_7ff7c8fcc0ea;
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(char *)*puVar4 = (char)*psVar11;
        break;
      case 'd':
      case 'f':
      case 'i':
        psVar12 = psVar11 + 2;
        if (psVar13 < psVar12) goto LAB_7ff7c8fcc0ea;
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(undefined4 *)*puVar4 = *(undefined4 *)psVar11;
        break;
      case 'o':
        psVar12 = psVar11 + 8;
        if (psVar13 < psVar12) goto LAB_7ff7c8fcc0ea;
        puVar4 = (undefined8 *)puVar15[1];
        puVar15 = puVar15 + 1;
        *puVar4 = *(undefined8 *)psVar11;
        puVar4[1] = *(undefined8 *)(psVar11 + 4);
        break;
      case 'q':
        psVar12 = psVar11 + 4;
        if (psVar13 < psVar12) goto LAB_7ff7c8fcc0ea;
        puVar4 = puVar15 + 1;
        puVar15 = puVar15 + 1;
        *(undefined8 *)*puVar4 = *(undefined8 *)psVar11;
        break;
      case 's':
        if (psVar13 < psVar11 + 1) goto LAB_7ff7c8fcc0ea;
        sVar2 = *psVar11;
        puVar5 = (undefined2 *)puVar15[1];
        sVar3 = *(short *)(puVar15 + 2);
        puVar15 = puVar15 + 2;
        *puVar5 = 0;
        if (sVar2 < 0) {
          pwVar17 = L"length underflow";
          uVar16 = 0x10c;
          goto LAB_7ff7c8fcc052;
        }
        if ((int)sVar3 < sVar2 + 1) {
          pwVar17 = L"string buffer is too small";
          uVar16 = 0x111;
          goto LAB_7ff7c8fcc052;
        }
        psVar12 = psVar11 + (longlong)sVar2 + 1;
        if (psVar13 < psVar12) {
          pwVar17 = L"length overflow";
          uVar16 = 0x116;
          goto LAB_7ff7c8fcc024;
        }
        FUN_7ff7c8fd9012();
        puVar5[sVar2] = 0;
      }
      pcVar14 = pcVar14 + 1;
      psVar11 = psVar12;
    } while (*pcVar14 != '\0');
  }
  return (longlong)psVar12 - (longlong)param_1 & 0xffff;
}



// ===== sub_4C190  FUN_7ff7c8fcc190  size=261 =====

undefined8 FUN_7ff7c8fcc190(longlong param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  int iVar3;
  undefined1 local_res10 [8];
  uint local_res20 [2];
  int local_28 [4];
  
  if (param_2 != (longlong *)0x0) {
    local_res10[0] = 0;
    for (; param_1 != 0; param_1 = *(longlong *)(param_1 + 0xfd0)) {
      if (*(longlong *)(param_1 + 0xfc8) == 0) {
        local_res20[0] = 0xfa2;
        iVar3 = (int)*(short *)(param_1 + 0x20);
        if (param_3 != (longlong *)0x0) {
          local_28[0] = iVar3 + -2;
          iVar1 = (**(code **)(*param_3 + 8))(param_3,param_1 + 0x22,local_28,local_res10);
          if (iVar1 == 0) {
            iVar3 = local_28[0] + 2;
          }
        }
        iVar3 = (**(code **)(*param_2 + 0x20))
                          (param_2,param_1 + 0x1e,local_res20,iVar3,local_res10[0]);
        if (iVar3 != 0) {
          uVar2 = FUN_7ff7c8fc3dd0(0,L"source\\PacketBuffer.cpp",0x3c7,
                                   L"PacketBuffer, cannot ecrypt packet, error-code:%d",(char)iVar3)
          ;
          return uVar2 & 0xffffffffffffff00;
        }
        in_RAX = (ulonglong)local_res20[0];
        *(longlong *)(param_1 + 0xfc8) = param_1 + 0x1e;
        *(uint *)(param_1 + 0xfc0) = local_res20[0];
      }
    }
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}



// ===== sub_4C2C0  FUN_7ff7c8fcc2c0  size=200 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7c8fcc2c0(uint *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*(longlong *)(param_1 + 2) == 0) {
    if (*param_1 != 0) {
      FUN_7ff7c8fc3dd0(0,L"source\\PacketBuffer.cpp",0x407,&DAT_7ff7c9005c70,(char)*param_1);
      FUN_7ff7c8fc3160(0x7ff7c9005a18,0x407,&DAT_7ff7c9005c70,(ulonglong)*param_1);
    }
    puVar2 = FUN_7ff7c8fcc5b0();
    *param_1 = 0x10;
    *(undefined8 **)(param_1 + 2) = puVar2;
  }
  puVar2 = *(undefined8 **)(param_1 + 2);
  uVar1 = puVar2[0x1fa];
  *param_1 = *param_1 - 1;
  *(undefined8 *)(param_1 + 2) = uVar1;
  puVar2[0x1fa] = 0;
  LOCK();
  *(int *)((longlong)puVar2 + 0xc) = *(int *)((longlong)puVar2 + 0xc) + 1;
  UNLOCK();
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  puVar2[2] = 0;
  *puVar2 = &PTR_FUN_7ff7c9005cf0;
  *(undefined4 *)(puVar2 + 1) = 0x50a;
  *(undefined4 *)(puVar2 + 0x1f8) = 0;
  puVar2[0x1f9] = 0;
  puVar2[3] = 0;
  *(undefined2 *)(puVar2 + 4) = 0;
  puVar2[0x1fa] = 0;
  LOCK();
  _DAT_7ff7c90167c0 = _DAT_7ff7c90167c0 + 1;
  UNLOCK();
  return puVar2;
}



// ===== sub_4C390  FUN_7ff7c8fcc390  size=251 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fcc390(int *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  int iVar5;
  undefined8 *puVar6;
  
  LOCK();
  _DAT_7ff7c90167c0 = _DAT_7ff7c90167c0 + -1;
  UNLOCK();
  (**(code **)*param_2)(param_2,0);
  param_2[0x1fa] = *(undefined8 *)(param_1 + 2);
  *param_1 = *param_1 + 1;
  *(undefined8 **)(param_1 + 2) = param_2;
  if (0x40 < *param_1) {
    puVar6 = (undefined8 *)0x0;
    if (0 < *param_1 / 2) {
      uVar4 = (ulonglong)(uint)(*param_1 / 2);
      do {
        puVar6 = param_2;
        uVar4 = uVar4 - 1;
        param_2 = (undefined8 *)puVar6[0x1fa];
      } while (uVar4 != 0);
    }
    puVar6[0x1fa] = 0;
    iVar5 = 1;
    *param_1 = *param_1 / 2;
    plVar1 = param_2 + 0x1fa;
    lVar2 = *plVar1;
    puVar6 = param_2;
    while (lVar2 != 0) {
      puVar6 = (undefined8 *)*plVar1;
      iVar5 = iVar5 + 1;
      plVar1 = puVar6 + 0x1fa;
      lVar2 = *plVar1;
    }
    (*(code *)0x7ffe26c0d780)(&DAT_7ff7c90173c0);
    _DAT_7ff7c9016750 = _DAT_7ff7c9016750 + iVar5;
    puVar3 = param_2;
    puVar6[0x1fa] = DAT_7ff7c9016748;
    DAT_7ff7c9016748 = puVar3;
    (*(code *)0x7ffe26c0d880)(&DAT_7ff7c90173c0);
  }
  return;
}



// ===== sub_4C490  FUN_7ff7c8fcc490  size=107 =====

void FUN_7ff7c8fcc490(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    puVar2 = (undefined4 *)
             (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                       (&PTR_PTR_7ff7c90154c0,0x10,L"source\\PacketBuffer.cpp",0x448);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      *(undefined8 *)(puVar2 + 2) = 0;
    }
    *(undefined4 **)(lVar1 + 0x38) = puVar2;
  }
  FUN_7ff7c8fcc500();
  return;
}



// ===== sub_4C500  FUN_7ff7c8fcc500  size=164 =====

void FUN_7ff7c8fcc500(void)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (DAT_7ff7c9016740 == (ulonglong *)0x0) {
    uVar3 = 0x400;
    do {
      uVar3 = uVar3 * 2;
    } while (uVar3 < 0xfd8);
    puVar1 = (ulonglong *)
             (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                       (&PTR_PTR_7ff7c90154c0,0x48,L"source\\PacketBuffer.cpp",0x460);
    if (puVar1 == (ulonglong *)0x0) {
      puVar1 = (ulonglong *)0x0;
    }
    else {
      (*(code *)0x7ffe26cd9ee0)(puVar1 + 4);
      uVar2 = (ulonglong)DAT_7ff7c901634c;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[1] = uVar2;
    }
    DAT_7ff7c9016740 = puVar1;
    FUN_7ff7c8fd15f0(puVar1,uVar3);
  }
  return;
}



// ===== sub_4C5B0  FUN_7ff7c8fcc5b0  size=387 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7c8fcc5b0(void)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  (*(code *)0x7ffe26c0d780)(&DAT_7ff7c90173c0);
  puVar5 = DAT_7ff7c9016748;
  puVar6 = (undefined8 *)0x0;
  for (iVar3 = 0; (DAT_7ff7c9016748 != (undefined8 *)0x0 && (iVar3 < 0x10)); iVar3 = iVar3 + 1) {
    puVar6 = DAT_7ff7c9016748;
    DAT_7ff7c9016748 = (undefined8 *)DAT_7ff7c9016748[0x1fa];
  }
  _DAT_7ff7c9016750 = _DAT_7ff7c9016750 - iVar3;
  if (DAT_7ff7c9016748 != (undefined8 *)0x0) {
    puVar6[0x1fa] = 0;
  }
  (*(code *)0x7ffe26c0d880)(&DAT_7ff7c90173c0);
  if (iVar3 < 0x10) {
    uVar7 = (ulonglong)(0x10 - iVar3);
    do {
      plVar1 = DAT_7ff7c9016740;
      (*(code *)0x7ffe26c0d780)(DAT_7ff7c9016740 + 4);
      if ((ulonglong)plVar1[3] <= (ulonglong)plVar1[2]) {
        lVar2 = (*(code *)0x7ffe253d3d40)(0,plVar1[1],0x3000,4);
        plVar1[2] = lVar2;
        plVar1[3] = lVar2 + plVar1[1];
      }
      puVar4 = (undefined8 *)plVar1[2];
      plVar1[2] = (longlong)puVar4 + *plVar1;
      (*(code *)0x7ffe26c0d880)(plVar1 + 4);
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        *(undefined4 *)((longlong)puVar4 + 0xc) = 1;
        puVar4[2] = 0;
        *puVar4 = &PTR_FUN_7ff7c9005cf0;
        *(undefined4 *)(puVar4 + 1) = 0x50a;
        *(undefined4 *)(puVar4 + 0x1f8) = 0;
        puVar4[0x1f9] = 0;
        puVar4[3] = 0;
        *(undefined2 *)(puVar4 + 4) = 0;
        puVar4[0x1fa] = 0;
      }
      LOCK();
      *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + -1;
      UNLOCK();
      if (puVar6 == (undefined8 *)0x0) {
        puVar5 = puVar4;
      }
      else {
        puVar6[0x1fa] = puVar4;
      }
      LOCK();
      _DAT_7ff7c9016780 = _DAT_7ff7c9016780 + 1;
      UNLOCK();
      uVar7 = uVar7 - 1;
      puVar6 = puVar4;
    } while (uVar7 != 0);
  }
  return puVar5;
}


