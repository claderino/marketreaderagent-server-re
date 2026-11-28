// #### module: Session.cpp   (21 functions) ####

// ===== sub_2D0A0  FUN_7ff7c8fad0a0  size=59 =====

void FUN_7ff7c8fad0a0(void)

{
  wchar_t *pwVar1;
  undefined1 in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR";
  FUN_7ff7c8fc3dd0(0,
                   L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Memory.h"
                   ,0xad,L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR",
                   in_stack_fffffffffffffff8);
  FUN_7ff7c8fc3160(0x7ff7c8fdc7a0,0xad,L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR",pwVar1)
  ;
  return;
}



// ===== sub_2D0E0  FUN_7ff7c8fad0e0  size=87 =====

undefined8 * FUN_7ff7c8fad0e0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8ffdf78;
  if ((longlong *)param_1[6] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[6],L"Source\\ProxyTransaction.cpp",0x1b);
  }
  *param_1 = &PTR_FUN_7ff7c8fe0b38;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_2D290  FUN_7ff7c8fad290  size=79 =====

void FUN_7ff7c8fad290(longlong param_1)

{
  undefined8 local_res10 [3];
  
  FUN_7ff7c8faf090(param_1,local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x7ff7c8fad2db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*(undefined8 *)(param_1 + 8),
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_2D2E0  FUN_7ff7c8fad2e0  size=627 =====

void FUN_7ff7c8fad2e0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  void *pvVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    iVar8 = 0;
    if (0 < *(int *)(param_1 + 0x18)) {
      lVar7 = 0;
      do {
        (*(code *)0x7ffe26c0d780)(*(longlong *)(param_1 + 0x10) + (longlong)iVar8 * 0x28);
        plVar6 = (longlong *)**(longlong **)(lVar7 + 8 + *(longlong *)(param_1 + 8));
        if (plVar6 != *(longlong **)(lVar7 + 8 + *(longlong *)(param_1 + 8))) {
          do {
            if (plVar6[5] != 0) {
              (**(code **)(*DAT_7ff7c9016568 + 0x38))
                        (DAT_7ff7c9016568,plVar6[5],L"Source\\ProxyTransaction.cpp",0x4c);
            }
            if (*(char *)((longlong)plVar6 + 0x31) == '\0') {
              plVar3 = (longlong *)plVar6[2];
              if (*(char *)((longlong)plVar3 + 0x31) == '\0') {
                cVar2 = *(char *)(*plVar3 + 0x31);
                plVar6 = plVar3;
                plVar3 = (longlong *)*plVar3;
                while (cVar2 == '\0') {
                  cVar2 = *(char *)(*plVar3 + 0x31);
                  plVar6 = plVar3;
                  plVar3 = (longlong *)*plVar3;
                }
              }
              else {
                cVar2 = *(char *)(plVar6[1] + 0x31);
                plVar5 = (longlong *)plVar6[1];
                plVar3 = plVar6;
                while ((plVar6 = plVar5, cVar2 == '\0' && (plVar3 == (longlong *)plVar6[2]))) {
                  cVar2 = *(char *)(plVar6[1] + 0x31);
                  plVar5 = (longlong *)plVar6[1];
                  plVar3 = plVar6;
                }
              }
            }
          } while (plVar6 != *(longlong **)(lVar7 + 8 + *(longlong *)(param_1 + 8)));
        }
        lVar1 = lVar7 + *(longlong *)(param_1 + 8);
        plVar6 = *(longlong **)(*(longlong *)(lVar7 + 8 + *(longlong *)(param_1 + 8)) + 8);
        cVar2 = *(char *)((longlong)plVar6 + 0x31);
        while (cVar2 == '\0') {
          FUN_7ff7c8faef60(lVar1,(longlong *)plVar6[2]);
          plVar3 = (longlong *)*plVar6;
          (**(code **)(*DAT_7ff7c9016568 + 0x38))
                    (DAT_7ff7c9016568,plVar6,
                     L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                     ,0x40);
          plVar6 = plVar3;
          cVar2 = *(char *)((longlong)plVar3 + 0x31);
        }
        *(longlong *)(*(longlong *)(lVar1 + 8) + 8) = *(longlong *)(lVar1 + 8);
        *(undefined8 *)*(undefined8 *)(lVar1 + 8) = *(undefined8 *)(lVar1 + 8);
        *(longlong *)(*(longlong *)(lVar1 + 8) + 0x10) = *(longlong *)(lVar1 + 8);
        *(undefined8 *)(lVar1 + 0x10) = 0;
        (*(code *)0x7ffe26c0d880)(*(longlong *)(param_1 + 0x10) + (longlong)iVar8 * 0x28);
        iVar8 = iVar8 + 1;
        lVar7 = lVar7 + 0x20;
      } while (iVar8 < *(int *)(param_1 + 0x18));
    }
    pvVar4 = *(void **)(param_1 + 8);
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar4,0x20,*(int *)((longlong)pvVar4 + -8),FUN_7ff7c8fad290);
      *(longlong *)(*(longlong *)ThreadLocalStoragePointer + 0x30) = (longlong)pvVar4 + -8;
    }
    (**(code **)(*DAT_7ff7c9016560 + 0x38))
              (DAT_7ff7c9016560,*(undefined8 *)(*(longlong *)ThreadLocalStoragePointer + 0x30),
               L"Source\\ProxyTransaction.cpp",0x52);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  pvVar4 = *(void **)(param_1 + 0x10);
  if (pvVar4 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar4,0x28,*(int *)((longlong)pvVar4 + -8),FUN_7ff7c8f81770);
    *(longlong *)(*(longlong *)ThreadLocalStoragePointer + 0x30) = (longlong)pvVar4 + -8;
    (**(code **)(*DAT_7ff7c9016560 + 0x38))
              (DAT_7ff7c9016560,(longlong)pvVar4 + -8,L"Source\\ProxyTransaction.cpp",0x56);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



