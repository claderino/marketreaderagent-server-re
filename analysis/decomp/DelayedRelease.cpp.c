// #### module: DelayedRelease.cpp   (26 functions) ####

// ===== sub_353A0  FUN_7ff7c8fb53a0  size=67 =====

void FUN_7ff7c8fb53a0(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                     undefined1 param_5)

{
  (**(code **)*param_1)(param_1,0);
  FUN_7ff7c8f81c10(0x7ff7c9017090,param_2,param_3,param_4 & 0xffffffff,param_5);
  return;
}



// ===== sub_353F0  FUN_7ff7c8fb53f0  size=130 =====

undefined8 * FUN_7ff7c8fb53f0(undefined8 *param_1)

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
  *param_1 = &PTR_FUN_7ff7c8fff7e8;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return param_1;
}



// ===== sub_35480  FUN_7ff7c8fb5480  size=107 =====

undefined8 * FUN_7ff7c8fb5480(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fff7e8;
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0xb],L"Source\\UpdateBidPriceJob.cpp",0x45);
  }
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_4D3B0  FUN_7ff7c8fcd3b0  size=295 =====

ulonglong FUN_7ff7c8fcd3b0(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff7c9016568 + 0x18))
                     (DAT_7ff7c9016568,0x30,L"source\\DelayedRelease.cpp");
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = FUN_7ff7c8fc3dd0(0,L"source\\DelayedRelease.cpp",0x29,
                             L"[delayed release], allocation failed, callback:%p, ref1:%p, ref2:%p, ref3:%p"
                             ,0x70);
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  else {
    puVar1[1] = param_2;
    puVar1[3] = param_3;
    puVar1[4] = param_4;
    puVar1[2] = FUN_7ff7c8fcb170;
    puVar1[5] = 0;
    if (param_3 != 0) {
      FUN_7ff7c8f82260(param_3,L"source\\DelayedRelease.cpp",0x33);
    }
    if (param_4 != 0) {
      FUN_7ff7c8f82260(param_4,L"source\\DelayedRelease.cpp",0x34);
    }
    *puVar1 = 0;
    (*(code *)0x7ffe26c0d780)(param_1);
    if (*(longlong *)(param_1 + 0x28) == 0) {
      *(undefined8 **)(param_1 + 0x28) = puVar1;
    }
    if (*(undefined8 **)(param_1 + 0x30) != (undefined8 *)0x0) {
      **(undefined8 **)(param_1 + 0x30) = puVar1;
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    *(undefined8 **)(param_1 + 0x30) = puVar1;
    uVar3 = (*(code *)0x7ffe26c0d880)(param_1);
    uVar2 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  return uVar2;
}



// ===== sub_4D4E0  FUN_7ff7c8fcd4e0  size=345 =====

void FUN_7ff7c8fcd4e0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  int iVar5;
  
  uVar4 = 0;
  plVar3 = (longlong *)0x0;
  (*(code *)0x7ffe26c0d780)();
  if ((*(longlong *)(param_1 + 0x40) != 0) &&
     (param_2 - *(longlong *)(param_1 + 0x40) <= (longlong)*(int *)(param_1 + 0x48)))
  goto LAB_7ff7c8fcd583;
  iVar5 = 0;
  plVar2 = (longlong *)0x0;
  if (*(longlong *)(param_1 + 0x28) == 0) {
LAB_7ff7c8fcd57b:
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  else {
    do {
      plVar1 = *(longlong **)(param_1 + 0x28);
      if ((param_2 - plVar1[1] <= (longlong)*(int *)(param_1 + 0x4c)) || (0x7ffffffe < iVar5))
      break;
      if (plVar3 == (longlong *)0x0) {
        plVar3 = plVar1;
      }
      *(longlong *)(param_1 + 0x28) = *plVar1;
      *plVar1 = 0;
      if (plVar2 != (longlong *)0x0) {
        *plVar2 = (longlong)plVar1;
      }
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      iVar5 = iVar5 + 1;
      plVar2 = plVar1;
    } while (*(longlong *)(param_1 + 0x28) != 0);
    if (*(longlong *)(param_1 + 0x28) == 0) goto LAB_7ff7c8fcd57b;
  }
  *(longlong *)(param_1 + 0x40) = param_2;
LAB_7ff7c8fcd583:
  (*(code *)0x7ffe26c0d880)(param_1);
  if (plVar3 != (longlong *)0x0) {
    plVar2 = (longlong *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,0x20,L"source\\DelayedRelease.cpp");
    if (plVar2 != (longlong *)0x0) {
      *(undefined4 *)((longlong)plVar2 + 0xc) = 1;
      *(undefined4 *)(plVar2 + 1) = 10;
      plVar2[2] = 0;
      plVar2[3] = (longlong)plVar3;
      *plVar2 = (longlong)&PTR_FUN_7ff7c9005fb0;
      if (DAT_7ff7c9016700 != 0) {
        uVar4 = *(undefined8 *)(DAT_7ff7c9016700 + 0xd8);
      }
      iVar5 = (*(code *)0x7ffe253d3d80)(uVar4,0,plVar2,0);
      if (iVar5 != 0) {
        return;
      }
      FUN_7ff7c8f82340(plVar2,L"source\\DelayedRelease.cpp",0x73);
    }
    FUN_7ff7c8fcd680(plVar3);
  }
  return;
}



// ===== sub_4D640  FUN_7ff7c8fcd640  size=63 =====

void FUN_7ff7c8fcd640(longlong param_1)

{
  longlong *plVar1;
  
  (*(code *)0x7ffe26c0d780)();
  plVar1 = *(longlong **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  (*(code *)0x7ffe26c0d880)(param_1);
  FUN_7ff7c8fcd680(plVar1);
  return;
}



// ===== sub_4D680  FUN_7ff7c8fcd680  size=448 =====

void FUN_7ff7c8fcd680(longlong *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  
  if (param_1 != (longlong *)0x0) {
    do {
      plVar5 = (longlong *)*param_1;
      (*(code *)param_1[2])(param_1[3],param_1[4],param_1[5]);
      plVar6 = (longlong *)param_1[3];
      if (plVar6 != (longlong *)0x0) {
        if (*(int *)((longlong)plVar6 + 0xc) < 1) {
          FUN_7ff7c8fc3dd0(0,
                           L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                           ,0xa7,
                           L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                           ,(char)plVar6);
          FUN_7ff7c8fc3160(0x7ff7c8fdebe0,0xa7,
                           L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                           ,plVar6);
        }
        else {
          LOCK();
          piVar1 = (int *)((longlong)plVar6 + 0xc);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          piVar1 = (int *)plVar6[2];
          if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (*(longlong *)(piVar1 + 4) != 0)) {
            LOCK();
            piVar2 = piVar1 + 1;
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + 1;
            UNLOCK();
            iVar7 = iVar4 + 1;
            if ((0 < iVar7) && (iVar7 <= piVar1[2])) {
              puVar9 = (undefined8 *)((longlong)iVar4 * 0x20 + *(longlong *)(piVar1 + 4));
              *puVar9 = DAT_7ff7c90166f8;
              uVar8 = (*(code *)0x7ffe253b8620)();
              puVar9[1] = L"source\\DelayedRelease.cpp";
              *(undefined4 *)(puVar9 + 2) = 0xbd;
              *(short *)(puVar9 + 3) = (short)(iVar3 + -1);
              *(undefined1 *)((longlong)puVar9 + 0x1a) = 2;
              *(undefined4 *)((longlong)puVar9 + 0x14) = uVar8;
            }
          }
          if (iVar3 + -1 == 0) {
            (**(code **)(*plVar6 + 8))(plVar6,L"source\\DelayedRelease.cpp",0xbd);
          }
        }
      }
      if ((longlong *)param_1[4] != (longlong *)0x0) {
        FUN_7ff7c8f82340((longlong *)param_1[4],L"source\\DelayedRelease.cpp",0xbe);
      }
      if ((longlong *)param_1[5] != (longlong *)0x0) {
        FUN_7ff7c8f82340((longlong *)param_1[5],L"source\\DelayedRelease.cpp",0xbf);
      }
      (**(code **)(*DAT_7ff7c9016568 + 0x38))
                (DAT_7ff7c9016568,param_1,L"source\\DelayedRelease.cpp",0xc1);
      param_1 = plVar5;
    } while (plVar5 != (longlong *)0x0);
  }
  return;
}



// ===== sub_4D840  FUN_7ff7c8fcd840  size=33 =====

undefined8 * FUN_7ff7c8fcd840(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9005fb0;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_4D870  FUN_7ff7c8fcd870  size=47 =====

undefined4 FUN_7ff7c8fcd870(longlong *param_1)

{
  int iVar1;
  
  FUN_7ff7c8fcd680((longlong *)param_1[3]);
  iVar1 = FUN_7ff7c8f82340(param_1,L"source\\DelayedRelease.cpp",0xd3);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// ===== sub_4D8A0  FUN_7ff7c8fcd8a0  size=109 =====

undefined8 * FUN_7ff7c8fcd8a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9005ea0;
  (*(code *)0x7ffe253f7010)(param_1 + 0x10,4000);
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  FUN_7ff7c8fd9018();
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0xe] = 0x101010101010101;
  *(undefined4 *)(param_1 + 0xf) = 0x1010101;
  *param_1 = &PTR_FUN_7ff7c9005ff0;
  return param_1;
}



// ===== sub_4D910  FUN_7ff7c8fcd910  size=3 =====

void FUN_7ff7c8fcd910(void)

{
  return;
}



// ===== sub_4D920  FUN_7ff7c8fcd920  size=179 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_7ff7c8fcd920(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined2 local_14;
  ulonglong local_10;
  
  local_10 = DAT_7ff7c9014020 ^ (ulonglong)auStack_48;
  FUN_7ff7c8fcd8a0(param_1);
  *param_1 = &PTR_FUN_7ff7c9006060;
  uVar1 = (*(code *)0x7ffe253dfbe0)();
  *(undefined4 *)(param_1 + 0x18) = 0;
  local_18 = 0;
  local_14 = 0;
  local_28 = 0;
  local_20 = 0;
  param_1[0x17] = uVar1;
  (*(code *)0x7ffe253f7b70)(uVar1,&local_28);
  *(undefined2 *)(param_1 + 0x18) = (undefined2)local_20;
  _DAT_7ff7c901409a = (undefined2)local_20;
  uVar1 = (*(code *)0x7ffe253f7ec0)();
  (*(code *)0x7ffe25fd3610)(uVar1,(longlong)param_1 + 0xc2,0x400);
  return param_1;
}



