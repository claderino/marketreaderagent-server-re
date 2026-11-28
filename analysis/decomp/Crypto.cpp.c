// #### module: Crypto.cpp   (72 functions) ####

// ===== sub_3E060  FUN_7ff7c8fbe060  size=144 =====

undefined8 * FUN_7ff7c8fbe060(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff7c9001768;
  (*(code *)0x7ffe26cd9ee0)(param_1 + 1);
  param_1[8] = 0;
  uVar1 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                    (DAT_7ff7c9016568,0x30,
                     L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                     ,0x3c,uVar1);
  param_1[7] = uVar1;
  *(undefined8 *)uVar1 = uVar1;
  *(undefined8 *)(param_1[7] + 8) = param_1[7];
  *(undefined8 *)(param_1[7] + 0x10) = param_1[7];
  *(undefined1 *)(param_1[7] + 0x28) = 1;
  *(undefined1 *)(param_1[7] + 0x29) = 1;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  return param_1;
}



// ===== sub_3E0F0  FUN_7ff7c8fbe0f0  size=23 =====

undefined8 * FUN_7ff7c8fbe0f0(undefined8 *param_1)

{
  FUN_7ff7c8fbe110(param_1);
  return param_1;
}



// ===== sub_3E110  FUN_7ff7c8fbe110  size=133 =====

void FUN_7ff7c8fbe110(undefined8 *param_1)

{
  undefined8 local_res18;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff7c9001768;
  FUN_7ff7c8f84e60((longlong)(param_1 + 6),&local_res18,*(longlong **)param_1[7],
                   (longlong *)param_1[7]);
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,param_1[7],
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40,uVar1);
  (*(code *)0x7ffe26cd45b0)(param_1 + 1);
  *param_1 = &PTR_LAB_7ff7c8fe8a80;
  return;
}



// ===== sub_3E1A0  FUN_7ff7c8fbe1a0  size=188 =====

void FUN_7ff7c8fbe1a0(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined1 in_stack_00000028;
  
  plVar4 = (longlong *)**(longlong **)(param_1 + 0x38);
  if (plVar4 != *(longlong **)(param_1 + 0x38)) {
    do {
      if ((longlong *)plVar4[4] != (longlong *)0x0) {
        FUN_7ff7c8f82340((longlong *)plVar4[4],L"Source\\WorldChannel.cpp",0x864);
      }
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        plVar2 = (longlong *)plVar4[2];
        if (*(char *)((longlong)plVar2 + 0x29) == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x29);
          plVar4 = plVar2;
          plVar2 = (longlong *)*plVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar2 + 0x29);
            plVar4 = plVar2;
            plVar2 = (longlong *)*plVar2;
          }
        }
        else {
          cVar1 = *(char *)(plVar4[1] + 0x29);
          plVar3 = (longlong *)plVar4[1];
          plVar2 = plVar4;
          while ((plVar4 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)plVar4[2]))) {
            cVar1 = *(char *)(plVar4[1] + 0x29);
            plVar3 = (longlong *)plVar4[1];
            plVar2 = plVar4;
          }
        }
      }
    } while (plVar4 != *(longlong **)(param_1 + 0x38));
  }
  FUN_7ff7c8fc3dd0(1,L"Source\\WorldChannel.cpp",0x867,
                   L"[worldmgr], world session manager finalized",in_stack_00000028);
  return;
}



// ===== sub_3F690  FUN_7ff7c8fbf690  size=62 =====

void FUN_7ff7c8fbf690(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,*param_1,
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== sub_3F6D0  FUN_7ff7c8fbf6d0  size=86 =====

void FUN_7ff7c8fbf6d0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(longlong *)(param_2 + 0x10) = *plVar1;
  if (*(char *)(*plVar1 + 0x29) == '\0') {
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



// ===== sub_3F730  FUN_7ff7c8fbf730  size=90 =====

void FUN_7ff7c8fbf730(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = *(longlong *)(lVar1 + 0x10);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x29) == '\0') {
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



// ===== sub_3F7B0  FUN_7ff7c8fbf7b0  size=180 =====

void FUN_7ff7c8fbf7b0(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar2 = param_1[1] - *param_1;
  lVar2 = lVar2 / 6 + (lVar2 >> 0x3f);
  uVar4 = (lVar2 >> 1) - (lVar2 >> 0x3f);
  if (0x1555555555555554 < uVar4) {
    (*(code *)0x5c65f96c)("vector<T> too long");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar4 = uVar4 + 1;
  uVar3 = (param_1[2] - *param_1) / 0xc;
  if (uVar3 < uVar4) {
    if (0x1555555555555555 - (uVar3 >> 1) < uVar3) {
      uVar3 = 0;
      if (uVar4 != 0) {
        uVar3 = uVar4;
      }
      FUN_7ff7c8fbf870(param_1,uVar3);
      return;
    }
    uVar3 = uVar3 + (uVar3 >> 1);
    if (uVar3 < uVar4) {
      uVar3 = uVar4;
    }
    FUN_7ff7c8fbf870(param_1,uVar3);
  }
  return;
}



// ===== sub_3F870  FUN_7ff7c8fbf870  size=286 =====

void FUN_7ff7c8fbf870(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined4 *puVar3;
  longlong lVar4;
  
  if (0x1555555555555555 < param_2) {
    (*(code *)0x5c65f96c)("vector<T> too long");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((ulonglong)((param_1[2] - *param_1) / 0xc) < param_2) {
    puVar3 = (undefined4 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,param_2 * 0xc,
                        L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                        ,0x3c,0xfffffffffffffffe);
    FUN_7ff7c8fbfdf0((undefined4 *)*param_1,(undefined4 *)param_1[1],puVar3);
    lVar1 = *param_1;
    lVar4 = (param_1[1] - lVar1) / 6 + (param_1[1] - lVar1 >> 0x3f);
    if (lVar1 != 0) {
      (**(code **)(*DAT_7ff7c9016568 + 0x38))
                (DAT_7ff7c9016568,lVar1,
                 L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
    param_1[2] = (longlong)(puVar3 + param_2 * 3);
    param_1[1] = (longlong)(puVar3 + ((lVar4 >> 1) - (lVar4 >> 0x3f)) * 3);
    *param_1 = (longlong)puVar3;
  }
  return;
}



// ===== sub_3F990  FUN_7ff7c8fbf990  size=299 =====

undefined8 * FUN_7ff7c8fbf990(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  bool bVar6;
  longlong *plVar7;
  undefined8 local_res8;
  
  plVar7 = *(longlong **)(param_1 + 8);
  bVar6 = true;
  if (*(char *)(plVar7[1] + 0x29) == '\0') {
    plVar4 = (longlong *)plVar7[1];
    do {
      plVar7 = plVar4;
      bVar6 = (short)param_3[3] < (short)plVar7[3];
      if (bVar6) {
        plVar4 = (longlong *)*plVar7;
      }
      else {
        plVar4 = (longlong *)plVar7[2];
      }
    } while (*(char *)((longlong)plVar4 + 0x29) == '\0');
  }
  plVar4 = plVar7;
  if (bVar6 != false) {
    if (plVar7 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar6 = true;
      goto LAB_7ff7c8fbf9f8;
    }
    if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
      plVar4 = (longlong *)*plVar7;
      if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
        cVar1 = *(char *)(plVar4[2] + 0x29);
        plVar3 = (longlong *)plVar4[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar3[2] + 0x29);
          plVar4 = plVar3;
          plVar3 = (longlong *)plVar3[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar7[1] + 0x29);
        plVar3 = (longlong *)plVar7[1];
        plVar4 = plVar7;
        while ((plVar2 = plVar3, cVar1 == '\0' && (plVar4 == (longlong *)*plVar2))) {
          cVar1 = *(char *)(plVar2[1] + 0x29);
          plVar3 = (longlong *)plVar2[1];
          plVar4 = plVar2;
        }
        if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
          plVar4 = plVar2;
        }
      }
    }
    else {
      plVar4 = (longlong *)plVar7[2];
    }
  }
  if ((short)param_3[3] <= (short)plVar4[3]) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_3,
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    *param_2 = plVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff7c8fbf9f8:
  puVar5 = FUN_7ff7c8fbfac0(param_1,&local_res8,bVar6,plVar7,param_3);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar5;
  return param_2;
}



// ===== sub_3FAC0  FUN_7ff7c8fbfac0  size=674 =====

undefined8 *
FUN_7ff7c8fbfac0(longlong param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
                longlong *param_5)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (0xffffffffffffffd < *(ulonglong *)(param_1 + 0x10)) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_5,
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    (*(code *)0x5c65f96c)("map/set<T> too long");
    pcVar3 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar3)();
    return puVar4;
  }
  *(ulonglong *)(param_1 + 0x10) = *(ulonglong *)(param_1 + 0x10) + 1;
  param_5[1] = (longlong)param_4;
  if (param_4 == *(undefined8 **)(param_1 + 8)) {
    (*(undefined8 **)(param_1 + 8))[1] = param_5;
    **(undefined8 **)(param_1 + 8) = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_5;
      if (param_4 == (undefined8 *)**(longlong **)(param_1 + 8)) {
        **(longlong **)(param_1 + 8) = (longlong)param_5;
      }
      goto LAB_7ff7c8fbfb5e;
    }
    param_4[2] = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_7ff7c8fbfb5e;
  }
  *(longlong **)(lVar5 + 0x10) = param_5;
LAB_7ff7c8fbfb5e:
  cVar1 = *(char *)(param_5[1] + 0x28);
  plVar7 = param_5;
  do {
    if (cVar1 != '\0') {
      lVar5 = *(longlong *)(param_1 + 8);
      *param_2 = param_5;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x28) = 1;
      return param_2;
    }
    plVar6 = (longlong *)plVar7[1];
    plVar8 = (longlong *)plVar6[1];
    if (plVar6 == (longlong *)*plVar8) {
      lVar5 = plVar8[2];
      if (*(char *)(lVar5 + 0x28) == '\0') goto LAB_7ff7c8fbfc62;
      if (plVar7 == (longlong *)plVar6[2]) {
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x29) == '\0') {
          *(longlong **)(*plVar7 + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar7;
        }
        else {
          plVar8 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)*plVar8) {
            *plVar8 = (longlong)plVar7;
          }
          else {
            plVar8[2] = (longlong)plVar7;
          }
        }
        *plVar7 = (longlong)plVar6;
        plVar6[1] = (longlong)plVar7;
        plVar7 = plVar6;
      }
      *(undefined1 *)(plVar7[1] + 0x28) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
      plVar6 = *(longlong **)(plVar7[1] + 8);
      plVar8 = (longlong *)*plVar6;
      *plVar6 = plVar8[2];
      if (*(char *)(plVar8[2] + 0x29) == '\0') {
        *(longlong **)(plVar8[2] + 8) = plVar6;
      }
      plVar8[1] = plVar6[1];
      if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
        *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        plVar8[2] = (longlong)plVar6;
      }
      else {
        plVar2 = (longlong *)plVar6[1];
        if (plVar6 == (longlong *)plVar2[2]) {
          plVar2[2] = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
        else {
          *plVar2 = (longlong)plVar8;
          plVar8[2] = (longlong)plVar6;
        }
      }
LAB_7ff7c8fbfd38:
      plVar6[1] = (longlong)plVar8;
    }
    else {
      lVar5 = *plVar8;
      if (*(char *)(lVar5 + 0x28) != '\0') {
        if (plVar7 == (longlong *)*plVar6) {
          lVar5 = *plVar6;
          *plVar6 = *(longlong *)(lVar5 + 0x10);
          if (*(char *)(*(longlong *)(lVar5 + 0x10) + 0x29) == '\0') {
            *(longlong **)(*(longlong *)(lVar5 + 0x10) + 8) = plVar6;
          }
          *(longlong *)(lVar5 + 8) = plVar6[1];
          if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
            *(longlong *)(*(longlong *)(param_1 + 8) + 8) = lVar5;
          }
          else {
            plVar7 = (longlong *)plVar6[1];
            if (plVar6 == (longlong *)plVar7[2]) {
              plVar7[2] = lVar5;
            }
            else {
              *plVar7 = lVar5;
            }
          }
          *(longlong **)(lVar5 + 0x10) = plVar6;
          plVar6[1] = lVar5;
          plVar7 = plVar6;
        }
        *(undefined1 *)(plVar7[1] + 0x28) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
        plVar6 = *(longlong **)(plVar7[1] + 8);
        plVar8 = (longlong *)plVar6[2];
        plVar6[2] = *plVar8;
        if (*(char *)(*plVar8 + 0x29) == '\0') {
          *(longlong **)(*plVar8 + 8) = plVar6;
        }
        plVar8[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*(longlong *)(param_1 + 8) + 8)) {
          *(longlong **)(*(longlong *)(param_1 + 8) + 8) = plVar8;
        }
        else {
          puVar4 = (undefined8 *)plVar6[1];
          if (plVar6 == (longlong *)*puVar4) {
            *puVar4 = plVar8;
          }
          else {
            puVar4[2] = plVar8;
          }
        }
        *plVar8 = (longlong)plVar6;
        goto LAB_7ff7c8fbfd38;
      }
LAB_7ff7c8fbfc62:
      *(undefined1 *)(plVar6 + 5) = 1;
      *(undefined1 *)(lVar5 + 0x28) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x28) = 0;
      plVar7 = *(longlong **)(plVar7[1] + 8);
    }
    cVar1 = *(char *)(plVar7[1] + 0x28);
  } while( true );
}



// ===== sub_3FD70  FUN_7ff7c8fbfd70  size=127 =====

undefined8 * FUN_7ff7c8fbfd70(longlong param_1,undefined2 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)
           (**(code **)(*DAT_7ff7c9016568 + 0x18))
                     (DAT_7ff7c9016568,0x30,
                      L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,0xfffffffffffffffe);
  *puVar2 = *(undefined8 *)(param_1 + 8);
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar2 + 5) = 0;
  uVar1 = *(undefined8 *)(param_2 + 4);
  if (puVar2 + 3 != (undefined8 *)0x0) {
    *(undefined2 *)(puVar2 + 3) = *param_2;
    puVar2[4] = uVar1;
  }
  return puVar2;
}