// ===== sub_2D560  FUN_7ff7c8fad560  size=236 =====

bool FUN_7ff7c8fad560(longlong *param_1,uint *param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 local_38;
  char local_30;
  undefined8 local_28;
  undefined8 local_20;
  longlong local_18;
  
  if (((*(longlong *)param_2 == 0) && (*(longlong *)(param_2 + 2) == 0)) || (param_3 == 0)) {
    return false;
  }
  uVar1 = (ulonglong)*param_2 % (ulonglong)*(uint *)(param_1 + 3);
  (*(code *)0x7ffe26c0d780)(param_1[2] + uVar1 * 0x28);
  local_28 = *(undefined8 *)param_2;
  lVar3 = uVar1 * 0x20 + param_1[1];
  local_20 = *(undefined8 *)(param_2 + 2);
  local_18 = param_3;
  plVar2 = FUN_7ff7c8faf570(lVar3,&local_28);
  FUN_7ff7c8faf170(lVar3,&local_38,plVar2);
  (*(code *)0x7ffe26c0d880)(param_1[2] + uVar1 * 0x28);
  if (local_30 != '\0') {
    LOCK();
    *param_1 = *param_1 + 1;
    UNLOCK();
  }
  return local_30 != '\0';
}



// ===== sub_2D650  FUN_7ff7c8fad650  size=263 =====

undefined8 FUN_7ff7c8fad650(longlong param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  undefined8 **ppuVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *local_res10;
  undefined8 *local_res18;
  
  if ((*param_2 == 0) && (param_2[1] == 0)) {
    return 0;
  }
  uVar1 = (ulonglong)(uint)*param_2 % (ulonglong)*(uint *)(param_1 + 0x18);
  uVar5 = 0;
  (*(code *)0x7ffe26c0d780)(*(longlong *)(param_1 + 0x10) + uVar1 * 0x28);
  local_res10 = *(undefined8 **)(uVar1 * 0x20 + 8 + *(longlong *)(param_1 + 8));
  if (*(char *)((longlong)local_res10[1] + 0x31) == '\0') {
    puVar3 = (undefined8 *)local_res10[1];
    do {
      if (((ulonglong)puVar3[3] < *param_2) ||
         ((puVar3[3] == *param_2 && ((ulonglong)puVar3[4] < param_2[1])))) {
        puVar4 = (undefined8 *)puVar3[2];
      }
      else {
        puVar4 = (undefined8 *)*puVar3;
        local_res10 = puVar3;
      }
      puVar3 = puVar4;
    } while (*(char *)((longlong)puVar4 + 0x31) == '\0');
  }
  puVar3 = *(undefined8 **)(uVar1 * 0x20 + 8 + *(longlong *)(param_1 + 8));
  if (((local_res10 == puVar3) || (*param_2 < (ulonglong)local_res10[3])) ||
     ((*param_2 == local_res10[3] && (param_2[1] < (ulonglong)local_res10[4])))) {
    local_res18 = puVar3;
    ppuVar2 = &local_res18;
  }
  else {
    ppuVar2 = &local_res10;
  }
  if (*ppuVar2 != puVar3) {
    uVar5 = (*ppuVar2)[5];
  }
  (*(code *)0x7ffe26c0d880)(*(longlong *)(param_1 + 0x10) + uVar1 * 0x28);
  return uVar5;
}



// ===== sub_2D760  FUN_7ff7c8fad760  size=208 =====

undefined8 FUN_7ff7c8fad760(longlong param_1,ulonglong *param_2,longlong param_3)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_res10;
  
  if (((*param_2 == 0) && (param_2[1] == 0)) || (param_3 == 0)) {
    return 0;
  }
  uVar2 = (ulonglong)(uint)*param_2 % (ulonglong)*(uint *)(param_1 + 0x18);
  uVar5 = 0;
  (*(code *)0x7ffe26c0d780)(*(longlong *)(param_1 + 0x10) + uVar2 * 0x28);
  lVar4 = uVar2 * 0x20 + *(longlong *)(param_1 + 8);
  plVar3 = FUN_7ff7c8faeaf0(lVar4,&local_res10,param_2);
  if ((*plVar3 != *(longlong *)(lVar4 + 8)) &&
     (puVar1 = *(undefined1 **)(*plVar3 + 0x28), puVar1 != (undefined1 *)0x0)) {
    *puVar1 = 1;
    *(longlong *)(puVar1 + 8) = param_3;
    uVar5 = 1;
  }
  (*(code *)0x7ffe26c0d880)(*(longlong *)(param_1 + 0x10) + uVar2 * 0x28);
  return uVar5;
}



// ===== sub_2D830  FUN_7ff7c8fad830  size=281 =====