// ===== sub_4D9E0  FUN_7ff7c8fcd9e0  size=71 =====

undefined8 * FUN_7ff7c8fcd9e0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9006060;
  (*(code *)0x7ffe253f7ca0)(param_1[0x17],*(undefined2 *)(param_1 + 0x18));
  *param_1 = &PTR_FUN_7ff7c9005ea0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 0x10);
  return param_1;
}



// ===== sub_4DA30  FUN_7ff7c8fcda30  size=54 =====

undefined8 FUN_7ff7c8fcda30(undefined4 param_1)

{
  longlong *plVar1;
  char cVar2;
  
  if ((DAT_7ff7c90166f0 != 0) &&
     (plVar1 = *(longlong **)(DAT_7ff7c90166f0 + 8), plVar1 != (longlong *)0x0)) {
    cVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,param_1);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== sub_4DA70  FUN_7ff7c8fcda70  size=29 =====

undefined1 FUN_7ff7c8fcda70(void)

{
  (*(code *)0x7ffe253f7aa0)(FUN_7ff7c8fcda30,1);
  return 1;
}



// ===== sub_4DA90  FUN_7ff7c8fcda90  size=57 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fcda90(longlong param_1)

{
  (*(code *)0x7ffe253f7ca0)(*(undefined8 *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xc0));
  (*(code *)0x7ffe253f7ec0)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_4DAD0  FUN_7ff7c8fcdad0  size=51 =====

void FUN_7ff7c8fcdad0(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  if (param_2 == 0) {
    local_res20 = param_4;
    (*(code *)0x5cbb45b4)(param_3,&local_res20);
    (*(code *)0x5cbb5454)(&DAT_7ff7c9005fe0);
  }
  return;
}



// ===== sub_4DB10  FUN_7ff7c8fcdb10  size=50 =====

undefined8 FUN_7ff7c8fcdb10(undefined8 param_1,uint param_2)

{
  ulonglong in_RAX;
  longlong lVar1;
  
  if (2 < param_2) {
    return in_RAX & 0xffffffffffffff00;
  }
  lVar1 = DAT_7ff7c90166f0;
  if ((DAT_7ff7c90166f0 != 0) && (*(longlong *)(DAT_7ff7c90166f0 + 0x28) != 0)) {
    lVar1 = (*(code *)0x7ffe253f70b0)();
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}



// ===== sub_4DB50  FUN_7ff7c8fcdb50  size=33 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fcdb50(void)

{
  (*(code *)0x7ffe253f7ec0)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_4DB80  FUN_7ff7c8fcdb80  size=232 =====

void FUN_7ff7c8fcdb80(longlong param_1,longlong param_2)

{
  short sVar1;
  ulonglong uVar2;
  short *psVar3;
  undefined4 local_res8 [2];
  
  local_res8[0] = 0;
  do {
    if (param_2 == 0) {
      (*(code *)0x7ffe253f7ca0)(*(undefined8 *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xc0));
      return;
    }
    if (*(char *)(param_2 + 0x8c) == '\0') {
      (*(code *)0x7ffe253f7ca0)
                (*(undefined8 *)(param_1 + 0xb8),
                 *(undefined2 *)(&DAT_7ff7c9014098 + (longlong)*(int *)(param_2 + 0x78) * 2));
      uVar2 = 0xffffffffffffffff;
      psVar3 = (short *)(param_2 + 0x8e);
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
      (*(code *)0x7ffe253f7ad0)
                (*(undefined8 *)(param_1 + 0xb8),(short *)(param_2 + 0x8e),~uVar2 - 1,local_res8,0);
      (*(code *)0x7ffe253f7ad0)(*(undefined8 *)(param_1 + 0xb8),&DAT_7ff7c9005fe0,1,local_res8,0);
    }
    if (*(int *)(param_1 + 8) < 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(longlong *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8);
    }
  } while( true );
}



// ===== sub_4DC70  FUN_7ff7c8fcdc70  size=91 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fcdc70(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5,undefined8 param_6)

{
  (*(code *)0x7ffe253f7ca0)
            (*(undefined8 *)(param_1 + 0xb8),
             *(undefined2 *)(&DAT_7ff7c9014098 + (longlong)param_2 * 2));
  (*(code *)0x5cbb45b4)(param_5,param_6);
  (*(code *)0x5cbb5454)(&DAT_7ff7c9005fe0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_4DCF0  FUN_7ff7c8fcdcf0  size=172 =====

undefined8 * FUN_7ff7c8fcdcf0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  param_1[3] = 0x3c;
  *param_1 = &PTR_FUN_7ff7c90068e8;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  (*(code *)0x7ffe26cd9ee0)(param_1 + 7);
  uVar3 = (*(code *)0x7ffe253f6f90)(0,0,0,0);
  plVar1 = param_1 + 0xc;
  param_1[6] = uVar3;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0xd] = plVar1;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x11] = plVar1;
  puVar2 = param_1 + 0x10;
  *plVar1 = (longlong)puVar2;
  *puVar2 = puVar2;
  plVar1 = param_1 + 0x14;
  puVar2 = param_1 + 0x18;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *puVar2 = puVar2;
  *plVar1 = (longlong)puVar2;
  param_1[0x15] = plVar1;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x19] = plVar1;
  return param_1;
}



// ===== sub_4DDA0  FUN_7ff7c8fcdda0  size=107 =====

undefined8 * FUN_7ff7c8fcdda0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c90068e8;
  FUN_7ff7c8fce0f0(param_1 + 0xc);
  FUN_7ff7c8fce0f0(param_1 + 0x14);
  (*(code *)0x7ffe26cd45b0)(param_1 + 7);
  if (param_1[6] != 0) {
    (*(code *)0x7ffe253f6f10)();
    param_1[6] = 0;
  }
  *param_1 = &PTR_LAB_7ff7c90027e8;
  return param_1;
}



// ===== sub_4DE10  FUN_7ff7c8fcde10  size=104 =====

void FUN_7ff7c8fcde10(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c90068e8;
  FUN_7ff7c8fce0f0(param_1 + 0xc);
  FUN_7ff7c8fce0f0(param_1 + 0x14);
  (*(code *)0x7ffe26cd45b0)(param_1 + 7);
  if (param_1[6] != 0) {
    (*(code *)0x7ffe253f6f10)();
    param_1[6] = 0;
  }
  *param_1 = &PTR_LAB_7ff7c90027e8;
  return;
}



// ===== sub_4DE80  FUN_7ff7c8fcde80  size=270 =====

void FUN_7ff7c8fcde80(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  FUN_7ff7c8fccf50();
  FUN_7ff7c8fcc490();
  if (*(char *)(param_1 + 0x28) != '\0') {
    plVar1 = (longlong *)(param_1 + 0x60);
    lVar2 = param_1 + 0x80;
    do {
      if (*(longlong *)(param_1 + 0x30) != 0) {
        (*(code *)0x7ffe253f7100)(*(longlong *)(param_1 + 0x30),1000);
      }
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
      (*(code *)0x7ffe26c0d780)(param_1 + 0x38);
      if (*plVar1 != lVar2) {
        **(longlong **)(param_1 + 200) = *plVar1;
        *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 200);
        **(longlong **)(param_1 + 0x88) = param_1 + 0xc0;
        *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0x88);
        *(undefined8 *)(param_1 + 0x70) = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(longlong **)(param_1 + 0x68) = plVar1;
        *plVar1 = lVar2;
        *(undefined8 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(longlong **)(param_1 + 0x88) = plVar1;
        *(longlong *)lVar2 = lVar2;
      }
      (*(code *)0x7ffe26c0d880)(param_1 + 0x38);
      FUN_7ff7c8fcdf90((undefined8 *)(param_1 + 0xa0));
      FUN_7ff7c8fce0f0((longlong *)(param_1 + 0xa0));
    } while (*(char *)(param_1 + 0x28) != '\0');
  }
  return;
}