// ===== sub_3FDF0  FUN_7ff7c8fbfdf0  size=63 =====

undefined4 * FUN_7ff7c8fbfdf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 3;
  }
  return param_3;
}



// ===== sub_3FE30  FUN_7ff7c8fbfe30  size=22 =====

longlong FUN_7ff7c8fbfe30(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) == 0) {
    return 0;
  }
  return (longlong)**(short **)(param_1 + 8) + (longlong)*(short **)(param_1 + 8);
}



// ===== sub_3FE60  FUN_7ff7c8fbfe60  size=394 =====

void FUN_7ff7c8fbfe60(longlong *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  int iVar9;
  
  plVar5 = (longlong *)param_1[2];
  while (plVar5 != (longlong *)0x0) {
    param_1[2] = plVar5[0x1fa];
    if (*(int *)((longlong)plVar5 + 0xc) < 1) {
      FUN_7ff7c8fc3dd0(0,
                       L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                       ,0xa7,
                       L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                       ,(char)plVar5);
      FUN_7ff7c8fc3160(0x7ff7c8fdebe0,0xa7,
                       L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                       ,plVar5);
    }
    else {
      LOCK();
      piVar1 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      piVar1 = (int *)plVar5[2];
      iVar9 = iVar3 + -1;
      if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (*(longlong *)(piVar1 + 4) != 0)) {
        LOCK();
        piVar2 = piVar1 + 1;
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + 1;
        UNLOCK();
        iVar6 = iVar4 + 1;
        if ((0 < iVar6) && (iVar6 <= piVar1[2])) {
          puVar8 = (undefined8 *)((longlong)iVar4 * 0x20 + *(longlong *)(piVar1 + 4));
          *puVar8 = DAT_7ff7c90166f8;
          uVar7 = (*(code *)0x7ffe253b8620)();
          puVar8[1] = L"source\\Packet.cpp";
          *(undefined4 *)(puVar8 + 2) = 0x23;
          *(short *)(puVar8 + 3) = (short)iVar9;
          *(undefined1 *)((longlong)puVar8 + 0x1a) = 2;
          *(undefined4 *)((longlong)puVar8 + 0x14) = uVar7;
        }
      }
      if (iVar9 == 0) {
        (**(code **)(*plVar5 + 8))(plVar5,L"source\\Packet.cpp",iVar3 + 0x22);
      }
    }
    plVar5 = (longlong *)param_1[2];
  }
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
  }
  return;
}



// ===== sub_3FFF0  FUN_7ff7c8fbfff0  size=146 =====

longlong FUN_7ff7c8fbfff0(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  undefined8 *puVar3;
  
  lVar1 = param_1[1];
  puVar3 = FUN_7ff7c8fcc2c0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x38));
  if (param_1[2] == 0) {
    param_1[2] = (longlong)puVar3;
  }
  else {
    *(undefined8 **)(param_1[3] + 0xfd0) = puVar3;
  }
  param_1[3] = (longlong)puVar3;
  param_1[1] = (longlong)(puVar3 + 4);
  *(undefined2 *)(puVar3 + 4) = 2;
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != (undefined8 *)0x0) {
    cVar2 = (**(code **)*puVar3)(puVar3,lVar1,param_1[1]);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return (longlong)*(short *)param_1[1] + param_1[1];
}



// ===== sub_411A0  FUN_7ff7c8fc11a0  size=71 =====

undefined8 * FUN_7ff7c8fc11a0(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff7c9001f60;
  if (param_1[3] != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[3],L"source\\PacketUtil.cpp",0x12e);
    param_1[3] = 0;
  }
  return param_1;
}



// ===== sub_41210  FUN_7ff7c8fc1210  size=271 =====

ulonglong FUN_7ff7c8fc1210(longlong *param_1,undefined8 param_2,short param_3)

{
  short sVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[3] == 0) {
    *(undefined4 *)(param_1 + 4) = 4000;
    lVar2 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                      (DAT_7ff7c9016568,4000,L"source\\PacketUtil.cpp",0x14b);
    param_1[3] = lVar2;
  }
  if (param_1[1] != param_1[3]) {
    param_1[1] = param_1[3];
    *(undefined4 *)(param_1 + 2) = 0;
  }
  uVar3 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3);
  sVar1 = (short)uVar3;
  if (sVar1 < 0) {
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    iVar5 = (int)param_1[4];
    iVar6 = (int)param_3 - (int)sVar1;
    if (iVar5 - (int)param_1[2] < iVar6) {
      do {
        iVar5 = iVar5 * 2;
      } while (iVar5 - (int)param_1[2] < iVar6);
      *(int *)(param_1 + 4) = iVar5;
      lVar2 = (**(code **)(*DAT_7ff7c9016568 + 0x28))
                        (DAT_7ff7c9016568,param_1[3],(longlong)iVar5,L"source\\PacketUtil.cpp",0x15a
                        );
      param_1[3] = lVar2;
      param_1[1] = lVar2;
    }
    uVar4 = FUN_7ff7c8fd9012();
    *(int *)(param_1 + 2) = (int)param_1[2] + ((int)param_3 - (int)sVar1);
    uVar3 = CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  return uVar3;
}



// ===== sub_41550  FUN_7ff7c8fc1550  size=38 =====

void FUN_7ff7c8fc1550(void)

{
  (*(code *)0x5cbb429c)();
  return;
}



// ===== sub_41590  FUN_7ff7c8fc1590  size=373 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc1590(undefined8 param_1)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  short *psVar5;
  undefined1 auStack_8b8 [32];
  short *local_898;
  undefined1 *local_890;
  undefined8 local_888;
  undefined1 *local_880;
  undefined8 local_878;
  short local_868 [8];
  short local_858 [263];
  short asStack_64a [265];
  undefined1 local_438 [528];
  undefined1 local_228 [528];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_8b8;
  local_880 = local_438;
  local_878 = 0x104;
  local_890 = local_228;
  local_888 = 0x104;
  local_898 = (short *)0x104;
  (*(code *)0x5cbf85bc)(param_1,local_868,3,asStack_64a + 1);
  lVar3 = -1;
  psVar5 = local_868;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  if (lVar3 == -2) {
    (*(code *)0x7ffe253dec70)(0x104,local_858);
    uVar4 = 0xffffffffffffffff;
    psVar5 = local_858;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    (*(code *)0x5cbb6b24)(local_858,&DAT_7ff7c9001fa4,0x104 - (~uVar4 - 1));
    uVar4 = 0xffffffffffffffff;
    psVar5 = local_858;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    (*(code *)0x5cbb6b24)
              (local_858,u_D__log_MarketReaderAgent_fatal__7ff7c9016140,0x104 - (~uVar4 - 1));
    FUN_7ff7c8fc1590(local_858);
  }
  else {
    lVar3 = -1;
    psVar5 = asStack_64a;
    do {
      psVar5 = psVar5 + 1;
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
    } while (*psVar5 != 0);
    iVar2 = ~(uint)lVar3 - 1;
    if (1 < iVar2) {
      asStack_64a[iVar2] = 0;
      local_898 = asStack_64a + 1;
      FUN_7ff7c8fc1550();
      FUN_7ff7c8fc1590(local_858);
      (*(code *)0x7ffe253f7180)(local_858,0);
    }
  }
  return;
}



// ===== sub_41710  FUN_7ff7c8fc1710  size=301 =====

char * FUN_7ff7c8fc1710(uint param_1)

{
  if (param_1 < 0xc0000006) {
    if (param_1 == 0xc0000005) {
      return "ACCESS_VIOLATION";
    }
    if (param_1 == 0x80000001) {
      return "GUARD_PAGE";
    }
    if (param_1 == 0x80000002) {
      return "DATATYPE_MISALIGNMENT";
    }
    if (param_1 == 0x80000003) {
      return "BREAKPOINT";
    }
    if (param_1 == 0x80000004) {
      return "SINGLE_STEP";
    }
  }
  else if (param_1 < 0xc0010000) {
    if (param_1 == 0xc000ffff) {
      return "USER_ASSERT_FAILED";
    }
    switch(param_1) {
    case 0xc0000006:
      return "IN_PAGE_ERROR";
    case 0xc0000008:
      return "INVALID_HANDLE";
    case 0xc000001d:
      return "ILLEGAL_INSTRUCTION";
    case 0xc0000025:
      return "NONCONTINUABLE_EXCEPTION";
    case 0xc0000026:
      return "INVALID_DISPOSITION";
    case 0xc000008c:
      return "ARRAY_BOUNDS_EXCEEDED";
    case 0xc000008d:
      return "FLT_DENORMAL_OPERAND";
    case 0xc000008e:
      return "FLT_DIVIDE_BY_ZERO";
    case 0xc000008f:
      return "FLT_INEXACT_RESULT";
    case 0xc0000090:
      return "FLT_INVALID_OPERATION";
    case 0xc0000091:
      return "FLT_OVERFLOW";
    case 0xc0000092:
      return "FLT_STACK_CHECK";
    case 0xc0000093:
      return "FLT_UNDERFLOW";
    case 0xc0000094:
      return "INT_DIVIDE_BY_ZERO";
    case 0xc0000095:
      return "INT_OVERFLOW";
    case 0xc0000096:
      return "PRIV_INSTRUCTION";
    case 0xc00000fd:
      return "STACK_OVERFLOW";
    }
  }
  return "?";
}



// ===== sub_41980  FUN_7ff7c8fc1980  size=427 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc1980(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_8d8 [32];
  undefined8 local_8b8;
  undefined8 local_8b0;
  undefined8 local_8a8;
  undefined8 local_8a0;
  undefined8 local_898;
  undefined8 local_890;
  undefined8 local_888;
  undefined8 local_880;
  undefined4 local_878;
  undefined8 local_870;
  undefined8 local_868;
  undefined8 local_860;
  undefined8 local_858;
  undefined8 local_850;
  undefined8 local_848;
  undefined8 local_840;
  undefined8 local_838;
  undefined1 local_828 [16];
  undefined1 local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_8d8;
  iVar2 = (*(code *)0x5cbb1af4)(local_818,0x800,"\r\n\r\nRegisters:\r\n");
  if (iVar2 != 0) {
    local_8b8 = 0;
    (*(code *)0x7ffe253f7690)(param_1,local_818,iVar2,local_828);
  }
  lVar1 = *(longlong *)(param_2 + 8);
  local_838 = *(undefined8 *)(lVar1 + 0xf0);
  local_840 = *(undefined8 *)(lVar1 + 0xe8);
  local_848 = *(undefined8 *)(lVar1 + 0xe0);
  local_850 = *(undefined8 *)(lVar1 + 0xd8);
  local_858 = *(undefined8 *)(lVar1 + 0xd0);
  local_860 = *(undefined8 *)(lVar1 + 200);
  local_868 = *(undefined8 *)(lVar1 + 0xc0);
  local_870 = *(undefined8 *)(lVar1 + 0xb8);
  local_878 = *(undefined4 *)(lVar1 + 0x44);
  local_880 = *(undefined8 *)(lVar1 + 0xf8);
  local_888 = *(undefined8 *)(lVar1 + 0x98);
  local_890 = *(undefined8 *)(lVar1 + 0xa0);
  local_898 = *(undefined8 *)(lVar1 + 0xb0);
  local_8a0 = *(undefined8 *)(lVar1 + 0xa8);
  local_8a8 = *(undefined8 *)(lVar1 + 0x88);
  local_8b0 = *(undefined8 *)(lVar1 + 0x80);
  local_8b8 = *(undefined8 *)(lVar1 + 0x90);
  iVar2 = (*(code *)0x5cbb1af4)
                    (local_818,0x800,
                     "RAX=%016I64X  RBX=%016I64X  RCX=%016I64X  RDX=%016I64X\r\nRSI=%016I64X  RDI=%016I64X  RBP=%016I64X  RSP=%016I64X\r\nRIP=%016I64X  FLG=%016X   R8=%016I64X   R9=%016I64X\r\nR10=%016I64X  R11=%016I64X  R12=%016I64X  R13=%016I64X\r\nR14=%016I64X  R15=%016I64X\r\n"
                     ,*(undefined8 *)(lVar1 + 0x78));
  if (iVar2 != 0) {
    local_8b8 = 0;
    (*(code *)0x7ffe253f7690)(param_1,local_818,iVar2,local_828);
  }
  return;
}



// ===== sub_41B30  FUN_7ff7c8fc1b30  size=411 =====