undefined8 FUN_7ff7c8fad830(longlong param_1,ulonglong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 **ppuVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *local_res10;
  undefined8 *local_res18;
  
  if ((*param_2 == 0) && (param_2[1] == 0)) {
    return 0;
  }
  uVar2 = (ulonglong)(uint)*param_2 % (ulonglong)*(uint *)(param_1 + 0x18);
  uVar6 = 0;
  (*(code *)0x7ffe26c0d780)(*(longlong *)(param_1 + 0x10) + uVar2 * 0x28);
  local_res10 = *(undefined8 **)(uVar2 * 0x20 + 8 + *(longlong *)(param_1 + 8));
  if (*(char *)((longlong)local_res10[1] + 0x31) == '\0') {
    puVar4 = (undefined8 *)local_res10[1];
    do {
      if (((ulonglong)puVar4[3] < *param_2) ||
         ((puVar4[3] == *param_2 && ((ulonglong)puVar4[4] < param_2[1])))) {
        puVar5 = (undefined8 *)puVar4[2];
      }
      else {
        puVar5 = (undefined8 *)*puVar4;
        local_res10 = puVar4;
      }
      puVar4 = puVar5;
    } while (*(char *)((longlong)puVar5 + 0x31) == '\0');
  }
  puVar4 = *(undefined8 **)(uVar2 * 0x20 + 8 + *(longlong *)(param_1 + 8));
  if (((local_res10 == puVar4) || (*param_2 < (ulonglong)local_res10[3])) ||
     ((*param_2 == local_res10[3] && (param_2[1] < (ulonglong)local_res10[4])))) {
    local_res18 = puVar4;
    ppuVar3 = &local_res18;
  }
  else {
    ppuVar3 = &local_res10;
  }
  if ((*ppuVar3 != puVar4) && (lVar1 = (*ppuVar3)[5], lVar1 != 0)) {
    *(undefined8 *)(lVar1 + 8) = 0;
    uVar6 = 1;
  }
  (*(code *)0x7ffe26c0d880)(*(longlong *)(param_1 + 0x10) + uVar2 * 0x28);
  return uVar6;
}



// ===== sub_2D950  FUN_7ff7c8fad950  size=308 =====

undefined8 FUN_7ff7c8fad950(longlong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong **pplVar5;
  longlong lVar6;
  longlong *local_res10;
  longlong *local_res18;
  undefined8 local_res20;
  
  if ((*param_2 == 0) && (param_2[1] == 0)) {
    return 0;
  }
  uVar1 = (ulonglong)(uint)*param_2 % (ulonglong)*(uint *)(param_1 + 3);
  (*(code *)0x7ffe26c0d780)(param_1[2] + uVar1 * 0x28);
  lVar6 = uVar1 * 0x20;
  local_res10 = *(longlong **)(lVar6 + 8 + param_1[1]);
  if (*(char *)(local_res10[1] + 0x31) == '\0') {
    plVar3 = (longlong *)local_res10[1];
    do {
      if (((ulonglong)plVar3[3] < *param_2) ||
         ((plVar3[3] == *param_2 && ((ulonglong)plVar3[4] < param_2[1])))) {
        plVar4 = (longlong *)plVar3[2];
      }
      else {
        plVar4 = (longlong *)*plVar3;
        local_res10 = plVar3;
      }
      plVar3 = plVar4;
    } while (*(char *)((longlong)plVar4 + 0x31) == '\0');
  }
  plVar3 = *(longlong **)(lVar6 + 8 + param_1[1]);
  if (((local_res10 == plVar3) || (*param_2 < (ulonglong)local_res10[3])) ||
     ((*param_2 == local_res10[3] && (param_2[1] < (ulonglong)local_res10[4])))) {
    local_res18 = plVar3;
    pplVar5 = &local_res18;
  }
  else {
    pplVar5 = &local_res10;
  }
  plVar4 = *pplVar5;
  if (plVar4 != plVar3) {
    if (plVar4[5] != 0) {
      (**(code **)(*DAT_7ff7c9016568 + 0x38))
                (DAT_7ff7c9016568,plVar4[5],L"Source\\ProxyTransaction.cpp",0xd0);
    }
    FUN_7ff7c8fae6f0(lVar6 + param_1[1],&local_res20,plVar4);
  }
  uVar2 = (*(code *)0x7ffe26c0d880)(param_1[2] + uVar1 * 0x28);
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_46C80  FUN_7ff7c8fc6c80  size=577 =====

undefined8
FUN_7ff7c8fc6c80(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined4 param_4,
                undefined2 param_5)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  uVar5 = FUN_7ff7c8fc6ad0(param_1,param_2,param_3,1);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
  (**(code **)(*plVar2 + 8))(plVar2,param_1);
  *(undefined4 *)(param_1 + 0x50) = 3;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x54) = 2;
  puVar6 = (undefined8 *)
           (**(code **)(*DAT_7ff7c9016568 + 0x18))
                     (DAT_7ff7c9016568,0x40,L"source\\Session.cpp",0x16b);
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    *(undefined4 *)((longlong)puVar6 + 0xc) = 1;
    puVar6[2] = 0;
    *(undefined4 *)(puVar6 + 3) = 0;
    *(undefined1 *)((longlong)puVar6 + 0x34) = 0;
    puVar6[5] = 0;
    *puVar6 = &PTR_FUN_7ff7c9004ed0;
    puVar6[4] = 0;
    *(undefined4 *)(puVar6 + 6) = 0xffffffff;
    *(undefined4 *)(puVar6 + 1) = 0x1020a;
    puVar6[7] = param_3;
  }
  *(undefined8 **)(param_1 + 0xf8) = puVar6;
  *(longlong *)(param_1 + 0xd8) = param_1 + 0x128;
  if (param_1 + 0x128 == 0) {
    uVar7 = (ulonglong)puVar6 & 0xffffffffffffff00;
  }
  else {
    FUN_7ff7c8fd9018();
    *(undefined4 *)(*(longlong *)(param_1 + 0xd8) + 0x20) = 3;
    *(longlong *)(*(longlong *)(param_1 + 0xd8) + 0x28) = param_1;
    *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x30) = 0xffffffffffffffff;
    *(undefined1 *)(*(longlong *)(param_1 + 0xd8) + 0x48) = 1;
    *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x50) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0xd8) + 0x58) = 0;
    lVar3 = *(longlong *)(param_1 + 0xd8);
    *(undefined8 *)(lVar3 + 0x38) = 0;
    *(undefined8 *)(lVar3 + 0x40) = 0;
    *(undefined2 *)(lVar3 + 0x38) = 2;
    uVar4 = (*(code *)0x7ffe24ab6030)(param_5);
    *(undefined4 *)(lVar3 + 0x3c) = param_4;
    *(undefined2 *)(lVar3 + 0x3a) = uVar4;
    *(undefined1 *)(param_1 + 0x5a) = 1;
    uVar5 = FUN_7ff7c8fd3740(*(longlong *)(param_1 + 0x40),*(longlong *)(param_1 + 0xd8),
                             *(char *)((longlong)param_2 + 0x12));
    if ((char)uVar5 == '\0') {
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined1 *)(param_1 + 0x5a) = 0;
      (*(code *)0x7ffe24ab8690)();
      uVar7 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x18b,
                               L"[session], Connection::AsyncConnect failed, id:%I64x, this:%p, error:%d"
                               ,(char)param_3);
      uVar7 = uVar7 & 0xffffffffffffff00;
    }
    else {
      uVar1 = *param_2;
      FUN_7ff7c8fca160();
      uVar5 = FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",0x1af,
                               L"[session], connect to, port id: %u, id:%I64x, this:%p, ip:%s, port:%d"
                               ,(char)uVar1);
      uVar7 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
  }
  return uVar7;
}



