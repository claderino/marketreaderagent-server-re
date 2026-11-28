// #### module: CrashHandler.cpp   (11 functions) ####

// ===== sub_2F170  FUN_7ff7c8faf170  size=336 =====

undefined8 * FUN_7ff7c8faf170(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  bool bVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 local_res8;
  
  plVar7 = *(longlong **)(param_1 + 8);
  bVar2 = true;
  if (*(char *)(plVar7[1] + 0x31) == '\0') {
    plVar6 = (longlong *)plVar7[1];
    do {
      plVar7 = plVar6;
      if (((ulonglong)param_3[3] < (ulonglong)plVar7[3]) ||
         ((param_3[3] == plVar7[3] && ((ulonglong)param_3[4] < (ulonglong)plVar7[4])))) {
        plVar6 = (longlong *)*plVar7;
        bVar2 = true;
      }
      else {
        plVar6 = (longlong *)plVar7[2];
        bVar2 = false;
      }
    } while (*(char *)((longlong)plVar6 + 0x31) == '\0');
  }
  plVar6 = plVar7;
  if (bVar2) {
    if (plVar7 == (longlong *)**(longlong **)(param_1 + 8)) {
      bVar2 = true;
      goto LAB_7ff7c8faf28c;
    }
    if (*(char *)((longlong)plVar7 + 0x31) == '\0') {
      plVar6 = (longlong *)*plVar7;
      if (*(char *)((longlong)plVar6 + 0x31) == '\0') {
        cVar1 = *(char *)(plVar6[2] + 0x31);
        plVar4 = (longlong *)plVar6[2];
        while (cVar1 == '\0') {
          cVar1 = *(char *)(plVar4[2] + 0x31);
          plVar6 = plVar4;
          plVar4 = (longlong *)plVar4[2];
        }
      }
      else {
        cVar1 = *(char *)(plVar7[1] + 0x31);
        plVar4 = (longlong *)plVar7[1];
        plVar6 = plVar7;
        while ((plVar3 = plVar4, cVar1 == '\0' && (plVar6 == (longlong *)*plVar3))) {
          cVar1 = *(char *)(plVar3[1] + 0x31);
          plVar4 = (longlong *)plVar3[1];
          plVar6 = plVar3;
        }
        if (*(char *)((longlong)plVar6 + 0x31) == '\0') {
          plVar6 = plVar3;
        }
      }
    }
    else {
      plVar6 = (longlong *)plVar7[2];
    }
  }
  if (((ulonglong)param_3[3] <= (ulonglong)plVar6[3]) &&
     ((plVar6[3] != param_3[3] || ((ulonglong)param_3[4] <= (ulonglong)plVar6[4])))) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_3,
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
    *param_2 = plVar6;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_7ff7c8faf28c:
  puVar5 = FUN_7ff7c8faf2c0(param_1,&local_res8,bVar2,plVar7,param_3);
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = *puVar5;
  return param_2;
}



// ===== sub_2F2C0  FUN_7ff7c8faf2c0  size=674 =====

undefined8 *
FUN_7ff7c8faf2c0(longlong param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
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
  
  if (0xaaaaaaaaaaaaaa8 < *(ulonglong *)(param_1 + 0x10)) {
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
      goto LAB_7ff7c8faf35e;
    }
    param_4[2] = param_5;
    lVar5 = *(longlong *)(param_1 + 8);
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_7ff7c8faf35e;
  }
  *(longlong **)(lVar5 + 0x10) = param_5;
LAB_7ff7c8faf35e:
  cVar1 = *(char *)(param_5[1] + 0x30);
  plVar7 = param_5;
  do {
    if (cVar1 != '\0') {
      lVar5 = *(longlong *)(param_1 + 8);
      *param_2 = param_5;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x30) = 1;
      return param_2;
    }
    plVar6 = (longlong *)plVar7[1];
    plVar8 = (longlong *)plVar6[1];
    if (plVar6 == (longlong *)*plVar8) {
      lVar5 = plVar8[2];
      if (*(char *)(lVar5 + 0x30) == '\0') goto LAB_7ff7c8faf462;
      if (plVar7 == (longlong *)plVar6[2]) {
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x31) == '\0') {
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
      *(undefined1 *)(plVar7[1] + 0x30) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x30) = 0;
      plVar6 = *(longlong **)(plVar7[1] + 8);
      plVar8 = (longlong *)*plVar6;
      *plVar6 = plVar8[2];
      if (*(char *)(plVar8[2] + 0x31) == '\0') {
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
LAB_7ff7c8faf538:
      plVar6[1] = (longlong)plVar8;
    }
    else {
      lVar5 = *plVar8;
      if (*(char *)(lVar5 + 0x30) != '\0') {
        if (plVar7 == (longlong *)*plVar6) {
          lVar5 = *plVar6;
          *plVar6 = *(longlong *)(lVar5 + 0x10);
          if (*(char *)(*(longlong *)(lVar5 + 0x10) + 0x31) == '\0') {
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
        *(undefined1 *)(plVar7[1] + 0x30) = 1;
        *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x30) = 0;
        plVar6 = *(longlong **)(plVar7[1] + 8);
        plVar8 = (longlong *)plVar6[2];
        plVar6[2] = *plVar8;
        if (*(char *)(*plVar8 + 0x31) == '\0') {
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
        goto LAB_7ff7c8faf538;
      }
LAB_7ff7c8faf462:
      *(undefined1 *)(plVar6 + 6) = 1;
      *(undefined1 *)(lVar5 + 0x30) = 1;
      *(undefined1 *)(*(longlong *)(plVar7[1] + 8) + 0x30) = 0;
      plVar7 = *(longlong **)(plVar7[1] + 8);
    }
    cVar1 = *(char *)(plVar7[1] + 0x30);
  } while( true );
}