bool FUN_7ff7c8fc1b30(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar3 = (*(code *)0x7ffe253df870)(L"dbghelp.dll");
  *(longlong *)(param_1 + 2) = lVar3;
  if (lVar3 != 0) {
    lVar3 = (*(code *)0x7ffe253d3d20)(lVar3,"SymInitialize");
    uVar4 = *(undefined8 *)(param_1 + 2);
    *(longlong *)(param_1 + 4) = lVar3;
    if (lVar3 != 0) {
      lVar3 = (*(code *)0x7ffe253d3d20)(uVar4,"SymCleanup");
      uVar4 = *(undefined8 *)(param_1 + 2);
      *(longlong *)(param_1 + 6) = lVar3;
      if (lVar3 != 0) {
        lVar3 = (*(code *)0x7ffe253d3d20)(uVar4,"StackWalk64");
        uVar4 = *(undefined8 *)(param_1 + 2);
        *(longlong *)(param_1 + 8) = lVar3;
        if (lVar3 != 0) {
          lVar3 = (*(code *)0x7ffe253d3d20)(uVar4,"SymFunctionTableAccess64");
          uVar4 = *(undefined8 *)(param_1 + 2);
          *(longlong *)(param_1 + 10) = lVar3;
          if (lVar3 != 0) {
            lVar3 = (*(code *)0x7ffe253d3d20)(uVar4,"SymGetModuleBase64");
            uVar4 = *(undefined8 *)(param_1 + 2);
            *(longlong *)(param_1 + 0xc) = lVar3;
            if (lVar3 != 0) {
              lVar3 = (*(code *)0x7ffe253d3d20)(uVar4,"SymGetSymFromAddr64");
              uVar4 = *(undefined8 *)(param_1 + 2);
              *(longlong *)(param_1 + 0xe) = lVar3;
              if (lVar3 != 0) {
                lVar3 = (*(code *)0x7ffe253d3d20)(uVar4,"SymGetLineFromAddr64");
                uVar4 = *(undefined8 *)(param_1 + 2);
                *(longlong *)(param_1 + 0x10) = lVar3;
                if (lVar3 != 0) {
                  lVar3 = (*(code *)0x7ffe253d3d20)(uVar4,"SymGetOptions");
                  uVar4 = *(undefined8 *)(param_1 + 2);
                  *(longlong *)(param_1 + 0x12) = lVar3;
                  if (lVar3 != 0) {
                    lVar3 = (*(code *)0x7ffe253d3d20)(uVar4,"SymSetOptions");
                    uVar4 = *(undefined8 *)(param_1 + 2);
                    *(longlong *)(param_1 + 0x14) = lVar3;
                    if (lVar3 != 0) {
                      lVar3 = (*(code *)0x7ffe253d3d20)(uVar4,"MiniDumpWriteDump");
                      *(longlong *)(param_1 + 0x16) = lVar3;
                      if (lVar3 != 0) {
                        uVar1 = (**(code **)(param_1 + 0x12))();
                        *param_1 = uVar1 | 0x14;
                        (**(code **)(param_1 + 0x14))(uVar1 | 0x14);
                        (*(code *)0x7ffe253e3bb0)(param_2);
                        uVar4 = (*(code *)0x7ffe253c4a20)();
                        iVar2 = (**(code **)(param_1 + 4))(uVar4,0,1);
                        return iVar2 != 0;
                      }
                      uVar4 = *(undefined8 *)(param_1 + 2);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    (*(code *)0x7ffe253dc6d0)(uVar4);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return false;
}



// ===== sub_41CD0  FUN_7ff7c8fc1cd0  size=917 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc1cd0(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 auStack_bf8 [32];
  longlong local_bd8;
  undefined8 local_bd0;
  undefined8 local_bc8;
  undefined8 local_bc0;
  undefined8 local_bb8;
  undefined1 local_ba8 [4];
  int local_ba4;
  undefined8 local_ba0;
  undefined8 local_b98;
  undefined8 local_b90;
  undefined8 local_b88;
  undefined8 local_b80;
  longlong local_b78 [2];
  undefined8 local_b68;
  undefined4 local_b5c;
  longlong local_b48;
  undefined4 local_b3c;
  undefined8 local_b38;
  undefined4 local_b2c;
  undefined8 local_b10;
  undefined8 local_b08;
  undefined8 local_b00;
  undefined8 local_af8;
  undefined4 local_a58 [6];
  undefined4 local_a40;
  undefined1 local_a3c [516];
  undefined1 local_838 [2048];
  ulonglong local_38;
  
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_bf8;
  lVar1 = *(longlong *)(param_3 + 8);
  FUN_7ff7c8fd9018();
  local_b68 = *(undefined8 *)(lVar1 + 0xf8);
  local_b5c = 3;
  local_b38 = *(undefined8 *)(lVar1 + 0x98);
  local_b2c = 3;
  local_b48 = *(longlong *)(lVar1 + 0xa0);
  local_b3c = 3;
  iVar2 = (*(code *)0x5cbb1af4)(local_838,0x800,"\r\n\r\nCall Stacks:\r\n");
  if (iVar2 != 0) {
    local_bd8 = 0;
    (*(code *)0x7ffe253f7690)(param_1,local_838,iVar2,local_ba8);
  }
  uVar3 = (*(code *)0x7ffe253c4a20)();
  uVar4 = (*(code *)0x7ffe253c35c0)();
  local_bc0 = *(undefined8 *)(param_2 + 0x30);
  local_bb8 = 0;
  local_bc8 = *(undefined8 *)(param_2 + 0x28);
  local_bd0 = 0;
  local_bd8 = lVar1;
  iVar2 = (**(code **)(param_2 + 0x20))(0x8664,uVar3,uVar4,&local_b68);
  while (((iVar2 != 0 && (local_b48 != 0)) &&
         (lVar5 = (**(code **)(param_2 + 0x30))(uVar3,local_b68), lVar5 != 0))) {
    iVar2 = (*(code *)0x5cbb1af4)(local_838,0x800,"0x%016I64X",local_b68);
    if (iVar2 != 0) {
      local_bd8 = 0;
      (*(code *)0x7ffe253f7690)(param_1,local_838,iVar2,local_ba8);
    }
    local_a58[0] = 0x220;
    local_a40 = 0x200;
    iVar2 = (**(code **)(param_2 + 0x38))(uVar3,local_b68,local_b78,local_a58);
    if (iVar2 != 0) {
      if (local_b78[0] == 0) {
        iVar2 = (*(code *)0x5cbb1af4)(local_838,0x800,&DAT_7ff7c90023c8,local_a3c);
      }
      else {
        local_bd8 = local_b78[0];
        iVar2 = (*(code *)0x5cbb1af4)(local_838,0x800,"  %s() + %I64d byte(s)");
      }
      if (iVar2 != 0) {
        local_bd8 = 0;
        (*(code *)0x7ffe253f7690)(param_1,local_838,iVar2,local_ba8);
      }
    }
    local_bc8 = local_af8;
    local_bd0 = local_b00;
    local_bd8 = local_b08;
    iVar2 = (*(code *)0x5cbb1af4)
                      (local_838,0x800,"\r\n\t[0x%016I64X 0x%016I64X 0x%016I64X 0x%016I64X]",
                       local_b10);
    if (iVar2 != 0) {
      local_bd8 = 0;
      (*(code *)0x7ffe253f7690)(param_1,local_838,iVar2,local_ba8);
    }
    local_b98 = 0;
    local_b90 = 0;
    local_b88 = 0;
    local_b80 = 0;
    local_ba0 = 0x28;
    iVar2 = (**(code **)(param_2 + 0x40))(uVar3,local_b68,&local_ba4,&local_ba0);
    if (iVar2 != 0) {
      if (local_ba4 == 0) {
        local_bd8 = CONCAT44(local_bd8._4_4_,(undefined4)local_b90);
        iVar2 = (*(code *)0x5cbb1af4)(local_838,0x800,"\r\n\t{%s, line %d}",local_b88);
      }
      else {
        local_bd0 = CONCAT44(local_bd0._4_4_,local_ba4);
        local_bd8 = CONCAT44(local_bd8._4_4_,(undefined4)local_b90);
        iVar2 = (*(code *)0x5cbb1af4)(local_838,0x800,"\r\n\t{%s, line %d + %d byte(s)}");
      }
      if (iVar2 != 0) {
        local_bd8 = 0;
        (*(code *)0x7ffe253f7690)(param_1,local_838,iVar2,local_ba8);
      }
    }
    iVar2 = (*(code *)0x5cbb1af4)(local_838,0x800,&DAT_7ff7c900243c);
    if (iVar2 != 0) {
      local_bd8 = 0;
      (*(code *)0x7ffe253f7690)(param_1,local_838,iVar2,local_ba8);
    }
    uVar4 = (*(code *)0x7ffe253c35c0)();
    local_bb8 = 0;
    local_bc0 = *(undefined8 *)(param_2 + 0x30);
    local_bc8 = *(undefined8 *)(param_2 + 0x28);
    local_bd0 = 0;
    local_bd8 = lVar1;
    iVar2 = (**(code **)(param_2 + 0x20))(0x8664,uVar3,uVar4,&local_b68);
  }
  return;
}



// ===== sub_420F0  FUN_7ff7c8fc20f0  size=81 =====

undefined8 * FUN_7ff7c8fc20f0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9002778;
  if (DAT_7ff7c90166e0 != 0) {
    if (*(longlong *)(DAT_7ff7c90166e0 + 8) != 0) {
      (*(code *)0x7ffe253e36b0)();
      *(undefined8 *)(DAT_7ff7c90166e0 + 8) = 0;
    }
    DAT_7ff7c90166e0 = 0;
  }
  return param_1;
}



// ===== sub_42150  FUN_7ff7c8fc2150  size=221 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8fc2150(void)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 auStack_268 [32];
  undefined8 *local_248;
  undefined8 *local_240;
  undefined8 local_238;
  undefined1 local_228 [528];
  ulonglong local_18;
  
  local_238 = 0xfffffffffffffffe;
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_268;
  uVar2 = (*(code *)0x7ffe253c4040)();
  local_248 = (undefined8 *)(*(code *)0x7ffe26c1c1d0)(uVar2,0,0x228);
  local_240 = local_248;
  if (local_248 != (undefined8 *)0x0) {
    FUN_7ff7c8fc2070(local_248);
  }
  lVar1 = DAT_7ff7c90166e0;
  *(undefined4 *)(DAT_7ff7c90166e0 + 0x218) = 3;
  *(undefined4 *)(lVar1 + 0x21c) = 5;
  *(undefined1 *)(lVar1 + 0x220) = 1;
  uVar2 = (*(code *)0x7ffe253e36b0)(thunk_FUN_7ff7c8fc24a0);
  *(undefined8 *)(DAT_7ff7c90166e0 + 8) = uVar2;
  (*(code *)0x7ffe253dec70)(0x104,local_228);
  (*(code *)0x5cbb6cb8)(DAT_7ff7c90166e0 + 0x10,local_228,0x104);
  uVar2 = FUN_7ff7c8fc2230(L".\\log\\");
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_42230  FUN_7ff7c8fc2230  size=435 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc2230(undefined8 param_1)

{
  short sVar1;
  ulonglong uVar2;
  short *psVar3;
  undefined1 auStack_498 [32];
  short *local_478;
  longlong local_468;
  undefined1 local_460 [38];
  short asStack_43a [265];
  short local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_498;
  (*(code *)0x5cbb6cb8)(asStack_43a + 1,param_1,0x104);
  uVar2 = 0xffffffffffffffff;
  psVar3 = asStack_43a;
  do {
    psVar3 = psVar3 + 1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
  } while (*psVar3 != 0);
  if (asStack_43a[~uVar2 - 1] != 0x5c) {
    (*(code *)0x5cbb6b24)(asStack_43a + 1,&DAT_7ff7c9001fa4,0x104 - (~uVar2 - 1));
  }
  uVar2 = 0xffffffffffffffff;
  psVar3 = asStack_43a;
  do {
    psVar3 = psVar3 + 1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
  } while (*psVar3 != 0);
  (*(code *)0x5cbb6b24)(asStack_43a + 1,L"fatal\\",0x104 - (~uVar2 - 1));
  (*(code *)0x5cbb6cb8)(u_D__log_MarketReaderAgent_fatal__7ff7c9016140,asStack_43a + 1,0x104);
  local_468 = DAT_7ff7c90166f0[9];
  (*(code *)0x5cbba410)(local_460,&local_468);
  (**(code **)(*DAT_7ff7c90166f0 + 0x10))();
  FUN_7ff7c8fc1550();
  uVar2 = 0xffffffffffffffff;
  psVar3 = local_228;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  (*(code *)0x5cbdef28)(local_228 + (~uVar2 - 1),0x104 - (~uVar2 - 1),L"%Y%m%d-%H%M%S",local_460);
  uVar2 = 0xffffffffffffffff;
  psVar3 = local_228;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  (*(code *)0x7ffe253c3790)(~uVar2);
  FUN_7ff7c8fc1550();
  local_478 = local_228;
  FUN_7ff7c8fc1550();
  return;
}



// ===== sub_423F0  FUN_7ff7c8fc23f0  size=162 =====

void FUN_7ff7c8fc23f0(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_res20;
  undefined8 *local_28 [3];
  
  local_res20 = param_4;
  uVar1 = (*(code *)0x7ffe253c4040)();
  local_28[0] = (undefined8 *)(*(code *)0x7ffe26c1c1d0)(uVar1,0,0x2010);
  *local_28[0] = param_1;
  *(undefined4 *)(local_28[0] + 1) = param_2;
  (*(code *)0x5cbb429c)((longlong)local_28[0] + 0xc,0x1000,param_3,0,&local_res20);
  (*(code *)0x7ffe253db1c0)(0xc000ffff,1,1,local_28);
  if (*(longlong *)(DAT_7ff7c90166f0 + 0x28) != 0) {
    (*(code *)0x7ffe253f70b0)();
  }
  (*(code *)0x7ffe253d1a30)(1000);
  return;
}



// ===== sub_424A0  FUN_7ff7c8fc24a0  size=2470 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_7ff7c8fc24a0(undefined8 *param_1)

{
  short sVar1;
  uint *puVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  char *pcVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  short *psVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined1 auStack_1308 [32];
  undefined4 *local_12e8;
  undefined8 local_12e0;
  longlong local_12d8;
  undefined8 local_12d0;
  undefined1 local_12c8 [4];
  uint local_12c4;
  int local_12c0 [2];
  undefined4 local_12b8;
  undefined8 *local_12b4;
  undefined4 local_12ac;
  undefined8 local_12a8;
  longlong local_12a0;
  undefined8 local_1298;
  undefined8 local_1290;
  undefined8 local_1288;
  undefined1 *local_1278;
  undefined8 local_1270;
  uint local_1268 [2];
  longlong local_1260;
  code *local_1250;
  code *local_1230;
  code *local_1228;
  code *local_1210;
  longlong local_1208;
  undefined1 local_1200 [40];
  undefined1 local_11d8 [258];
  undefined2 local_10d6;
  int local_10d4;
  longlong local_10d0;
  undefined1 local_10c8 [64];
  short local_1088 [264];
  undefined4 local_e78 [6];
  undefined4 local_e60;
  undefined1 local_e5c [516];
  undefined1 local_c58 [2048];
  undefined2 local_458 [264];
  undefined2 local_248 [264];
  ulonglong local_38;
  undefined8 local_30;
  
  lVar6 = DAT_7ff7c90166e0;
  local_30 = 0x7ff7c8fc24bd;
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_1308;
  (*(code *)0x7ffe26c0d780)(&DAT_7ff7c90171e8);
  if (*(longlong *)(lVar6 + 8) != 0) {
    (*(code *)0x7ffe253e36b0)();
    *(undefined8 *)(lVar6 + 8) = 0;
  }
  FUN_7ff7c8fc3b60();
  if (*(int *)*param_1 == -0x3fffff03) {
    (*(code *)0x7ffe253dfe00)(L"***************************************\n");
    (*(code *)0x7ffe253dfe00)(L"** EXCEPTION_STACK_OVERFLOW occurred **\n");
    (*(code *)0x7ffe253dfe00)(L"***************************************\n");
  }
  puVar2 = (uint *)*param_1;
  local_1270 = (*(code *)0x5cbbaba4)(0);
  local_12b8 = (*(code *)0x7ffe253b8620)();
  local_12ac = 0;
  local_12b4 = param_1;
  (*(code *)0x5cbba410)(local_1200,&local_1270);
  if (*(longlong *)(*(longlong *)ThreadLocalStoragePointer + 0x40) == 0) {
    uVar9 = (*(code *)0x7ffe253b8620)();
    local_12e8 = (undefined4 *)CONCAT44(local_12e8._4_4_,uVar9);
    (*(code *)0x5cbb2070)
              (local_1088,0x104,L"%sMain(%d)",u_D__log_MarketReaderAgent_fatal_m_7ff7c9016350);
  }
  else {
    plVar3 = *(longlong **)(*(longlong *)ThreadLocalStoragePointer + 0x40);
    uVar9 = (*(code *)0x7ffe253b8620)();
    local_12e8 = (undefined4 *)(**(code **)(*plVar3 + 0x10))(plVar3);
    local_12e0 = CONCAT44(local_12e0._4_4_,uVar9);
    (*(code *)0x5cbb2070)
              (local_1088,0x104,L"%s%s(%d)",u_D__log_MarketReaderAgent_fatal_m_7ff7c9016350);
  }
  uVar15 = 0xffffffffffffffff;
  psVar16 = local_1088;
  do {
    if (uVar15 == 0) break;
    uVar15 = uVar15 - 1;
    sVar1 = *psVar16;
    psVar16 = psVar16 + 1;
  } while (sVar1 != 0);
  (*(code *)0x5cbdef28)
            (local_1088 + (~uVar15 - 1),0x104 - (~uVar15 - 1),L",%Y%m%d-%H%M%S",local_1200);
  uVar15 = 0xffffffffffffffff;
  psVar16 = local_1088;
  do {
    if (uVar15 == 0) break;
    uVar15 = uVar15 - 1;
    sVar1 = *psVar16;
    psVar16 = psVar16 + 1;
  } while (sVar1 != 0);
  lVar17 = ~uVar15 - 1;
  (*(code *)0x5cbb6cb8)(local_248,local_1088,~uVar15 - 1);
  local_248[lVar17] = 0;
  (*(code *)0x5cbb6cb8)(local_458,local_1088,lVar17);
  local_458[lVar17] = 0;
  lVar17 = 0x104 - lVar17;
  (*(code *)0x5cbb6b24)(local_1088,L".log",lVar17);
  (*(code *)0x5cbb6b24)(local_248,L",tiny.dmp",lVar17);
  (*(code *)0x5cbb6b24)(local_458,L".dmp",lVar17);
  (*(code *)0x5cbde070)(local_10c8,0x40,"%Y/%m/%d %H:%M:%S",local_1200);
  FUN_7ff7c8fd9018();
  FUN_7ff7c8fc1590(u_D__log_MarketReaderAgent_fatal__7ff7c9016140);
  if (((local_1260 != 0) || (bVar8 = FUN_7ff7c8fc1b30(local_1268,lVar6 + 0x10), bVar8)) &&
     ((*(byte *)(lVar6 + 0x218) & 4) != 0)) {
    if ((*(byte *)(lVar6 + 0x21c) & 2) != 0) {
      local_12d8 = 0;
      local_12e0 = CONCAT44(local_12e0._4_4_,0x80);
      local_12e8 = (undefined4 *)CONCAT44(local_12e8._4_4_,2);
      lVar17 = (*(code *)0x7ffe253f71c0)(local_248,0xc0000000,0,0);
      if (lVar17 != -1) {
        uVar9 = (*(code *)0x7ffe253c3790)();
        uVar11 = (*(code *)0x7ffe253c4a20)();
        local_12d8 = 0;
        local_12e0 = 0;
        local_12e8 = &local_12b8;
        (*local_1210)(uVar11,uVar9,lVar17,1);
        (*(code *)0x7ffe253f6f10)(lVar17);
      }
    }
    local_12d8 = 0;
    local_12e0 = CONCAT44(local_12e0._4_4_,0x80);
    local_12e8 = (undefined4 *)CONCAT44(local_12e8._4_4_,2);
    lVar17 = (*(code *)0x7ffe253f71c0)(local_458,0xc0000000,0,0);
    if (lVar17 != -1) {
      uVar9 = (*(code *)0x7ffe253c3790)();
      uVar11 = (*(code *)0x7ffe253c4a20)();
      local_12d8 = 0;
      local_12e0 = 0;
      local_12e8 = &local_12b8;
      (*local_1210)(uVar11,uVar9,lVar17,*(undefined4 *)(lVar6 + 0x21c));
      (*(code *)0x7ffe253f6f10)(lVar17);
    }
  }
  local_12d8 = 0;
  local_12e0 = CONCAT44(local_12e0._4_4_,0x80000000);
  local_12e8 = (undefined4 *)CONCAT44(local_12e8._4_4_,4);
  lVar17 = (*(code *)0x7ffe253f71c0)(local_1088,0x40000000,0,0);
  if (lVar17 == -1) goto LAB_7ff7c8fc2de2;
  iVar10 = (*(code *)0x5cbb1af4)(local_c58,0x800,"Time: %s\r\n",local_10c8);
  if (iVar10 != 0) {
    local_12e8 = (undefined4 *)0x0;
    (*(code *)0x7ffe253f7690)(lVar17,local_c58,iVar10,local_12c8);
  }
  uVar14 = *puVar2;
  pcVar12 = FUN_7ff7c8fc1710(uVar14);
  local_12e8 = (undefined4 *)CONCAT44(local_12e8._4_4_,uVar14);
  iVar10 = (*(code *)0x5cbb1af4)(local_c58,0x800,"Code: %s [%08X]\r\n",pcVar12);
  if (iVar10 != 0) {
    local_12e8 = (undefined4 *)0x0;
    (*(code *)0x7ffe253f7690)(lVar17,local_c58,iVar10,local_12c8);
  }
  lVar4 = *(longlong *)(puVar2 + 4);
  lVar13 = (*(code *)0x7ffe253d83a0)(lVar4,&local_12a8,0x30);
  lVar7 = local_12a0;
  if ((lVar13 != 0) && (iVar10 = (*(code *)0x7ffe253dc630)(local_12a0,local_e78,0x104), iVar10 != 0)
     ) {
    local_10d6 = 0;
    local_12d0 = 0;
    local_12d8 = 0;
    local_12e0 = CONCAT44(local_12e0._4_4_,0x103);
    local_12e8 = (undefined4 *)local_11d8;
    (*(code *)0x7ffe253d3150)(0,0,local_e78,0xffffffff);
    lVar19 = *(int *)(lVar7 + 0x3c) + lVar7;
    lVar13 = (ulonglong)*(ushort *)(lVar19 + 0x14) + 0x18 + lVar19;
    uVar15 = lVar4 - lVar7;
    for (local_12c4 = 0; local_12c4 < *(ushort *)(lVar19 + 6); local_12c4 = local_12c4 + 1) {
      uVar18 = (ulonglong)*(uint *)(lVar13 + 0xc);
      uVar14 = *(uint *)(lVar13 + 8);
      if (*(uint *)(lVar13 + 8) < *(uint *)(lVar13 + 0x10)) {
        uVar14 = *(uint *)(lVar13 + 0x10);
      }
      if ((uVar18 <= uVar15) && (uVar15 <= uVar14 + uVar18)) {
        local_10d4 = local_12c4 + 1;
        local_10d0 = uVar15 - uVar18;
        break;
      }
      lVar13 = lVar13 + 0x28;
      local_1208 = lVar13;
    }
  }
  local_12e0 = CONCAT44(local_12e0._4_4_,local_10d4);
  local_12e8 = (undefined4 *)local_11d8;
  local_12d8 = local_10d0;
  iVar10 = (*(code *)0x5cbb1af4)
                     (local_c58,0x800,"Address: %016p %s [%04X:%016I64X]\r\n",
                      *(undefined8 *)(puVar2 + 4));
  if (iVar10 != 0) {
    local_12e8 = (undefined4 *)0x0;
    (*(code *)0x7ffe253f7690)(lVar17,local_c58,iVar10,local_12c8);
  }
  if ((*puVar2 == 0xc000ffff) && (puVar2[6] != 0)) {
    puVar5 = *(undefined8 **)(puVar2 + 8);
    local_12e8 = (undefined4 *)CONCAT44(local_12e8._4_4_,*(undefined4 *)(puVar5 + 1));
    iVar10 = (*(code *)0x5cbb1af4)(local_c58,0x800,"Assert Failed: %s, %d\r\n",*puVar5);
    if (iVar10 != 0) {
      local_12e8 = (undefined4 *)0x0;
      (*(code *)0x7ffe253f7690)(lVar17,local_c58,iVar10,local_12c8);
    }
    iVar10 = (*(code *)0x5cbb1af4)
                       (local_c58,0x800,"Assert Description: %S\r\n",(longlong)puVar5 + 0xc);
LAB_7ff7c8fc2d65:
    if (iVar10 != 0) {
      local_12e8 = (undefined4 *)0x0;
      (*(code *)0x7ffe253f7690)(lVar17,local_c58,iVar10,local_12c8);
    }
  }
  else {
    local_e78[0] = 0x220;
    local_e60 = 0x200;
    local_12a0 = 0;
    local_1298 = 0;
    local_1290 = 0;
    local_1288 = 0;
    local_12a8 = 0x28;
    iVar10 = (*(code *)0x5cbb1af4)(local_c58,0x800,"Crashed at ");
    if (iVar10 != 0) {
      local_12e8 = (undefined4 *)0x0;
      (*(code *)0x7ffe253f7690)(lVar17,local_c58,iVar10,local_12c8);
    }
    if ((local_1260 != 0) || (bVar8 = FUN_7ff7c8fc1b30(local_1268,lVar6 + 0x10), bVar8)) {
      uVar11 = (*(code *)0x7ffe253c4a20)();
      iVar10 = (*local_1230)(uVar11,*(undefined8 *)(puVar2 + 4),&local_1278,local_e78);
      if (iVar10 != 0) {
        if (local_1278 == (undefined1 *)0x0) {
          iVar10 = (*(code *)0x5cbb1af4)(local_c58,0x800,&DAT_7ff7c90026f8,local_e5c);
        }
        else {
          local_12e8 = (undefined4 *)local_1278;
          iVar10 = (*(code *)0x5cbb1af4)(local_c58,0x800,"%s() + %I64d byte(s)");
        }
        if (iVar10 != 0) {
          local_12e8 = (undefined4 *)0x0;
          (*(code *)0x7ffe253f7690)(lVar17,local_c58,iVar10,local_12c8);
        }
      }
    }
    if ((local_1260 != 0) || (bVar8 = FUN_7ff7c8fc1b30(local_1268,lVar6 + 0x10), bVar8)) {
      uVar11 = (*(code *)0x7ffe253c4a20)();
      iVar10 = (*local_1228)(uVar11,*(undefined8 *)(puVar2 + 4),local_12c0,&local_12a8);
      if (iVar10 != 0) {
        if (local_12c0[0] == 0) {
          local_12e8 = (undefined4 *)CONCAT44(local_12e8._4_4_,(undefined4)local_1298);
          iVar10 = (*(code *)0x5cbb1af4)(local_c58,0x800," {%s, line %d}",local_1290);
        }
        else {
          local_12e0 = CONCAT44(local_12e0._4_4_,local_12c0[0]);
          local_12e8 = (undefined4 *)CONCAT44(local_12e8._4_4_,(undefined4)local_1298);
          iVar10 = (*(code *)0x5cbb1af4)(local_c58,0x800," {%s, line %d + %d byte(s)}");
        }
        if (iVar10 != 0) {
          local_12e8 = (undefined4 *)0x0;
          (*(code *)0x7ffe253f7690)(lVar17,local_c58,iVar10,local_12c8);
        }
      }
    }
    iVar10 = (*(code *)0x5cbb1af4)(local_c58,0x800,&DAT_7ff7c9002730);
    if (iVar10 != 0) {
      local_12e8 = (undefined4 *)0x0;
      (*(code *)0x7ffe253f7690)(lVar17,local_c58,iVar10,local_12c8);
    }
    if ((*puVar2 == 0xc0000005) && (1 < puVar2[6])) {
      pcVar12 = "Read from";
      if (*(longlong *)(puVar2 + 8) != 0) {
        pcVar12 = "Write to";
      }
      local_12e8 = *(undefined4 **)(puVar2 + 10);
      iVar10 = (*(code *)0x5cbb1af4)(local_c58,0x800,"Access Violataion: %s 0x%Ix\r\n",pcVar12);
      goto LAB_7ff7c8fc2d65;
    }
  }
  if ((*(byte *)(lVar6 + 0x218) & 1) != 0) {
    FUN_7ff7c8fc1980(lVar17,(longlong)param_1);
  }
  if (((local_1260 != 0) || (bVar8 = FUN_7ff7c8fc1b30(local_1268,lVar6 + 0x10), bVar8)) &&
     ((*(byte *)(lVar6 + 0x218) & 2) != 0)) {
    FUN_7ff7c8fc1cd0(lVar17,(longlong)local_1268,(longlong)param_1);
  }
  (*(code *)0x7ffe253f6f10)(lVar17);
LAB_7ff7c8fc2de2:
  if (local_1260 != 0) {
    uVar11 = (*(code *)0x7ffe253c4a20)();
    (*local_1250)(uVar11);
    (*(code *)0x7ffe253dc6d0)(local_1260);
  }
  (*(code *)0x7ffe26c0d880)(&DAT_7ff7c90171e8);
  return 0;
}



// ===== sub_42EA0  FUN_7ff7c8fc2ea0  size=188 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined ** FUN_7ff7c8fc2ea0(void)

{
  PTR_PTR_7ff7c9017210 = (undefined *)&PTR_FUN_7ff7c9002810;
  _DAT_7ff7c9017218 = 0;
  DAT_7ff7c9017238 = 0;
  _DAT_7ff7c9017228 = 0x3c;
  _DAT_7ff7c9017220 = 0;
  _DAT_7ff7c9017230 = 0;
  _DAT_7ff7c90173a8 = 0;
  DAT_7ff7c90173b0 = 0;
  DAT_7ff7c90173b8 = 0;
  (*(code *)0x7ffe26cd9ee0)(&DAT_7ff7c9017380);
  _DAT_7ff7c9017240 = 0xffffffffffffffff;
  _DAT_7ff7c9017266 = 0;
  _DAT_7ff7c901726e = 0;
  _DAT_7ff7c9017248 = 0;
  DAT_7ff7c9017250 = 0;
  _DAT_7ff7c9017258 = 0;
  DAT_7ff7c9017264 = 0;
  DAT_7ff7c9017260 = 1000;
  _DAT_7ff7c9017276 = 0;
  _DAT_7ff7c90172f8 = 0;
  DAT_7ff7c901737c = 0;
  return &PTR_PTR_7ff7c9017210;
}



// ===== sub_42F60  FUN_7ff7c8fc2f60  size=70 =====

undefined8 * FUN_7ff7c8fc2f60(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9002810;
  FUN_7ff7c8fc2fb0((longlong)param_1);
  (*(code *)0x7ffe26cd45b0)(param_1 + 0x2e);
  *param_1 = &PTR_LAB_7ff7c90027e8;
  return param_1;
}



// ===== sub_42FB0  FUN_7ff7c8fc2fb0  size=283 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fc2fb0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (((DAT_7ff7c90166f0 != 0) && (*(uint **)(DAT_7ff7c90166f0 + 0x18) != (uint *)0x0)) &&
     (*(char *)(param_1 + 0x28) != '\0')) {
    FUN_7ff7c8fcc930(*(uint **)(DAT_7ff7c90166f0 + 0x18),*(longlong *)(param_1 + 0x48),2000,'\x01',
                     '\x01');
  }
  if (*(longlong *)(param_1 + 0x30) != -1) {
    (*(code *)0x7ffe24aa0cf0)();
    *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    (*(code *)0x7ffe24aba290)();
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  if (*(longlong *)(param_1 + 0x40) != 0) {
    (*(code *)0x7ffe253f6f10)();
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  *(undefined4 *)(param_1 + 0x66) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  (*(code *)0x7ffe26c0d780)(param_1 + 0x170);
  puVar2 = *(undefined8 **)(param_1 + 0x198);
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    (**(code **)(*DAT_7ff7c9016568 + 0x38))(DAT_7ff7c9016568,puVar2,L"source\\AlertSender.cpp",0x5f)
    ;
    puVar2 = puVar1;
  }
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_430D0  FUN_7ff7c8fc30d0  size=138 =====

bool FUN_7ff7c8fc30d0(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  
  if (*(longlong *)(param_1 + 0x30) != -1) {
    (*(code *)0x7ffe24aa0cf0)();
    *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    (*(code *)0x7ffe24aba290)();
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  uVar1 = (*(code *)0x7ffe24a97be0)(2,1,6);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  lVar3 = (*(code *)0x7ffe24abaf20)();
  *(longlong *)(param_1 + 0x38) = lVar3;
  if ((*(longlong *)(param_1 + 0x30) == -1) || (lVar3 == 0)) {
    return false;
  }
  iVar2 = (*(code *)0x7ffe24a9fa90)(*(longlong *)(param_1 + 0x30),lVar3,0x33);
  return iVar2 != -1;
}



// ===== sub_43160  FUN_7ff7c8fc3160  size=29 =====

void FUN_7ff7c8fc3160(longlong param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  local_res20 = param_4;
  FUN_7ff7c8fc3180(param_1,param_2,param_3,(undefined1 *)&local_res20);
  return;
}



// ===== sub_43180  FUN_7ff7c8fc3180  size=878 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_7ff7c8fc3180(longlong param_1,uint param_2,undefined8 param_3,undefined1 *param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  undefined8 *puVar4;
  short sVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 auStack_16f8 [32];
  undefined8 local_16d8;
  undefined1 *local_16d0;
  undefined8 local_16c8;
  undefined1 *local_16c0;
  undefined8 local_16b8;
  undefined1 local_16a8 [128];
  undefined2 local_1628 [264];
  undefined1 local_1418 [528];
  undefined1 local_1208 [528];
  undefined1 local_ff8 [4000];
  ulonglong local_58;
  
  local_58 = DAT_7ff7c9014020 ^ (ulonglong)auStack_16f8;
  if ((DAT_7ff7c9017264 != '\0') && (DAT_7ff7c9017238 != '\0')) {
    if (param_1 == 0) {
      local_1628[0] = 0;
      sVar2 = 0;
      puVar7 = param_4;
    }
    else {
      local_16b8 = 0x104;
      local_16c0 = local_1418;
      local_16d0 = local_1208;
      local_16c8 = 0x104;
      local_16d8 = 0;
      (*(code *)0x5cbf85bc)(param_1,0,0,0);
      puVar7 = local_1418;
      sVar2 = FUN_7ff7c8f84f40(local_1628,L"%s%s",local_1208,puVar7);
      if (sVar2 < 0) {
        return;
      }
      sVar2 = sVar2 * 2;
    }
    sVar3 = FUN_7ff7c8fc3900(local_16a8,&DAT_7ff7c90027e0,(ulonglong)param_2,puVar7);
    if ((-1 < sVar3) && (sVar3 = (*(code *)0x5cbb4358)(local_ff8,2000,param_3,param_4), -1 < sVar3))
    {
      sVar5 = DAT_7ff7c9017276 + DAT_7ff7c90172f8 + sVar3 * 2 + sVar2 + 0x14;
      puVar4 = (undefined8 *)
               (**(code **)(*DAT_7ff7c9016568 + 0x20))
                         (DAT_7ff7c9016568,(longlong)sVar5 + 0x18,L"source\\AlertSender.cpp",399);
      if (puVar4 != (undefined8 *)0x0) {
        *(short *)((longlong)*(int *)((longlong)puVar4 + 0xc) + 0x10 + (longlong)puVar4) = sVar5;
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + 2;
        *(undefined2 *)((longlong)*(int *)((longlong)puVar4 + 0xc) + 0x10 + (longlong)puVar4) = 2;
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + 2;
        *(short *)((longlong)*(int *)((longlong)puVar4 + 0xc) + 0x10 + (longlong)puVar4) =
             DAT_7ff7c9017276;
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + 2;
        iVar6 = (int)DAT_7ff7c9017276;
        FUN_7ff7c8fd9012();
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + iVar6;
        *(undefined4 *)((longlong)*(int *)((longlong)puVar4 + 0xc) + 0x10 + (longlong)puVar4) =
             DAT_7ff7c901737c;
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + 4;
        *(short *)((longlong)*(int *)((longlong)puVar4 + 0xc) + 0x10 + (longlong)puVar4) =
             DAT_7ff7c90172f8;
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + 2;
        iVar6 = (int)DAT_7ff7c90172f8;
        FUN_7ff7c8fd9012();
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + iVar6;
        *(short *)((longlong)*(int *)((longlong)puVar4 + 0xc) + 0x10 + (longlong)puVar4) = sVar2;
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + 2;
        FUN_7ff7c8fd9012();
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + (int)sVar2;
        *(uint *)((longlong)*(int *)((longlong)puVar4 + 0xc) + 0x10 + (longlong)puVar4) = param_2;
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + 4;
        *(short *)((longlong)*(int *)((longlong)puVar4 + 0xc) + 0x10 + (longlong)puVar4) = sVar3 * 2
        ;
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + 2;
        FUN_7ff7c8fd9012();
        *(int *)((longlong)puVar4 + 0xc) = *(int *)((longlong)puVar4 + 0xc) + sVar3 * 2;
        (*(code *)0x7ffe26c0d780)(&DAT_7ff7c9017380);
        if (DAT_7ff7c90173b8 < DAT_7ff7c9017260) {
          if (DAT_7ff7c90173b0 == (undefined8 *)0x0) {
            DAT_7ff7c90173b8 = 1;
            _DAT_7ff7c90173a8 = puVar4;
            DAT_7ff7c90173b0 = puVar4;
          }
          else {
            *DAT_7ff7c90173b0 = puVar4;
            DAT_7ff7c90173b0 = puVar4;
            *puVar4 = 0;
            DAT_7ff7c90173b8 = DAT_7ff7c90173b8 + 1;
          }
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        (*(code *)0x7ffe26c0d880)(&DAT_7ff7c9017380);
        if (bVar1) {
          (*(code *)0x7ffe253f70b0)(DAT_7ff7c9017250);
        }
        else {
          (**(code **)(*DAT_7ff7c9016568 + 0x38))
                    (DAT_7ff7c9016568,puVar4,L"source\\AlertSender.cpp",0x1ab);
        }
      }
    }
  }
  return;
}



// ===== sub_434F0  FUN_7ff7c8fc34f0  size=667 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc34f0(longlong *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined1 auStack_98 [32];
  undefined8 *local_78;
  undefined8 *local_70;
  int local_68;
  longlong local_60;
  longlong local_58;
  ulonglong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  ulonglong local_20;
  
  local_20 = DAT_7ff7c9014020 ^ (ulonglong)auStack_98;
  puVar5 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  iVar7 = 0;
  local_78 = (undefined8 *)0x0;
  local_68 = 0;
  cVar1 = (char)param_1[5];
  do {
    if (cVar1 == '\0') {
      while (puVar5 != (undefined8 *)0x0) {
        puVar6 = (undefined8 *)*puVar5;
        (**(code **)(*DAT_7ff7c9016568 + 0x38))
                  (DAT_7ff7c9016568,puVar5,L"source\\AlertSender.cpp",0x5f);
        puVar5 = puVar6;
      }
      return;
    }
    local_60 = param_1[7];
    local_58 = param_1[8];
    bVar2 = false;
    iVar3 = (*(code *)0x7ffe253f70e0)(2,&local_60,0,1000);
    if (iVar3 == -1) {
LAB_7ff7c8fc370f:
      (**(code **)(*param_1 + 0x20))(param_1);
    }
    else {
      param_1[2] = *(longlong *)(param_1[4] + 0x18);
      iVar3 = (*(code *)0x7ffe253f7100)(param_1[8],0);
      if ((iVar3 == 0) || (iVar3 == 0x102)) {
        (*(code *)0x7ffe253f70a0)(param_1[8]);
        uVar4 = FUN_7ff7c8fc3790((longlong)param_1,(longlong *)&local_78);
        bVar2 = (char)uVar4 == '\0';
        puVar5 = local_78;
        iVar7 = local_68;
      }
      else if (iVar3 == -1) goto LAB_7ff7c8fc370f;
      iVar3 = (*(code *)0x7ffe253f7100)(param_1[7],0);
      if (iVar3 != 0) {
        if (iVar3 != -1) goto LAB_7ff7c8fc3662;
        goto LAB_7ff7c8fc370f;
      }
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      iVar3 = (*(code *)0x7ffe24a9f5f0)(param_1[6],param_1[7]);
      if (iVar3 == -1) {
LAB_7ff7c8fc366b:
        (*(code *)0x7ffe253d1a30)(3000);
        puVar6 = puVar5;
        if ((int)param_1[10] < iVar7) {
          do {
            puVar6 = puVar5;
            if (puVar5 != (undefined8 *)0x0) {
              if (puVar5 == local_70) {
                puVar6 = (undefined8 *)0x0;
                local_70 = (undefined8 *)0x0;
                local_68 = 0;
              }
              else {
                puVar6 = (undefined8 *)*puVar5;
                local_68 = iVar7 + -1;
              }
              iVar7 = local_68;
              local_78 = puVar6;
              (**(code **)(*DAT_7ff7c9016568 + 0x38))
                        (DAT_7ff7c9016568,puVar5,L"source\\AlertSender.cpp",0x55);
            }
            puVar5 = puVar6;
          } while ((int)param_1[10] < iVar7);
        }
        for (; puVar6 != (undefined8 *)0x0; puVar6 = (undefined8 *)*puVar6) {
          *(undefined4 *)(puVar6 + 1) = 0;
        }
        bVar2 = FUN_7ff7c8fc30d0((longlong)param_1);
        if (((!bVar2) ||
            (iVar3 = (*(code *)0x7ffe24a9efe0)(param_1[6],(longlong)param_1 + 0x56), iVar3 == -1))
           && (iVar3 = (*(code *)0x7ffe24ab8690)(), iVar3 != 0x2733)) goto LAB_7ff7c8fc370f;
      }
      else {
        if ((local_50 & 0x10) != 0) {
          if (local_40._4_4_ == 0) {
            uVar4 = FUN_7ff7c8fc3790((longlong)param_1,(longlong *)&local_78);
            bVar2 = (char)uVar4 == '\0';
            puVar5 = local_78;
            iVar7 = local_68;
            goto LAB_7ff7c8fc3662;
          }
          goto LAB_7ff7c8fc366b;
        }
        if ((local_50 & 2) == 0) {
          if ((local_50 & 0x20) == 0) goto LAB_7ff7c8fc3662;
          goto LAB_7ff7c8fc366b;
        }
        if ((int)local_48 != 0) goto LAB_7ff7c8fc366b;
        uVar4 = FUN_7ff7c8fc3790((longlong)param_1,(longlong *)&local_78);
        bVar2 = (char)uVar4 == '\0';
        puVar5 = local_78;
        iVar7 = local_68;
LAB_7ff7c8fc3662:
        if (bVar2) goto LAB_7ff7c8fc366b;
      }
    }
    cVar1 = (char)param_1[5];
  } while( true );
}



// ===== sub_43790  FUN_7ff7c8fc3790  size=362 =====

undefined8 FUN_7ff7c8fc3790(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  int local_res8 [2];
  int local_18 [2];
  longlong local_10;
  
  (*(code *)0x7ffe26c0d780)(param_1 + 0x170);
  lVar1 = *(longlong *)(param_1 + 0x198);
  if (lVar1 != 0) {
    if ((longlong *)param_2[1] == (longlong *)0x0) {
      *param_2 = lVar1;
      param_2[1] = *(longlong *)(param_1 + 0x1a0);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x1a8);
    }
    else {
      *(longlong *)param_2[1] = lVar1;
      param_2[1] = *(longlong *)(param_1 + 0x1a0);
      *(int *)(param_2 + 2) = (int)param_2[2] + *(int *)(param_1 + 0x1a8);
    }
    *(undefined8 *)(param_1 + 0x198) = 0;
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  uVar4 = (*(code *)0x7ffe26c0d880)(param_1 + 0x170);
  lVar1 = *param_2;
  do {
    if (lVar1 == 0) {
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
    lVar1 = *param_2;
    local_18[0] = *(int *)(lVar1 + 0xc) - *(int *)(lVar1 + 8);
    local_res8[0] = 0;
    local_10 = (longlong)*(int *)(lVar1 + 8) + 0x10 + lVar1;
    iVar3 = (*(code *)0x7ffe24aa0a70)(*(undefined8 *)(param_1 + 0x30),local_18,1,local_res8,0,0,0);
    if (iVar3 == 0) {
      *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + local_res8[0];
      uVar4 = (ulonglong)*(uint *)(lVar1 + 8);
      if ((*(int *)(lVar1 + 0xc) <= (int)*(uint *)(lVar1 + 8)) &&
         (plVar2 = (longlong *)*param_2, plVar2 != (longlong *)0x0)) {
        if (plVar2 == (longlong *)param_2[1]) {
          *param_2 = 0;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
        }
        else {
          lVar1 = *plVar2;
          *(int *)(param_2 + 2) = (int)param_2[2] + -1;
          *param_2 = lVar1;
        }
        uVar4 = (**(code **)(*DAT_7ff7c9016568 + 0x38))
                          (DAT_7ff7c9016568,plVar2,L"source\\AlertSender.cpp",0x55);
      }
    }
    else {
      uVar4 = (*(code *)0x7ffe24ab8690)();
      if ((int)uVar4 != 0x2733) {
        return uVar4 & 0xffffffffffffff00;
      }
    }
    lVar1 = *param_2;
  } while( true );
}



// ===== sub_43900  FUN_7ff7c8fc3900  size=43 =====

void FUN_7ff7c8fc3900(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  (*(code *)0x5cbb4358)(param_1,0x40,param_2,&local_res18);
  return;
}



// ===== sub_43940  FUN_7ff7c8fc3940  size=263 =====

ulonglong FUN_7ff7c8fc3940(void)

{
  undefined8 in_RAX;
  undefined8 *puVar1;
  ulonglong uVar2;
  
  if (DAT_7ff7c90166e8 != (undefined8 *)0x0) {
    return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
  puVar1 = (undefined8 *)
           (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                     (&PTR_PTR_7ff7c90154c0,0x120,L"source\\Log.cpp",0x2e);
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[3] = 0x3c;
    *puVar1 = &PTR_FUN_7ff7c9002958;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar1[7] = 0;
    *(undefined2 *)(puVar1 + 6) = 0;
    *(undefined4 *)(puVar1 + 0x11) = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    FUN_7ff7c8fd9018();
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[0x22] = 0;
    puVar1[0x23] = 0;
  }
  DAT_7ff7c90166e8 = puVar1;
  uVar2 = FUN_7ff7c8fcc830(*(uint **)(DAT_7ff7c90166f0 + 0x18),(longlong)puVar1);
  return uVar2;
}



// ===== sub_43A50  FUN_7ff7c8fc3a50  size=208 =====

undefined8 FUN_7ff7c8fc3a50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong in_RAX;
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  
  if ((DAT_7ff7c90166e8 == 0) || (param_1 == (longlong *)0x0)) {
LAB_7ff7c8fc3b18:
    return in_RAX & 0xffffffffffffff00;
  }
  lVar4 = (**(code **)(*param_1 + 8))();
  lVar3 = DAT_7ff7c90166e8;
  if ((char)lVar4 != '\0') {
    in_RAX = (ulonglong)(int)*(uint *)(DAT_7ff7c90166e8 + 0x88);
    if (8 < *(uint *)(DAT_7ff7c90166e8 + 0x88)) goto LAB_7ff7c8fc3b18;
    *(longlong **)(DAT_7ff7c90166e8 + 0x40 + in_RAX * 8) = param_1;
    piVar5 = (int *)(lVar3 + 0xf0);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(lVar3 + 0x88);
    *(int *)(lVar3 + 0x88) = *(int *)(lVar3 + 0x88) + 1;
    lVar6 = 0;
    lVar4 = 0x10;
    do {
      if (*(char *)((longlong)param_1 + lVar6 + 0x70) != '\0') {
        lVar1 = *(longlong *)(lVar3 + 0x80 + lVar4);
        if (lVar1 == 0) {
          *(longlong **)(lVar3 + 0x80 + lVar4) = param_1;
        }
        else {
          lVar2 = *(longlong *)(lVar4 + lVar1);
          while (lVar2 != 0) {
            lVar1 = *(longlong *)(lVar4 + lVar1);
            lVar2 = *(longlong *)(lVar4 + lVar1);
          }
          *(longlong **)(lVar4 + lVar1) = param_1;
        }
        *piVar5 = *piVar5 + 1;
      }
      lVar4 = lVar4 + 8;
      lVar6 = lVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (lVar4 < 0x70);
  }
  return CONCAT71((int7)((ulonglong)lVar4 >> 8),1);
}



// ===== sub_43B20  FUN_7ff7c8fc3b20  size=57 =====

void FUN_7ff7c8fc3b20(void)

{
  longlong lVar1;
  
  lVar1 = DAT_7ff7c90166e8;
  if (DAT_7ff7c90166e8 != 0) {
    if (*(char *)(DAT_7ff7c90166e8 + 0x30) != '\0') {
      *(undefined1 *)(DAT_7ff7c90166e8 + 0x31) = 1;
      if (*(longlong *)(lVar1 + 0x38) != 0) {
        (*(code *)0x7ffe253f70b0)();
        lVar1 = DAT_7ff7c90166e8;
      }
    }
    *(undefined1 *)(lVar1 + 0x30) = 0;
  }
  return;
}



// ===== sub_43B60  FUN_7ff7c8fc3b60  size=46 =====

void FUN_7ff7c8fc3b60(void)

{
  longlong lVar1;
  
  lVar1 = DAT_7ff7c90166e8;
  if ((DAT_7ff7c90166e8 != 0) && (*(char *)(DAT_7ff7c90166e8 + 0x30) != '\0')) {
    *(undefined1 *)(DAT_7ff7c90166e8 + 0x31) = 1;
    if (*(longlong *)(lVar1 + 0x38) != 0) {
      (*(code *)0x7ffe253f70b0)();
    }
  }
  return;
}



// ===== sub_43B90  FUN_7ff7c8fc3b90  size=182 =====

void FUN_7ff7c8fc3b90(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  
  if (((DAT_7ff7c90166e8 != 0) && (*(char *)(DAT_7ff7c90166e8 + 0x30) != '\0')) &&
     (0 < *(int *)(DAT_7ff7c90166e8 + 0xf0))) {
    plVar1 = FUN_7ff7c8fccd80(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
    FUN_7ff7c8fccbd0((longlong)plVar1,0,L"..\\Shared\\TransactionJob.cpp",0x1c7);
    (*(code *)0x5cbb429c)((longlong)plVar1 + 0x8e,0x7b8,param_1,0,param_2);
    FUN_7ff7c8fc3f20((longlong)plVar1);
    FUN_7ff7c8f82340(plVar1,L"source\\Log.cpp",0x9c);
  }
  return;
}



// ===== sub_43C50  FUN_7ff7c8fc3c50  size=375 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc3c50(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5)

{
  short sVar1;
  longlong *plVar2;
  ulonglong uVar3;
  short *psVar4;
  undefined1 auStack_878 [32];
  short *local_858;
  short *local_850;
  undefined8 local_848;
  short asStack_83e [514];
  undefined2 local_43a;
  undefined1 local_438 [1024];
  ulonglong local_38;
  
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_878;
  if (((DAT_7ff7c90166e8 != 0) && (*(char *)(DAT_7ff7c90166e8 + 0x30) != '\0')) &&
     (0 < *(int *)(DAT_7ff7c90166e8 + 0xf0))) {
    local_858 = asStack_83e + 3;
    local_848 = 0;
    local_850 = (short *)CONCAT44(local_850._4_4_,0x200);
    (*(code *)0x7ffe253de980)(0x1000,0,param_3,0x400);
    uVar3 = 0xffffffffffffffff;
    local_43a = 0;
    psVar4 = asStack_83e + 3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    local_850 = asStack_83e + 3;
    asStack_83e[~uVar3] = 0;
    local_858 = (short *)CONCAT44(local_858._4_4_,(int)param_3);
    FUN_7ff7c8fc1550();
    plVar2 = FUN_7ff7c8fccd80(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
    FUN_7ff7c8fccbd0((longlong)plVar2,0,param_1,param_2);
    local_858 = (short *)param_5;
    (*(code *)0x5cbb429c)((longlong)plVar2 + 0x8e,0x7b8,local_438,0);
    FUN_7ff7c8fc3f20((longlong)plVar2);
    FUN_7ff7c8f82340(plVar2,L"source\\Log.cpp",0xb9);
  }
  return;
}



// ===== sub_43DD0  FUN_7ff7c8fc3dd0  size=196 =====

void FUN_7ff7c8fc3dd0(int param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                     undefined1 param_5)

{
  longlong *plVar1;
  
  if (((DAT_7ff7c90166e8 != 0) && (*(char *)(DAT_7ff7c90166e8 + 0x30) != '\0')) &&
     (0 < *(int *)(DAT_7ff7c90166e8 + 0xf0 + (longlong)param_1 * 4))) {
    plVar1 = FUN_7ff7c8fccd80(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
    FUN_7ff7c8fccbd0((longlong)plVar1,param_1,param_2,param_3);
    (*(code *)0x5cbb429c)((longlong)plVar1 + 0x8e,0x7b8,param_4,0,&param_5);
    FUN_7ff7c8fc3f20((longlong)plVar1);
    FUN_7ff7c8f82340(plVar1,L"source\\Log.cpp",0xd2);
  }
  return;
}



// ===== sub_43EA0  FUN_7ff7c8fc3ea0  size=56 =====

void FUN_7ff7c8fc3ea0(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                     undefined1 param_5)

{
  if (((DAT_7ff7c90166e8 != 0) && (*(char *)(DAT_7ff7c90166e8 + 0x30) != '\0')) &&
     (0 < *(int *)(DAT_7ff7c90166e8 + 0xf0))) {
    FUN_7ff7c8fc3c50(param_1,param_2,param_3,param_4,&param_5);
  }
  return;
}



// ===== sub_43EE0  FUN_7ff7c8fc3ee0  size=61 =====

undefined8 * FUN_7ff7c8fc3ee0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9002958;
  if (param_1[7] != 0) {
    (*(code *)0x7ffe253f6f10)();
    param_1[7] = 0;
  }
  *param_1 = &PTR_LAB_7ff7c90027e8;
  return param_1;
}



// ===== sub_43F20  FUN_7ff7c8fc3f20  size=136 =====

void FUN_7ff7c8fc3f20(longlong param_1)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar3 = DAT_7ff7c90166e8;
  bVar2 = false;
  if (*(char *)(DAT_7ff7c90166e8 + 0x30) != '\0') {
    iVar1 = *(int *)(param_1 + 0x78);
    lVar5 = *(longlong *)(DAT_7ff7c90166e8 + 0x90 + (longlong)iVar1 * 8);
    if (lVar5 != 0) {
      do {
        uVar4 = FUN_7ff7c8fcd260(lVar5,param_1);
        lVar5 = *(longlong *)(lVar5 + 0x10 + (longlong)iVar1 * 8);
        if ((int)uVar4 == 0) {
          bVar2 = true;
        }
      } while (lVar5 != 0);
      if ((bVar2) && (*(longlong *)(lVar3 + 0x38) != 0)) {
        (*(code *)0x7ffe253f70b0)();
      }
    }
  }
  return;
}



// ===== sub_43FB0  FUN_7ff7c8fc3fb0  size=211 =====

void FUN_7ff7c8fc3fb0(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  
  FUN_7ff7c8fccf50();
  FUN_7ff7c8fcc490();
  uVar2 = (*(code *)0x7ffe253f6f90)(0,0,0,0);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  cVar1 = *(char *)(param_1 + 0x28);
  while (cVar1 != '\0') {
    if (*(longlong *)(param_1 + 0x38) != 0) {
      (*(code *)0x7ffe253f7100)(*(longlong *)(param_1 + 0x38),1000);
    }
    puVar3 = (undefined8 *)(param_1 + 0x40);
    lVar5 = 9;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x18);
    do {
      if ((longlong *)*puVar3 != (longlong *)0x0) {
        FUN_7ff7c8fcd300((longlong *)*puVar3);
      }
      puVar3 = puVar3 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    if (*(char *)(param_1 + 0x31) != '\0') {
      *(undefined1 *)(param_1 + 0x31) = 0;
      plVar4 = (longlong *)(param_1 + 0x40);
      lVar5 = 9;
      do {
        if (*plVar4 != 0) {
          (**(code **)(*(longlong *)*plVar4 + 0x10))();
        }
        plVar4 = plVar4 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    cVar1 = *(char *)(param_1 + 0x28);
  }
  return;
}



// ===== sub_44090  FUN_7ff7c8fc4090  size=263 =====

void FUN_7ff7c8fc4090(undefined8 param_1)

{
  code *pcVar1;
  
  (*(code *)0x5cbb5454)(L"Usage: %s [<option>]\n",param_1);
  (*(code *)0x5cbb5454)(L"      %s\n",L"--help");
  (*(code *)0x5cbb5454)(L"        : this screen.\n");
  (*(code *)0x5cbb5454)(L"      %s\n",L"--version");
  (*(code *)0x5cbb5454)(L"        : version.\n");
  (*(code *)0x5cbb5454)(L"      %s\n",L"--window");
  (*(code *)0x5cbb5454)(L"        : window console mode. DEFAULT\n");
  (*(code *)0x5cbb5454)(L"      %s\n",L"--window-exitcmd");
  (*(code *)0x5cbb5454)(L"        : window console mode and exit cmd\n");
  (*(code *)0x5cbb5454)(L"      %s\n",L"--text");
  (*(code *)0x5cbb5454)(L"        : text console mode.\n");
  (*(code *)0x5cbb5454)(L"      %s [<postfix>] [<confdir>]\n",L"--install");
  (*(code *)0x5cbb5454)
            (
            L"        : install service [with service name <postfix>] [with config dir <confdir>].\n"
            );
  (*(code *)0x5cbb5454)(L"      %s [<postfix>]\n",L"--uninstall");
  (*(code *)0x5cbb5454)(L"        : uninstall service [with service name <postfix>].\n");
  (*(code *)0x5cba0d20)(1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// ===== sub_461D0  FUN_7ff7c8fc61d0  size=43 =====

void FUN_7ff7c8fc61d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  (*(code *)0x5cbb4358)(param_1,0x208,param_2,&local_res18);
  return;
}



// ===== sub_46200  FUN_7ff7c8fc6200  size=155 =====

uint FUN_7ff7c8fc6200(uint *param_1,undefined2 param_2,undefined8 param_3,undefined4 param_4,
                     undefined1 param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  
  uVar3 = *param_1;
  if ((uVar3 == 0) && (*(longlong *)(param_1 + 4) != 0)) {
    LOCK();
    puVar1 = param_1 + 1;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    uVar3 = uVar2 + 1;
    if ((0 < (int)uVar3) && ((int)uVar3 <= (int)param_1[2])) {
      puVar5 = (undefined8 *)((longlong)(int)uVar2 * 0x20 + *(longlong *)(param_1 + 4));
      *puVar5 = DAT_7ff7c90166f8;
      uVar4 = (*(code *)0x7ffe253b8620)();
      puVar5[1] = param_3;
      *(undefined4 *)((longlong)puVar5 + 0x14) = uVar4;
      *(undefined4 *)(puVar5 + 2) = param_4;
      *(undefined1 *)((longlong)puVar5 + 0x1a) = param_5;
      *(undefined2 *)(puVar5 + 3) = param_2;
      return 1;
    }
  }
  return uVar3 & 0xffffff00;
}



// ===== sub_46540  FUN_7ff7c8fc6540  size=116 =====

longlong * FUN_7ff7c8fc6540(undefined8 param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)
           (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                     (&PTR_PTR_7ff7c90154c0,0x10,L"source\\Memory.cpp");
  if (plVar1 == (longlong *)0x0) {
    plVar1 = (longlong *)0x0;
  }
  else {
    *plVar1 = (longlong)&PTR_FUN_7ff7c9005e30;
    lVar2 = (*(code *)0x7ffe253e2550)(0,0,0);
    plVar1[1] = lVar2;
  }
  (**(code **)(*plVar1 + 8))(plVar1,param_1,0);
  return plVar1;
}



// ===== sub_465D0  FUN_7ff7c8fc65d0  size=255 =====

undefined8 * FUN_7ff7c8fc65d0(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  *param_1 = &PTR_FUN_7ff7c9004ea0;
  param_1[2] = 0;
  (*(code *)0x7ffe26cd9ee0)(param_1 + 3);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x12] = &PTR_LAB_7ff7c9007510;
  *(undefined4 *)(param_1 + 1) = 0x70a;
  param_1[0xd] = 0;
  param_1[0x1c] = 0;
  param_1[9] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x1e] = 0;
  param_1[0xc] = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((longlong)param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  LOCK();
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + -1;
  UNLOCK();
  return param_1;
}



// ===== sub_466D0  FUN_7ff7c8fc66d0  size=23 =====

undefined8 *
FUN_7ff7c8fc66d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_7ff7c8fc6890(param_1,param_2,param_3,param_4);
  return param_1;
}



// ===== sub_466F0  FUN_7ff7c8fc66f0  size=404 =====

undefined8 * FUN_7ff7c8fc66f0(undefined8 *param_1,undefined4 param_2,longlong *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  uVar3 = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_7ff7c9004ea0;
  (*(code *)0x7ffe26cd9ee0)(param_1 + 3);
  param_1[0x12] = &PTR_LAB_7ff7c9007510;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 1) = 0x70a;
  param_1[0xd] = 0;
  param_1[0x1c] = 0;
  param_1[9] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x1e] = 0;
  param_1[0xc] = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((longlong)param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  FUN_7ff7c8fd1770((longlong)(param_1 + 0x12),(longlong)param_1,&PTR_PTR_7ff7c90154c0);
  if (param_3 != (longlong *)0x0) {
    lVar2 = (**(code **)*param_3)(param_3);
    if (lVar2 != 0) {
      lVar2 = param_1[0x12];
      uVar3 = (**(code **)*param_3)(param_3);
      uVar3 = (**(code **)(lVar2 + 0x18))(param_1 + 0x12,uVar3,L"source\\Session.cpp",0x45,uVar5);
    }
    plVar4 = (longlong *)(**(code **)(*param_3 + 8))(param_3,uVar3);
    param_1[0x1d] = plVar4;
    uVar1 = (**(code **)(*plVar4 + 0x20))(plVar4);
    *(undefined4 *)(param_1 + 0xf) = uVar1;
  }
  *(undefined4 *)(param_1 + 0xe) = param_2;
  return param_1;
}



// ===== sub_46890  FUN_7ff7c8fc6890  size=575 =====

void FUN_7ff7c8fc6890(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  
  *param_1 = &PTR_FUN_7ff7c9004ea0;
  if ((param_1[0x17] != 0) &&
     (plVar1 = *(longlong **)(param_1[0x17] + 0x70), plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1,param_1,param_3,param_4,0xfffffffffffffffe);
  }
  lVar2 = param_1[8];
  if (lVar2 != 0) {
    if (*(longlong *)(lVar2 + 8) != -1) {
      (*(code *)0x7ffe24aa0cf0)();
      *(undefined8 *)(lVar2 + 8) = 0xffffffffffffffff;
    }
    param_1[8] = 0;
  }
  if ((longlong *)param_1[0x18] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0x18],L"source\\Session.cpp",0x6f);
    param_1[0x18] = 0;
  }
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  if (param_1[9] != 0) {
    FUN_7ff7c8fd1d10(param_1[9]);
    param_1[9] = 0;
  }
  param_1[0x1b] = 0;
  plVar1 = (longlong *)param_1[0x1d];
  if (plVar1 != (longlong *)0x0) {
    if ((plVar1 < (longlong *)param_1[0x13]) ||
       (plVar4 = plVar1, (longlong *)param_1[0x14] <= plVar1)) {
      plVar4 = (longlong *)0x0;
    }
    (**(code **)(*plVar1 + 0x10))(plVar1,plVar4);
    param_1[0x1d] = 0;
  }
  plVar1 = (longlong *)param_1[0x1e];
  if (plVar1 != (longlong *)0x0) {
    if ((plVar1 < (longlong *)param_1[0x13]) ||
       (plVar4 = plVar1, (longlong *)param_1[0x14] <= plVar1)) {
      plVar4 = (longlong *)0x0;
    }
    (**(code **)(*plVar1 + 0x18))(plVar1,plVar4);
    param_1[0x1e] = 0;
  }
  if ((longlong *)param_1[0x1f] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0x1f],L"source\\Session.cpp",0xb6);
    param_1[0x1f] = 0;
  }
  param_1[0x21] = 0;
  plVar1 = (longlong *)param_1[0x22];
  if (plVar1 != (longlong *)0x0) {
    iVar3 = (**(code **)*plVar1)(plVar1);
    if ((iVar3 == 0) || ((iVar3 != 1 && (((iVar3 == 2 || (iVar3 == 3)) || (iVar3 == 4)))))) {
      (**(code **)(*plVar1 + 0x30))(plVar1,0);
    }
    (**(code **)(param_1[0x12] + 0x38))(param_1 + 0x12,plVar1,L"source\\Session.cpp",0x50f);
    param_1[0x22] = 0;
  }
  plVar1 = (longlong *)param_1[0x23];
  if (plVar1 != (longlong *)0x0) {
    iVar3 = (**(code **)*plVar1)(plVar1);
    if ((iVar3 == 0) || ((iVar3 != 1 && (((iVar3 == 2 || (iVar3 == 3)) || (iVar3 == 4)))))) {
      (**(code **)(*plVar1 + 0x30))(plVar1,0);
    }
    (**(code **)(param_1[0x12] + 0x38))(param_1 + 0x12,plVar1,L"source\\Session.cpp",0x50f);
    param_1[0x23] = 0;
  }
  param_1[0x24] = 0;
  param_1[0xd] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0;
  param_1[0x12] = &PTR_LAB_7ff7c90074c0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 3);
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_46AD0  FUN_7ff7c8fc6ad0  size=431 =====

ulonglong FUN_7ff7c8fc6ad0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4
                          )

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = (undefined8 *)(param_1 + 0x188);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *(undefined8 *)(param_1 + 400) = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x198) = 0;
    *puVar1 = &PTR_FUN_7ff7c9007e08;
    *(undefined2 *)(param_1 + 0x19c) = 0;
  }
  *(undefined8 **)(param_1 + 0x40) = puVar1;
  puVar1 = (undefined8 *)(param_1 + 0x1000);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *(undefined4 *)(param_1 + 0x1048) = 0;
    *puVar1 = &PTR_LAB_7ff7c8fee660;
    *(undefined8 *)(param_1 + 0x1008) = 0;
    *(undefined8 *)(param_1 + 0x1010) = 0;
    *(undefined8 *)(param_1 + 0x1018) = 0;
    *(undefined8 *)(param_1 + 0x1020) = 0;
    *(undefined8 *)(param_1 + 0x1028) = 0;
    *(undefined8 *)(param_1 + 0x1038) = 0;
    *(undefined8 *)(param_1 + 0x1040) = 0;
    *(undefined4 *)(param_1 + 0x1028) = 0x10;
    *(longlong *)(param_1 + 0x1030) = param_1;
  }
  puVar3 = (undefined8 *)(param_1 + 0x1a0);
  *(undefined8 **)(param_1 + 0xe0) = puVar1;
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_7ff7c90077d8;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    *(undefined8 *)(param_1 + 0x1b8) = 0;
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0x12;
    *(longlong *)(param_1 + 0x1d0) = param_1;
    *(undefined8 *)(param_1 + 0x1d8) = 0;
    *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0x238) = 0;
    *(undefined8 *)(param_1 + 0x240) = 0;
    puVar1 = (undefined8 *)FUN_7ff7c8fd9018();
  }
  *(undefined8 **)(param_1 + 0x48) = puVar3;
  if ((((*(longlong *)(param_1 + 0x40) == 0) || (*(longlong *)(param_1 + 0xe0) == 0)) ||
      (puVar3 == (undefined8 *)0x0)) ||
     (puVar1 = (undefined8 *)FUN_7ff7c8fd1c70((longlong)puVar3,param_1 + 0x800),
     (char)puVar1 == '\0')) {
    return (ulonglong)puVar1 & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 0x68) = param_3;
  *(undefined8 *)(param_1 + 0xb8) = param_2;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x100) = param_4;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x18))();
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_47FC0  FUN_7ff7c8fc7fc0  size=80 =====