// ===== sub_46ED0  FUN_7ff7c8fc6ed0  size=577 =====

undefined8
FUN_7ff7c8fc6ed0(longlong param_1,undefined4 *param_2,ulonglong param_3,longlong *param_4,
                int param_5,short param_6,undefined4 param_7)

{
  byte *pbVar1;
  undefined4 uVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ushort uVar8;
  
  uVar5 = FUN_7ff7c8fc6ad0(param_1,param_2,param_3,param_7);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
  (**(code **)(*plVar3 + 8))(plVar3,param_1);
  uVar5 = FUN_7ff7c8fd35e0(*(longlong *)(param_1 + 0x40),param_1,*param_4,param_5,param_6);
  if ((char)uVar5 == '\0') {
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    (*(code *)0x7ffe24ab8690)();
    uVar6 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x1c0,
                             L"[session], Connection::Accept failed, id:%I64x, this:%p, error:%d",
                             (char)uVar5);
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    *param_4 = -1;
    *(undefined4 *)(param_1 + 0x50) = 5;
    cVar4 = (**(code **)(**(longlong **)(param_2 + 0x1c) + 0x18))
                      (*(longlong **)(param_2 + 0x1c),param_1);
    if (cVar4 == '\0') {
      lVar7 = *(longlong *)(param_1 + 0x40);
      if (*(longlong *)(lVar7 + 8) != -1) {
        (*(code *)0x7ffe24aa0cf0)();
        *(undefined8 *)(lVar7 + 8) = 0xffffffffffffffff;
      }
      *(undefined4 *)(param_1 + 0x50) = 0;
      uVar6 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x1cc,
                               L"[session], OnAccept failed, id:%I64x, this:%p",
                               (char)*(undefined8 *)(param_1 + 0x68));
      uVar6 = uVar6 & 0xffffffffffffff00;
    }
    else {
      if (*(longlong *)(param_2 + 0x1a) != 0) {
        lVar7 = (*(code *)0x7ffe253b2b00)();
        *(longlong *)(param_1 + 0x80) = lVar7 - *(longlong *)(DAT_7ff7c90166f0 + 0x38);
        lVar7 = *(longlong *)(param_2 + 0x1a);
        uVar8 = (ushort)param_3 & 3;
        uVar6 = param_3 >> 2 & 0x3fffffff;
        pbVar1 = (byte *)(uVar6 + *(longlong *)(lVar7 + 0x18));
        *pbVar1 = *pbVar1 & ~(&DAT_7ff7c8fe5d58)[(short)uVar8];
        pbVar1 = (byte *)(uVar6 + *(longlong *)(lVar7 + 0x18));
        *pbVar1 = *pbVar1 | '\x01' << (('\x03' - (char)uVar8) * '\x02' & 0x1fU);
        *(ulonglong *)(param_1 + 0x88) =
             CONCAT44((int)uVar6,CONCAT22((ushort)param_3,(short)(param_3 >> 0x20))) &
             0xffffffff0003ffff;
      }
      uVar2 = *param_2;
      FUN_7ff7c8fca160();
      uVar5 = FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",0x1d7,
                               L"[session], accepted from, port id: %u, session id:%I64x, this:%p, ip:%s, port:%d, socket:%p"
                               ,(char)uVar2);
      uVar6 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
  }
  return uVar6;
}



// ===== sub_47120  FUN_7ff7c8fc7120  size=510 =====