// ===== sub_4DF90  FUN_7ff7c8fcdf90  size=158 =====

void FUN_7ff7c8fcdf90(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  bool bVar7;
  bool bVar8;
  
  puVar1 = (undefined8 *)*param_1;
  do {
    if (puVar1 == param_1 + 4) {
      return;
    }
    puVar2 = (undefined8 *)puVar1[2];
    if ((puVar2 != (undefined8 *)0x0) && (0 < *(int *)(puVar1 + 3))) {
      bVar7 = false;
      iVar3 = 0;
      bVar8 = true;
      lVar4 = 0xd;
      pwVar5 = (wchar_t *)*puVar2;
      pwVar6 = L"cooldown-req";
      do {
        if (lVar4 == 0) break;
        lVar4 = lVar4 + -1;
        bVar7 = (ushort)*pwVar5 < (ushort)*pwVar6;
        bVar8 = *pwVar5 == *pwVar6;
        pwVar5 = pwVar5 + 1;
        pwVar6 = pwVar6 + 1;
      } while (bVar8);
      if (!bVar8) {
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar3 == 0) {
        FUN_7ff7c8fc4c00();
      }
      else {
        bVar7 = false;
        iVar3 = 0;
        bVar8 = true;
        lVar4 = 0xb;
        pwVar5 = (wchar_t *)*puVar2;
        pwVar6 = L"reload-req";
        do {
          if (lVar4 == 0) break;
          lVar4 = lVar4 + -1;
          bVar7 = (ushort)*pwVar5 < (ushort)*pwVar6;
          bVar8 = *pwVar5 == *pwVar6;
          pwVar5 = pwVar5 + 1;
          pwVar6 = pwVar6 + 1;
        } while (bVar8);
        if (!bVar8) {
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        }
        if (iVar3 == 0) {
          FUN_7ff7c8fc4ae0(puVar2,*(int *)(puVar1 + 3));
        }
      }
    }
    puVar1 = (undefined8 *)*puVar1;
  } while( true );
}