uint FUN_7ff7c8fc7fc0(longlong param_1,longlong param_2)

{
  uint in_EAX;
  int iVar1;
  
  if (*(longlong *)(param_1 + 0xc0) == 0) {
    iVar1 = FUN_7ff7c8f82260(param_2,L"source\\Session.cpp",0x3ef);
    *(longlong *)(param_1 + 0xc0) = param_2;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}



// ===== sub_48010  FUN_7ff7c8fc8010  size=69 =====

undefined8 FUN_7ff7c8fc8010(longlong param_1)

{
  if ((*(longlong *)(param_1 + 0xc0) == 0) || (*(char *)(param_1 + 0xd0) != '\0')) {
    return 0;
  }
  FUN_7ff7c8f82260(*(longlong *)(param_1 + 0xc0),L"source\\Session.cpp",0x407);
  return *(undefined8 *)(param_1 + 0xc0);
}



// ===== sub_48060  FUN_7ff7c8fc8060  size=34 =====

void FUN_7ff7c8fc8060(longlong param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_7ff7c8fc80f0(param_1,param_2,(longlong)&local_res18);
  return;
}



// ===== sub_48090  FUN_7ff7c8fc8090  size=92 =====

void FUN_7ff7c8fc8090(longlong param_1,longlong param_2)

{
  longlong local_res8;
  
  FUN_7ff7c8fcc190(*(longlong *)(param_2 + 0x10),*(longlong **)(param_1 + 0x108),
                   *(longlong **)(param_1 + 0x120));
  local_res8 = *(longlong *)(param_2 + 0x10);
  (*(code *)0x7ffe26c0d780)(param_1 + 0x18);
  FUN_7ff7c8fc84e0(param_1,&local_res8);
  (*(code *)0x7ffe26c0d880)(param_1 + 0x18);
  return;
}



// ===== sub_483D0  FUN_7ff7c8fc83d0  size=55 =====

void FUN_7ff7c8fc83d0(undefined8 *param_1)

{
  longlong lVar1;
  
  if ((*(int *)(param_1 + 0xe) - 1U < 0x18) &&
     (lVar1 = *(longlong *)(DAT_7ff7c9016700 + 0x10 + (ulonglong)(*(int *)(param_1 + 0xe) - 1) * 8),
     lVar1 != 0)) {
    FUN_7ff7c8fd2690(*(longlong **)(lVar1 + 0x58),param_1);
  }
  return;
}



// ===== sub_485E0  FUN_7ff7c8fc85e0  size=57 =====

undefined8 * FUN_7ff7c8fc85e0(undefined8 *param_1)

{
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_7ff7c8fdeb40;
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_48630  FUN_7ff7c8fc8630  size=20 =====

undefined1 FUN_7ff7c8fc8630(longlong param_1)

{
  FUN_7ff7c8fca0c0(*(ulonglong *)(param_1 + 0x38));
  return 1;
}



// ===== sub_48670  FUN_7ff7c8fc8670  size=219 =====

undefined8 *
FUN_7ff7c8fc8670(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = &PTR_FUN_7ff7c9005ea0;
  (*(code *)0x7ffe253f7010)(param_1 + 0x10,4000,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  FUN_7ff7c8fd9018();
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0xe] = 0x101010101010101;
  *(undefined4 *)(param_1 + 0xf) = 0x1010101;
  *param_1 = &PTR_FUN_7ff7c90050f8;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  *(undefined2 *)(param_1 + 0x60) = 0;
  FUN_7ff7c8fc8810((longlong)param_1,param_2);
  return param_1;
}



// ===== sub_48750  FUN_7ff7c8fc8750  size=23 =====

undefined8 * FUN_7ff7c8fc8750(undefined8 *param_1)

{
  FUN_7ff7c8fc8770(param_1);
  return param_1;
}



// ===== sub_48770  FUN_7ff7c8fc8770  size=159 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fc8770(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c90050f8;
  if (param_1[0x1a] != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[0x1a],L"source\\LogFile.cpp",0x2d,0xfffffffffffffffe);
    param_1[0x1a] = 0;
  }
  if (param_1[0x19] != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[0x19],L"source\\LogFile.cpp",0x30);
    param_1[0x19] = 0;
  }
  *param_1 = &PTR_FUN_7ff7c9005ea0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_48810  FUN_7ff7c8fc8810  size=781 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc8810(longlong param_1,undefined8 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  short *psVar7;
  int iVar8;
  undefined1 auStack_518 [32];
  short *local_4f8;
  int local_4f0;
  undefined4 local_4e8;
  undefined4 local_4e0;
  undefined4 local_4d8;
  undefined4 local_4d0;
  undefined4 local_4c8;
  longlong local_4b8;
  undefined8 local_4b0;
  undefined4 local_4a8;
  int local_4a4;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  int local_470;
  int local_46c;
  short asStack_45c [266];
  short local_248 [264];
  ulonglong local_38;
  
  local_38 = DAT_7ff7c9014020 ^ (ulonglong)auStack_518;
  iVar2 = *(int *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xdc) = 2;
  iVar8 = 8000;
  if (iVar2 < 1) {
    iVar2 = 8000;
  }
  *(int *)(param_1 + 0xb8) = iVar2;
  (*(code *)0x5cbb6cb8)(asStack_45c + 2,param_2,0x104);
  uVar5 = 0xffffffffffffffff;
  psVar7 = asStack_45c + 2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    sVar1 = *psVar7;
    psVar7 = psVar7 + 1;
  } while (sVar1 != 0);
  if (asStack_45c[~uVar5] != 0x5c) {
    (*(code *)0x5cbb6b24)(asStack_45c + 2,&DAT_7ff7c9001fa4,0x104);
  }
  FUN_7ff7c8fc8de0(param_1,asStack_45c + 2);
  local_4b8 = DAT_7ff7c90166f0[9];
  (*(code *)0x5cbba410)(&local_480,&local_4b8);
  uVar3 = (*(code *)0x7ffe253c3790)();
  (**(code **)(*DAT_7ff7c90166f0 + 0x10))();
  local_4d0 = local_480;
  local_4d8 = local_47c;
  local_4e0 = local_478;
  local_4e8 = local_474;
  local_4f8 = (short *)CONCAT44(local_4f8._4_4_,local_46c + 0x76c);
  local_4f0 = local_470 + 1;
  local_4c8 = uVar3;
  FUN_7ff7c8fc1550();
  uVar5 = 0xffffffffffffffff;
  psVar7 = local_248;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    sVar1 = *psVar7;
    psVar7 = psVar7 + 1;
  } while (sVar1 != 0);
  uVar6 = 0xffffffffffffffff;
  psVar7 = asStack_45c + 2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    sVar1 = *psVar7;
    psVar7 = psVar7 + 1;
  } while (sVar1 != 0);
  uVar4 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                    (DAT_7ff7c9016568,(~uVar5 + (~uVar6 - 2)) * 2 + 2,L"source\\LogFile.cpp",0x60);
  local_4f8 = local_248;
  *(undefined8 *)(param_1 + 0xd0) = uVar4;
  FUN_7ff7c8fc1550();
  if (-1 < *(int *)(param_1 + 0xb8)) {
    local_4b0 = (*(code *)0x5cbbaba4)(0);
    (*(code *)0x5cbba410)(&local_4a8,&local_4b0);
    iVar2 = *(int *)(param_1 + 0xdc);
    if (iVar2 == 0) {
      local_4a4 = (local_4a4 / 0xf) * 0xf;
    }
    else if (iVar2 == 1) {
      local_4a4 = (local_4a4 / 0x1e) * 0x1e;
    }
    else if (iVar2 == 2) {
      local_4a4 = 0;
    }
    local_4a8 = 0;
    uVar4 = (*(code *)0x5cbbaa34)(&local_4a8);
    *(undefined8 *)(param_1 + 0xe8) = uVar4;
  }
  iVar2 = *(int *)(param_1 + 0xdc);
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0xf0) = 900;
  }
  else if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0xf0) = 0x708;
  }
  else if (iVar2 == 2) {
    *(undefined8 *)(param_1 + 0xf0) = 0xe10;
  }
  else if (iVar2 == 3) {
    *(undefined8 *)(param_1 + 0xf0) = 0x3c;
  }
  *(undefined4 *)(param_1 + 0xbc) = 8000;
  if (8000 < *(int *)(param_1 + 0xb8)) {
    do {
      iVar8 = iVar8 * 2;
      *(int *)(param_1 + 0xbc) = iVar8;
    } while (iVar8 < *(int *)(param_1 + 0xb8));
  }
  uVar4 = (**(code **)(*DAT_7ff7c9016568 + 0x18))
                    (DAT_7ff7c9016568,(longlong)*(int *)(param_1 + 0xbc),L"source\\LogFile.cpp",0x99
                    );
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = uVar4;
  return;
}