ulonglong FUN_7ff7c8fc7120(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  
  (*(code *)0x7ffe24ab6030)(*(undefined2 *)(*(longlong *)(param_1 + 0xd8) + 0x3a));
  FUN_7ff7c8fca160();
  FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",0x203,
                   L"[session], trying to reconnect after %d msec, id:%I64x, this:%p, addr:(%s:%d)",
                   0x88);
  if (DAT_7ff7c9016718 == '\0') {
    pwVar5 = L"[session], network module is terminated; cancel reconnect, id:%I64x, this:%p";
    uVar4 = 0x207;
  }
  else if ((*(int *)(param_1 + 0x54) == 2) && (*(longlong *)(param_1 + 0xf8) != 0)) {
    if (*(int *)(param_1 + 0x50) != 0) {
      uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x213,
                               L"[session], connect is alive; cannot reconnect, id:%I64x, this:%p, state:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      return uVar3 & 0xffffffffffffff00;
    }
    if ((0 < *(longlong *)(*(longlong *)(param_1 + 0xd8) + 0x50)) &&
       (lVar1 = (*(code *)0x7ffe253b2b00)(),
       *(longlong *)(*(longlong *)(param_1 + 0xd8) + 0x50) -
       (lVar1 - *(longlong *)(DAT_7ff7c90166f0 + 0x38)) < 1)) {
      uVar3 = FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",0x219,
                               L"[session], connect timeout, id:%I64x, this:%p",
                               (char)*(undefined8 *)(param_1 + 0x68));
      return uVar3 & 0xffffffffffffff00;
    }
    lVar1 = DAT_7ff7c90166f0;
    *(undefined4 *)(param_1 + 0x50) = 4;
    if (*(int *)(param_1 + 0x74) == 0) {
      uVar2 = FUN_7ff7c8fc7320(param_1);
      return uVar2;
    }
    uVar2 = FUN_7ff7c8fcfa40(*(longlong *)(lVar1 + 0x718),5000,*(longlong *)(param_1 + 0xf8));
    if ((char)uVar2 != '\0') {
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
    pwVar5 = L"[session], reconnect failed; add to global timer error, id:%I64x, this:%p";
    uVar4 = 0x224;
  }
  else {
    pwVar5 = 
    L"[session], cannot reconnect session; option is not set or no timer, id:%I64x, this:%p";
    uVar4 = 0x20d;
  }
  uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",uVar4,pwVar5,
                           (char)*(undefined8 *)(param_1 + 0x68));
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_47320  FUN_7ff7c8fc7320  size=490 =====

ulonglong FUN_7ff7c8fc7320(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  if (DAT_7ff7c9016718 == '\0') {
    uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x23a,
                             L"[session], network module is terminated; cancel reconnect, id:%I64x, this:%p"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  if (*(int *)(param_1 + 0x50) != 4) {
    uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x240,
                             L"[session], invalid state; cancel reconnect, id:%I64x, this:%p, state:%d"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  piVar1 = (int *)(*(longlong *)(param_1 + 0xd8) + 0x58);
  *piVar1 = *piVar1 + 1;
  if (5 < *(int *)(*(longlong *)(param_1 + 0xd8) + 0x58)) {
    (*(code *)0x7ffe24aa0cf0)(*(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x30));
    *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x30) = 0xffffffffffffffff;
    *(undefined4 *)(*(longlong *)(param_1 + 0xd8) + 0x58) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = 3;
  *(undefined1 *)(param_1 + 0x5a) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0xd8) + 0x48) = 0;
  uVar4 = FUN_7ff7c8fd3740(*(longlong *)(param_1 + 0x40),*(longlong *)(param_1 + 0xd8),
                           *(char *)(*(longlong *)(param_1 + 0xb8) + 0x12));
  if ((char)uVar4 != '\0') {
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  (*(code *)0x7ffe24ab6030)(*(undefined2 *)(*(longlong *)(param_1 + 0xd8) + 0x3a));
  FUN_7ff7c8fca160();
  FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",0x254,
                   L"[session], trying to reconnect after %d msec, id:%I64x, this:%p, addr:(%s:%d)",
                   0x88);
  lVar2 = DAT_7ff7c90166f0;
  *(undefined4 *)(param_1 + 0x50) = 4;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  uVar4 = FUN_7ff7c8fcfa40(*(longlong *)(lVar2 + 0x718),5000,*(longlong *)(param_1 + 0xf8));
  if ((char)uVar4 == '\0') {
    uVar4 = *(undefined8 *)(param_1 + 0x68);
    (*(code *)0x7ffe24ab8690)();
    uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x25a,
                             L"[session], reconnect failed; add to global timer error, id:%I64x, this:%p, error:%d"
                             ,(char)uVar4);
    return uVar3 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_47510  FUN_7ff7c8fc7510  size=469 =====

ulonglong FUN_7ff7c8fc7510(longlong param_1,char param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if ((*(int *)(param_1 + 0x50) == 2) || (param_2 != '\0')) {
    *(undefined4 *)(param_1 + 0x50) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = 1;
    if (*(char *)(param_1 + 0x59) != '\0') {
      FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",0x281,
                       L"[session], something remain to send, id:%I64x, this:%p",
                       (char)*(undefined8 *)(param_1 + 0x68));
      goto LAB_7ff7c8fc7584;
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x40);
  if (*(longlong *)(lVar1 + 8) != -1) {
    (*(code *)0x7ffe24aa0cf0)();
    *(undefined8 *)(lVar1 + 8) = 0xffffffffffffffff;
  }
LAB_7ff7c8fc7584:
  if (*(int *)(param_1 + 0x50) == 4) {
    if (*(longlong **)(param_1 + 0xf8) != (longlong *)0x0) {
      uVar2 = FUN_7ff7c8fcfb60(*(longlong *)(DAT_7ff7c90166f0 + 0x718),
                               *(longlong **)(param_1 + 0xf8));
      FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",0x292,
                       L"[session], close called; stop reconnect, id:%I64x, this:%p, state:%d, result:%s"
                       ,(char)*(undefined8 *)(param_1 + 0x68));
      return uVar2 & 0xff;
    }
  }
  else if ((((*(int *)(param_1 + 0x50) != 0) && (*(char *)(param_1 + 0x58) == '\0')) &&
           (*(char *)(param_1 + 0x59) == '\0')) &&
          ((*(char *)(param_1 + 0x5a) == '\0' &&
           (*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) == -1)))) {
    *(undefined4 *)(*(longlong *)(param_1 + 0xe0) + 0x48) = 0;
    FUN_7ff7c8fd1d10(*(longlong *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x50) = 0;
    if ((*(int *)(param_1 + 0x54) != 2) || (uVar3 = FUN_7ff7c8fc7120(param_1), (char)uVar3 == '\0'))
    {
      uVar3 = FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",0x2b1,
                               L"[session], close called; remove session, id:%I64x, this:%p, state:%d"
                               ,(char)*(undefined8 *)(param_1 + 0x68));
      return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
    }
  }
  uVar2 = FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",0x2b6,
                           L"[session], close called; don\'t remove session, id:%I64x, this:%p, state:%d"
                           ,(char)*(undefined8 *)(param_1 + 0x68));
  return uVar2 & 0xffffffffffffff00;
}