// ===== sub_2F570  FUN_7ff7c8faf570  size=138 =====

undefined8 * FUN_7ff7c8faf570(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff7c9016568 + 0x18))
                     (DAT_7ff7c9016568,0x38,
                      L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,0xfffffffffffffffe);
  *puVar1 = *(undefined8 *)(param_1 + 8);
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar1 + 6) = 0;
  if (puVar1 + 3 != (undefined8 *)0x0) {
    puVar1[3] = *param_2;
    puVar1[4] = param_2[1];
    puVar1[5] = param_2[2];
  }
  return puVar1;
}



// ===== sub_2F600  FUN_7ff7c8faf600  size=130 =====

undefined8 * FUN_7ff7c8faf600(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff7c9016568 + 0x18))
                     (DAT_7ff7c9016568,0x30,
                      L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,0xfffffffffffffffe);
  *puVar1 = *(undefined8 *)(param_1 + 8);
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 8);
  *(undefined2 *)(puVar1 + 5) = 0;
  if (puVar1 + 3 != (undefined8 *)0x0) {
    puVar1[3] = *param_2;
    puVar1[4] = param_2[1];
  }
  return puVar1;
}



// ===== sub_2F6A0  FUN_7ff7c8faf6a0  size=67 =====

void FUN_7ff7c8faf6a0(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                     undefined1 param_5)

{
  (**(code **)*param_1)(param_1,0);
  FUN_7ff7c8f81c10(0x7ff7c9016c70,param_2,param_3,param_4 & 0xffffffff,param_5);
  return;
}



// ===== sub_2F6F0  FUN_7ff7c8faf6f0  size=130 =====

undefined8 * FUN_7ff7c8faf6f0(undefined8 *param_1)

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
  *param_1 = &PTR_FUN_7ff7c8ffe5c0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  return param_1;
}



// ===== sub_2F780  FUN_7ff7c8faf780  size=107 =====

undefined8 * FUN_7ff7c8faf780(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8ffe5c0;
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0xb],L"Source\\RegisterBidJob.cpp",0x47);
  }
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_305A0  FUN_7ff7c8fb05a0  size=67 =====

void FUN_7ff7c8fb05a0(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                     undefined1 param_5)

{
  (**(code **)*param_1)(param_1,0);
  FUN_7ff7c8f81c10(0x7ff7c9016d20,param_2,param_3,param_4 & 0xffffffff,param_5);
  return;
}



// ===== sub_305F0  FUN_7ff7c8fb05f0  size=130 =====

undefined8 * FUN_7ff7c8fb05f0(undefined8 *param_1)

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
  *param_1 = &PTR_FUN_7ff7c8ffe958;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  return param_1;
}



// ===== sub_30680  FUN_7ff7c8fb0680  size=107 =====

undefined8 * FUN_7ff7c8fb0680(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8ffe958;
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0xb],L"Source\\RegisterPurchaseJob.cpp",0x47);
  }
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_42070  FUN_7ff7c8fc2070  size=128 =====

undefined8 * FUN_7ff7c8fc2070(undefined8 *param_1)

{
  undefined1 unaff_BL;
  wchar_t *pwVar1;
  bool bVar2;
  
  bVar2 = DAT_7ff7c90166e0 != (undefined8 *)0x0;
  *param_1 = &PTR_FUN_7ff7c9002778;
  if (bVar2) {
    pwVar1 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\CrashHandler.cpp",0x1cd,L"== CRASH == ASSERT CRASH",unaff_BL);
    FUN_7ff7c8fc3160(0x7ff7c9002448,0x1cd,L"== CRASH == ASSERT CRASH",pwVar1);
    FUN_7ff7c8fc23f0("source\\CrashHandler.cpp",0x1cd,&DAT_7ff7c8fdc760,pwVar1);
  }
  DAT_7ff7c90166e0 = param_1;
  param_1[1] = 0;
  return param_1;
}