// ===== sub_48B20  FUN_7ff7c8fc8b20  size=693 =====

void FUN_7ff7c8fc8b20(longlong param_1,longlong param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  longlong lVar5;
  ulonglong uVar6;
  short *psVar7;
  
  (*(code *)0x5cbb6cb8)(param_3,*(undefined8 *)(param_1 + 0xd0),0x104);
  if (param_2 == 0) {
    (*(code *)0x5cbb6b24)(param_3,L".log",0x104);
    return;
  }
  iVar3 = *(int *)(param_1 + 0xdc);
  if (-1 < iVar3) {
    if (iVar3 < 2) {
      lVar5 = -1;
      psVar7 = param_3;
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        sVar1 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
      lVar5 = -1;
      psVar7 = param_3;
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        sVar1 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
      FUN_7ff7c8fc1550();
    }
    else if (iVar3 == 2) {
      lVar5 = -1;
      psVar7 = param_3;
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        sVar1 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
      lVar5 = -1;
      psVar7 = param_3;
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        sVar1 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
      FUN_7ff7c8fc1550();
    }
    else if (iVar3 == 4) {
      lVar5 = -1;
      psVar7 = param_3;
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        sVar1 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
      lVar5 = -1;
      psVar7 = param_3;
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        sVar1 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
      FUN_7ff7c8fc1550();
    }
  }
  psVar7 = (short *)(param_1 + 0xf8);
  if (*psVar7 != 0) {
    psVar4 = psVar7;
    do {
      sVar1 = *psVar4;
      sVar2 = *(short *)((longlong)psVar4 + ((longlong)param_3 - (longlong)psVar7));
      if (sVar1 != sVar2) break;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) goto LAB_7ff7c8fc8d6a;
  }
  uVar6 = 0xffffffffffffffff;
  psVar4 = param_3;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  (*(code *)0x5cbb6cb8)(psVar7,param_3,~uVar6 - 1);
  *(undefined2 *)(param_1 + 0xf8 + (~uVar6 - 1) * 2) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
LAB_7ff7c8fc8d6a:
  lVar5 = -1;
  psVar7 = param_3;
  do {
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    sVar1 = *psVar7;
    psVar7 = psVar7 + 1;
  } while (sVar1 != 0);
  lVar5 = -1;
  do {
    if (lVar5 == 0) break;
    lVar5 = lVar5 + -1;
    sVar1 = *param_3;
    param_3 = param_3 + 1;
  } while (sVar1 != 0);
  if (*(int *)(param_1 + 0xe0) == 0) {
    FUN_7ff7c8fc1550();
  }
  else {
    FUN_7ff7c8fc1550();
  }
  return;
}