// ===== sub_476F0  FUN_7ff7c8fc76f0  size=60 =====

ulonglong FUN_7ff7c8fc76f0(longlong param_1)

{
  ulonglong uVar1;
  
  (*(code *)0x7ffe26c0d780)(param_1 + 0x18);
  uVar1 = FUN_7ff7c8fc7730(param_1);
  (*(code *)0x7ffe26c0d880)(param_1 + 0x18);
  return uVar1 & 0xff;
}



// ===== sub_47730  FUN_7ff7c8fc7730  size=237 =====

ulonglong FUN_7ff7c8fc7730(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if (((*(int *)(param_1 + 0x50) != 5) || (*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) == -1))
     || (lVar1 = *(longlong *)(param_1 + 0xe0), lVar1 == 0)) {
    uVar3 = FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",0x2c8,
                             L"[session], recv error, not connected, id:%I64x, this:%p, state:%d",
                             (char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  *(int *)(lVar1 + 0x38) = 0xfa8 - *(int *)(lVar1 + 0x48);
  *(ulonglong *)(lVar1 + 0x40) =
       (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xe0) + 0x48) + 0x4c +
       *(longlong *)(param_1 + 0xe0);
  uVar2 = FUN_7ff7c8fd39f0(*(longlong *)(param_1 + 0x40),lVar1 + 8);
  if ((char)uVar2 == '\0') {
    uVar2 = *(undefined8 *)(param_1 + 0x68);
    (*(code *)0x7ffe24ab8690)();
    uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x2d3,
                             L"[session], recv error; Connection::AsyncRecv failed, id:%I64x, this:%p, error:%d"
                             ,(char)uVar2);
    return uVar3 & 0xffffffffffffff00;
  }
  *(undefined1 *)(param_1 + 0x58) = 1;
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}



// ===== sub_47820  FUN_7ff7c8fc7820  size=1025 =====