// ===== sub_49260  FUN_7ff7c8fc9260  size=610 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fc9260(longlong param_1,int param_2,undefined8 param_3,longlong param_4,
                     undefined8 param_5,short *param_6)

{
  short sVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined1 auStackY_798 [32];
  int local_738;
  short local_728 [16];
  short local_708 [32];
  short local_6c8 [32];
  short local_688 [792];
  ulonglong local_58;
  
  local_58 = DAT_7ff7c9014020 ^ (ulonglong)auStackY_798;
  FUN_7ff7c8fc1550();
  lVar2 = -1;
  iVar4 = 0;
  psVar6 = local_708;
  do {
    if (lVar2 == 0) break;
    lVar2 = lVar2 + -1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  local_738 = ~(uint)lVar2 - 1;
  if (param_4 == 0) {
    local_688[0] = 0;
    iVar5 = 0;
  }
  else {
    (*(code *)0x5cbf85bc)(param_4,0,0,0);
    FUN_7ff7c8fc1550();
    lVar2 = -1;
    psVar6 = local_688;
    do {
      if (lVar2 == 0) break;
      lVar2 = lVar2 + -1;
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    iVar5 = ~(uint)lVar2 - 1;
  }
  FUN_7ff7c8fc1550();
  lVar2 = -1;
  psVar6 = local_6c8;
  do {
    if (lVar2 == 0) break;
    lVar2 = lVar2 + -1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  if (param_2 == 0xc) {
    local_728[0] = 0;
  }
  else {
    FUN_7ff7c8fc1550();
    lVar3 = -1;
    psVar6 = local_728;
    do {
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    iVar4 = ~(uint)lVar3 - 1;
  }
  lVar3 = -1;
  psVar6 = param_6;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  FUN_7ff7c8fc94d0(param_1,(longlong)local_708,local_738,(longlong)local_688,iVar5,
                   (longlong)local_6c8,~(uint)lVar2 - 1,(longlong)local_728,iVar4,(longlong)param_6,
                   ~(uint)lVar3 - 1);
  return;
}



// ===== sub_494D0  FUN_7ff7c8fc94d0  size=968 =====

void FUN_7ff7c8fc94d0(longlong param_1,longlong param_2,undefined4 param_3,longlong param_4,
                     undefined4 param_5,longlong param_6,undefined4 param_7,longlong param_8,
                     undefined4 param_9,longlong param_10,undefined4 param_11)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  lVar2 = param_6;
  iVar7 = 0;
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(code *)0x7ffe253d3150)(*(undefined4 *)(param_1 + 0xd8),0,param_2,param_3,0,0,0,0);
  }
  if (param_4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (*(code *)0x7ffe253d3150)(*(undefined4 *)(param_1 + 0xd8),0,param_4,param_5,0,0,0,0);
  }
  if (param_6 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (*(code *)0x7ffe253d3150)(*(undefined4 *)(param_1 + 0xd8),0,param_6,param_7,0,0,0,0);
  }
  if (param_8 == 0) {
    param_6._0_4_ = 0;
  }
  else {
    param_6._0_4_ =
         (*(code *)0x7ffe253d3150)(*(undefined4 *)(param_1 + 0xd8),0,param_8,param_9,0,0,0,0);
  }
  if (param_10 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (*(code *)0x7ffe253d3150)(*(undefined4 *)(param_1 + 0xd8),0,param_10,param_11,0,0,0,0);
  }
  iVar1 = *(int *)(param_1 + 0xbc);
  iVar3 = iVar6 + (int)param_6 + iVar5 + iVar4 + 2 + iVar3;
  if (iVar1 < *(int *)(param_1 + 0xc0) + 1 + iVar3) {
    do {
      iVar1 = iVar1 * 2;
      *(int *)(param_1 + 0xbc) = iVar1;
    } while (iVar1 < *(int *)(param_1 + 0xc0) + 1 + iVar3);
    uVar8 = (**(code **)(*DAT_7ff7c9016568 + 0x28))
                      (DAT_7ff7c9016568,*(undefined8 *)(param_1 + 200),(longlong)iVar1,
                       L"source\\LogFile.cpp",0x181);
    *(undefined8 *)(param_1 + 200) = uVar8;
  }
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(code *)0x7ffe253d3150)
                      (*(undefined4 *)(param_1 + 0xd8),0,param_2,param_3,
                       (longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200),
                       *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),0,0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar3;
  if (param_4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(code *)0x7ffe253d3150)
                      (*(undefined4 *)(param_1 + 0xd8),0,param_4,param_5,
                       (longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200),
                       *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),0,0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar3;
  if (lVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(code *)0x7ffe253d3150)
                      (*(undefined4 *)(param_1 + 0xd8),0,lVar2,param_7,
                       (longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200),
                       *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),0,0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar3;
  if (param_8 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(code *)0x7ffe253d3150)
                      (*(undefined4 *)(param_1 + 0xd8),0,param_8,param_9,
                       (longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200),
                       *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),0,0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar3;
  if (param_10 != 0) {
    iVar7 = (*(code *)0x7ffe253d3150)
                      (*(undefined4 *)(param_1 + 0xd8),0,param_10,param_11,
                       (longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200),
                       *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0),0,0);
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + iVar7;
  *(undefined1 *)((longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200)) = 0xd;
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  *(undefined1 *)((longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200)) = 10;
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  *(undefined1 *)((longlong)*(int *)(param_1 + 0xc0) + *(longlong *)(param_1 + 200)) = 0;
  return;
}