undefined8 FUN_7ff7c8fc7820(longlong param_1,longlong param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  longlong *plVar3;
  undefined1 uVar4;
  char cVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined4 uVar10;
  wchar_t *pwVar11;
  longlong lVar12;
  
  iVar2 = *(int *)(param_2 + 0x20);
  if (iVar2 == 3) {
    uVar4 = *(undefined1 *)(*(longlong *)(param_1 + 0xd8) + 0x48);
    uVar7 = FUN_7ff7c8fd3930(*(longlong *)(param_1 + 0x40),*(longlong *)(param_1 + 0xd8));
    if ((char)uVar7 == '\0') {
      uVar4 = (undefined1)*(undefined8 *)(param_1 + 0x68);
      (*(code *)0x7ffe24ab8690)();
      pwVar11 = L"[session], CompleteAsyncConnect failed, id:%I64x, this:%p, error:%d";
      uVar10 = 0x324;
LAB_7ff7c8fc7aae:
      uVar8 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",uVar10,pwVar11,uVar4);
      return uVar8 & 0xffffffffffffff00;
    }
    (*(code *)0x7ffe26c0d780)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x50) = 5;
    *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x50) = 0;
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
    (*(code *)0x7ffe26c0d880)(param_1 + 0x18);
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
    cVar5 = (**(code **)(*plVar3 + 0x20))(plVar3,param_1,uVar4);
    if (cVar5 == '\0') {
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
      (**(code **)(*plVar3 + 0x28))(plVar3,param_1,*(int *)(param_1 + 0x54) == 2);
      uVar4 = (undefined1)*(undefined8 *)(param_1 + 0x68);
      pwVar11 = L"[session], OnConnect failed, id:%I64x, this:%p";
      uVar10 = 0x332;
      goto LAB_7ff7c8fc7916;
    }
    (*(code *)0x7ffe26c0d780)(param_1 + 0x18);
    uVar7 = FUN_7ff7c8fc7730(param_1);
    if ((char)uVar7 != '\0') {
      *(undefined1 *)(param_1 + 0x5a) = 0;
    }
    lVar6 = (*(code *)0x7ffe26c0d880)(param_1 + 0x18);
    if ((char)uVar7 == '\0') {
      (*(code *)0x7ffe24ab8690)();
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xb8) + 0x70);
      (**(code **)(*plVar3 + 0x28))(plVar3,param_1,*(int *)(param_1 + 0x54) == 2);
      uVar8 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x342,
                               L"[session], first recv error, id:%I64x, this:%p, error:%d",
                               (char)*(undefined8 *)(param_1 + 0x68));
      return uVar8 & 0xffffffffffffff00;
    }
  }
  else if (iVar2 == 0x10) {
    if (param_3 == 0) {
      uVar4 = (undefined1)*(undefined8 *)(param_1 + 0x68);
      pwVar11 = L"[session], recv zero; socket has closed, id:%I64x, this:%p";
      uVar10 = 0x2f8;
LAB_7ff7c8fc7916:
      uVar8 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",uVar10,pwVar11,uVar4);
      return uVar8 & 0xffffffffffffff00;
    }
    uVar9 = param_3 + *(int *)(*(longlong *)(param_1 + 0xe0) + 0x48);
    if ((0xfa8 < uVar9) || (*(uint *)(*(longlong *)(param_1 + 0xe0) + 0x48) = uVar9, uVar9 == 0)) {
      uVar4 = (undefined1)*(undefined8 *)(param_1 + 0x68);
      pwVar11 = L"[session], invalid received size, id:%I64x, this:%p, bytes:%d";
      uVar10 = 0x2fd;
      goto LAB_7ff7c8fc7aae;
    }
    uVar7 = FUN_7ff7c8fc7db0(param_1);
    if ((char)uVar7 == '\0') {
      uVar8 = FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",0x303,
                               L"[session], handle packet failed, id:%I64x, this:%p",
                               (char)*(undefined8 *)(param_1 + 0x68));
      return uVar8 & 0xffffffffffffff00;
    }
    uVar8 = FUN_7ff7c8fc76f0(param_1);
    if ((char)uVar8 == '\0') {
      uVar4 = (undefined1)*(undefined8 *)(param_1 + 0x68);
      (*(code *)0x7ffe24ab8690)();
      pwVar11 = L"[session], next recv error, id:%I64x, this:%p, error:%d";
      uVar10 = 0x308;
      goto LAB_7ff7c8fc79cf;
    }
    lVar6 = *(longlong *)(param_1 + 0xb8);
    if (*(longlong *)(lVar6 + 0x68) != 0) {
      lVar6 = (*(code *)0x7ffe253b2b00)();
      *(longlong *)(param_1 + 0x80) = lVar6 - *(longlong *)(DAT_7ff7c90166f0 + 0x38);
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xb8) + 0x68);
      uVar7 = *(undefined8 *)(param_1 + 0x88);
      lVar12 = (longlong)(int)((ulonglong)uVar7 >> 0x20);
      pbVar1 = (byte *)(lVar12 + *(longlong *)(lVar6 + 0x18));
      *pbVar1 = *pbVar1 & ~(&DAT_7ff7c8fe5d58)[(short)((ulonglong)uVar7 >> 0x10)];
      pbVar1 = (byte *)(lVar12 + *(longlong *)(lVar6 + 0x18));
      *pbVar1 = *pbVar1 | '\x01' << (('\x03' - (char)((ulonglong)uVar7 >> 0x10)) * '\x02' & 0x1fU);
      return 1;
    }
  }
  else if (iVar2 == 0x12) {
    (*(code *)0x7ffe26c0d780)(param_1 + 0x18);
    uVar7 = FUN_7ff7c8fc8410(param_1);
    lVar6 = (*(code *)0x7ffe26c0d880)(param_1 + 0x18);
    if ((char)uVar7 == '\0') {
      uVar4 = (undefined1)*(undefined8 *)(param_1 + 0x68);
      (*(code *)0x7ffe24ab8690)();
      pwVar11 = L"[session], next send error, id:%I64x, this:%p, error:%d";
      uVar10 = 0x31a;
LAB_7ff7c8fc79cf:
      uVar8 = FUN_7ff7c8fc3dd0(1,L"source\\Session.cpp",uVar10,pwVar11,uVar4);
      return uVar8 & 0xffffffffffffff00;
    }
  }
  else {
    FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x34a,
                     L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                     (char)*(undefined8 *)(param_1 + 0x68));
    lVar6 = FUN_7ff7c8fc3160(0x7ff7c9003b00,0x34a,
                             L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                             *(undefined8 *)(param_1 + 0x68));
  }
  return CONCAT71((int7)((ulonglong)lVar6 >> 8),1);
}



// ===== sub_47C30  FUN_7ff7c8fc7c30  size=377 =====

void FUN_7ff7c8fc7c30(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  iVar2 = *(int *)(param_2 + 0x20);
  if (iVar2 == 3) {
    (*(code *)0x7ffe26c0d780)(param_1 + 3);
    *(undefined1 *)((longlong)param_1 + 0x5a) = 0;
  }
  else if (iVar2 == 0x10) {
    lVar3 = *(longlong *)(param_1[0x17] + 0x68);
    if (lVar3 != 0) {
      uVar4 = param_1[0xd] & 0xffffffffffff0003;
      uVar5 = (ulonglong)param_1[0xd] >> 2 & 0x3fffffff;
      pbVar1 = (byte *)(uVar5 + *(longlong *)(lVar3 + 0x18));
      *pbVar1 = *pbVar1 & ~(&DAT_7ff7c8fe5d58)[(short)uVar4];
      pbVar1 = (byte *)(uVar5 + *(longlong *)(lVar3 + 0x18));
      *pbVar1 = *pbVar1 | '\0' << (('\x03' - (char)uVar4) * '\x02' & 0x1fU);
    }
    (**(code **)(**(longlong **)(param_1[0x17] + 0x70) + 0x28))
              (*(longlong **)(param_1[0x17] + 0x70),param_1,*(int *)((longlong)param_1 + 0x54) == 2)
    ;
    (*(code *)0x7ffe26c0d780)(param_1 + 3);
    *(undefined1 *)(param_1 + 0xb) = 0;
  }
  else {
    if (iVar2 != 0x12) {
      FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x38c,
                       L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                       (char)param_1[0xd]);
      FUN_7ff7c8fc3160(0x7ff7c9003b00,0x38c,
                       L"== CRASH == [session], invalid event, id:%I64x, this:%p, context:%d",
                       param_1[0xd]);
      return;
    }
    (*(code *)0x7ffe26c0d780)(param_1 + 3);
    *(undefined1 *)((longlong)param_1 + 0x59) = 0;
    FUN_7ff7c8fd1d10(param_1[9]);
  }
  uVar4 = FUN_7ff7c8fc7510((longlong)param_1,'\0');
  (*(code *)0x7ffe26c0d880)(param_1 + 3);
  if ((char)uVar4 != '\0') {
    FUN_7ff7c8fd2d00((undefined4 *)param_1[0x17],param_1);
  }
  return;
}



// ===== sub_480F0  FUN_7ff7c8fc80f0  size=415 =====

void FUN_7ff7c8fc80f0(longlong param_1,char *param_2,longlong param_3)

{
  short *psVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  undefined8 *local_res8;
  undefined1 in_stack_ffffffffffffffa8;
  longlong local_40;
  short *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  if (param_2 == (char *)0x0) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x46d,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffa8);
    FUN_7ff7c8fc3160(0x7ff7c9003b00,0x46d,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7c8fc23f0("source\\Session.cpp",0x46d,&DAT_7ff7c8fdc760,pwVar4);
  }
  local_38 = (short *)0x0;
  local_40 = 0;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  puVar2 = FUN_7ff7c8fcc2c0(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x38));
  psVar1 = (short *)(puVar2 + 4);
  *psVar1 = 2;
  local_38 = psVar1;
  local_30 = puVar2;
  local_28 = puVar2;
  uVar3 = FUN_7ff7c8fcb980((float *)((longlong)puVar2 + 0x22),0xf9e,param_2,0xffffffffffffffff,
                           param_3);
  if ((int)(uint)(ushort)(4000 - *psVar1) < (int)(short)uVar3) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Packet.cpp",0xf6,L"== CRASH == ASSERT CRASH",(char)param_3);
    FUN_7ff7c8fc3160(0x7ff7c90017a0,0xf6,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7c8fc23f0("source\\Packet.cpp",0xf6,&DAT_7ff7c8fdc760,pwVar4);
  }
  *psVar1 = *psVar1 + (short)uVar3;
  FUN_7ff7c8fcc190((longlong)puVar2,*(longlong **)(param_1 + 0x108),*(longlong **)(param_1 + 0x120))
  ;
  local_res8 = puVar2;
  (*(code *)0x7ffe26c0d780)(param_1 + 0x18);
  FUN_7ff7c8fc84e0(param_1,(longlong *)&local_res8);
  (*(code *)0x7ffe26c0d880)(param_1 + 0x18);
  FUN_7ff7c8fbfe60(&local_40);
  return;
}



// ===== sub_48290  FUN_7ff7c8fc8290  size=317 =====

undefined8 FUN_7ff7c8fc8290(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x495,
                     L"== CRASH == [session], packet concatenater parameter is NULL, id:%I64x, this:%p"
                     ,(char)*(undefined8 *)(param_1 + 0x68));
    FUN_7ff7c8fc3160(0x7ff7c9003b00,0x495,
                     L"== CRASH == [session], packet concatenater parameter is NULL, id:%I64x, this:%p"
                     ,*(undefined8 *)(param_1 + 0x68));
    return 0;
  }
  if (*(longlong *)(param_1 + 0xf0) != 0) {
    FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x49b,
                     L"== CRASH == [session], packet concatenater is already set, id:%I64x, this:%p"
                     ,(char)*(undefined8 *)(param_1 + 0x68));
    FUN_7ff7c8fc3160(0x7ff7c9003b00,0x49b,
                     L"== CRASH == [session], packet concatenater is already set, id:%I64x, this:%p"
                     ,*(undefined8 *)(param_1 + 0x68));
    return 0;
  }
  uVar2 = 0;
  lVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (lVar1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x90);
    uVar2 = (**(code **)(*param_2 + 8))(param_2);
    uVar2 = (**(code **)(lVar1 + 0x18))(param_1 + 0x90,uVar2,L"source\\Session.cpp",0x4a2);
  }
  uVar2 = (**(code **)(*param_2 + 0x10))(param_2,uVar2);
  *(undefined8 *)(param_1 + 0xf0) = uVar2;
  return uVar2;
}



// ===== sub_484E0  FUN_7ff7c8fc84e0  size=243 =====

ulonglong FUN_7ff7c8fc84e0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if ((*(int *)(param_1 + 0x50) != 5) || (*(longlong *)(*(longlong *)(param_1 + 0x40) + 8) == -1)) {
    uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x4e6,
                             L"[session], cannot send packet; not connected, id:%I64x, this:%p, state:%d, socket:%I32x"
                             ,(char)*(undefined8 *)(param_1 + 0x68));
    return uVar3 & 0xffffffffffffff00;
  }
  lVar1 = FUN_7ff7c8fd1910(*(longlong *)(param_1 + 0x48),param_2);
  uVar2 = 0;
  if (lVar1 != 0) {
    uVar2 = FUN_7ff7c8fd3a70(*(longlong *)(param_1 + 0x40),lVar1);
    if ((char)uVar2 == '\0') {
      uVar2 = *(undefined8 *)(param_1 + 0x68);
      (*(code *)0x7ffe24ab8690)();
      uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\Session.cpp",0x4f0,
                               L"[session], cannot send packet; async send failed, id:%I64x, this:%p, state:%d, socket:%I32x, error:%d"
                               ,(char)uVar2);
      return uVar3 & 0xffffffffffffff00;
    }
    *(undefined1 *)(param_1 + 0x59) = 1;
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}


