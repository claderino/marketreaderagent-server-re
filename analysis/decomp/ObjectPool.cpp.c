// #### module: ObjectPool.cpp   (10 functions) ####

// ===== sub_01970  FUN_7ff7c8f81970  size=260 =====

ulonglong FUN_7ff7c8f81970(longlong param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 in_stack_ffffffffffffffe8;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar1 = FUN_7ff7c8fc3dd0(0,L"..\\Shared\\ObjectPool.cpp",0x97,
                             L"[objpool], initialize fail; already initialized",
                             in_stack_ffffffffffffffe8);
    return uVar1 & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 0x10) = DAT_7ff7c90166c0;
  *(undefined4 *)(param_1 + 0x28) = 10000;
  lVar5 = 1000;
  do {
    lVar4 = lVar5;
    puVar2 = (undefined8 *)
             (**(code **)**(undefined8 **)(param_1 + 0x10))
                       (*(undefined8 **)(param_1 + 0x10),(longlong)(*(int *)(param_1 + 0x18) + 0x28)
                        ,L"..\\Shared\\ObjectPool.cpp",0x9f);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
    puVar2[3] = 0;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    (*(code *)0x7ffe26c0d780)(param_1 + 0x40);
    *puVar2 = *(undefined8 *)(param_1 + 0x30);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    *(undefined8 **)(param_1 + 0x30) = puVar2;
    (*(code *)0x7ffe26c0d880)(param_1 + 0x40);
    lVar5 = lVar4 + -1;
  } while (lVar5 != 0);
  uVar3 = FUN_7ff7c8fc3dd0((int)lVar4,L"..\\Shared\\ObjectPool.cpp",0xa7,
                           L"[objpool], initialized, obj-size:%d, initial-capacity:%d",
                           (char)*(undefined4 *)(param_1 + 0x18));
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}



// ===== sub_01A80  FUN_7ff7c8f81a80  size=169 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8f81a80(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  FUN_7ff7c8fc3dd0(3,L"..\\Shared\\ObjectPool.cpp",0xb1,
                   L"[objpool], finalized, obj-size:%d, total-count:%d, object-count:%d",(char)uVar3
                  );
  (*(code *)0x7ffe26c0d780)(param_1 + 0x40);
  puVar2 = *(undefined8 **)(param_1 + 0x30);
  if (puVar2 != (undefined8 *)0x0) {
    uVar1 = *puVar2;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    while( true ) {
      *(undefined8 *)(param_1 + 0x30) = uVar1;
      *puVar2 = 0;
      (**(code **)(**(longlong **)(param_1 + 0x10) + 8))
                (*(longlong **)(param_1 + 0x10),puVar2,L"..\\Shared\\ObjectPool.cpp",0xb9,uVar3,
                 uVar4,uVar5);
      puVar2 = *(undefined8 **)(param_1 + 0x30);
      if (puVar2 == (undefined8 *)0x0) break;
      uVar1 = *puVar2;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_01B30  FUN_7ff7c8f81b30  size=218 =====

undefined8 * FUN_7ff7c8f81b30(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  (*(code *)0x7ffe26c0d780)(param_1 + 0x40);
  puVar3 = *(undefined8 **)(param_1 + 0x30);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    uVar1 = *puVar3;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    *(undefined8 *)(param_1 + 0x30) = uVar1;
    *puVar3 = 0;
  }
  (*(code *)0x7ffe26c0d880)(param_1 + 0x40);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)
             (**(code **)**(undefined8 **)(param_1 + 0x10))
                       (*(undefined8 **)(param_1 + 0x10),(longlong)(*(int *)(param_1 + 0x18) + 0x28)
                        ,L"..\\Shared\\ObjectPool.cpp",0xd2);
    LOCK();
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    UNLOCK();
    *puVar3 = 0;
    puVar3[1] = 0;
    *(undefined4 *)(puVar3 + 2) = 0;
    puVar3[3] = 0;
  }
  lVar4 = (*(code *)0x7ffe253b2b00)();
  lVar2 = *(longlong *)(DAT_7ff7c90166f0 + 0x38);
  puVar3[1] = param_2;
  *(undefined4 *)(puVar3 + 2) = param_3;
  puVar3[3] = lVar4 - lVar2;
  *(undefined8 *)((longlong)*(int *)(param_1 + 0x18) + 0x20 + (longlong)puVar3) = 0xb10d1c2fb10d1c2f
  ;
  return puVar3 + 4;
}



// ===== sub_01C10  FUN_7ff7c8f81c10  size=293 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8f81c10(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                     undefined1 param_5)

{
  undefined8 *puVar1;
  
  if (param_2 == 0) {
    FUN_7ff7c8fc3dd0(0,L"..\\Shared\\ObjectPool.cpp",0xf0,L"[objpool], checkin failed; null memory",
                     param_5);
    return;
  }
  puVar1 = (undefined8 *)(param_2 + -0x20);
  if (*(longlong *)((longlong)*(int *)(param_1 + 0x18) + 0x20 + (longlong)puVar1) !=
      -0x4ef2e3d04ef2e3d1) {
    FUN_7ff7c8fc3dd0(0,L"..\\Shared\\ObjectPool.cpp",0x103,
                     L"== CRASH == object memory overrun occurs, node:%p, checkout-file:%s, checkout-line:%d, checkout-time:%I64d, checkin-file:%s, checkin-line:%d"
                     ,(char)puVar1);
    FUN_7ff7c8fc3160(0x7ff7c8fde5e0,0x103,
                     L"== CRASH == object memory overrun occurs, node:%p, checkout-file:%s, checkout-line:%d, checkout-time:%I64d, checkin-file:%s, checkin-line:%d"
                     ,puVar1);
  }
  (*(code *)0x7ffe26c0d780)(param_1 + 0x40);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = *(undefined8 *)(param_1 + 0x30);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    *(undefined8 **)(param_1 + 0x30) = puVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_01D40  FUN_7ff7c8f81d40  size=23 =====

longlong * FUN_7ff7c8f81d40(longlong *param_1)

{
  FUN_7ff7c8f81d60(param_1);
  return param_1;
}



// ===== sub_01D60  FUN_7ff7c8f81d60  size=204 =====

void FUN_7ff7c8f81d60(longlong *param_1)

{
  char cVar1;
  
  *param_1 = (longlong)&PTR_FUN_7ff7c8fdeb90;
  if ((char)param_1[7] != '\0') {
    *(undefined1 *)(param_1 + 7) = 0;
    FUN_7ff7c8fcfb60(*(longlong *)(DAT_7ff7c90166f0 + 0x718),param_1);
    cVar1 = (*(code *)0x7ffe253b2b00)();
    FUN_7ff7c8fc3dd0(1,L"..\\Shared\\ObjectPool.cpp",0x164,
                     L"[objpool], objpool timer stopped, uptime:%I64d",
                     cVar1 - (char)*(undefined8 *)(DAT_7ff7c90166f0 + 0x38));
  }
  if (param_1[8] != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[8],
               L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
               ,0x40);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = (longlong)&PTR_FUN_7ff7c8fdeb40;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_01E30  FUN_7ff7c8f81e30  size=52 =====

undefined8 FUN_7ff7c8f81e30(longlong param_1)

{
  int iVar1;
  undefined8 in_RAX;
  
  if (*(char *)(param_1 + 0x38) != '\0') {
    iVar1 = FUN_7ff7c8f81ff0(param_1);
    in_RAX = FUN_7ff7c8fcfa40(*(longlong *)(DAT_7ff7c90166f0 + 0x718),iVar1,param_1);
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}



// ===== sub_01E70  FUN_7ff7c8f81e70  size=162 =====

ulonglong FUN_7ff7c8f81e70(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  wchar_t *pwVar5;
  undefined1 in_stack_ffffffffffffffe8;
  
  lVar2 = DAT_7ff7c90166f0;
  lVar1 = DAT_7ff7c90166c8;
  if (*(char *)(DAT_7ff7c90166c8 + 0x38) == '\0') {
    *(undefined4 *)(DAT_7ff7c90166c8 + 0x60) = 1000;
    FUN_7ff7c8fcfa40(*(longlong *)(lVar2 + 0x718),1000,lVar1);
    *(undefined1 *)(lVar1 + 0x38) = 1;
    uVar4 = FUN_7ff7c8fc3dd0(1,L"..\\Shared\\ObjectPool.cpp",0x175,
                             L"[objpool], objpool timer start, resolution:%d",0xe8);
    return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
  }
  pwVar5 = L"== CRASH == [objpool], objpool timer already started";
  FUN_7ff7c8fc3dd0(0,L"..\\Shared\\ObjectPool.cpp",0x16b,
                   L"== CRASH == [objpool], objpool timer already started",in_stack_ffffffffffffffe8
                  );
  uVar3 = FUN_7ff7c8fc3160(0x7ff7c8fde5e0,0x16b,
                           L"== CRASH == [objpool], objpool timer already started",pwVar5);
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_01F20  FUN_7ff7c8f81f20  size=196 =====

undefined8 FUN_7ff7c8f81f20(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong local_res8;
  
  lVar3 = DAT_7ff7c90166c8;
  plVar1 = *(longlong **)(DAT_7ff7c90166c8 + 0x48);
  local_res8 = param_1;
  if ((&local_res8 < plVar1) &&
     (plVar2 = *(longlong **)(DAT_7ff7c90166c8 + 0x40), plVar2 <= &local_res8)) {
    if (plVar1 == *(longlong **)(DAT_7ff7c90166c8 + 0x50)) {
      FUN_7ff7c8f82080((longlong *)(DAT_7ff7c90166c8 + 0x40));
    }
    if (*(undefined8 **)(lVar3 + 0x48) != (undefined8 *)0x0) {
      **(undefined8 **)(lVar3 + 0x48) =
           *(undefined8 *)
            (*(longlong *)(lVar3 + 0x40) + ((longlong)&local_res8 - (longlong)plVar2 >> 3) * 8);
    }
  }
  else {
    if (plVar1 == *(longlong **)(DAT_7ff7c90166c8 + 0x50)) {
      FUN_7ff7c8f82080((longlong *)(DAT_7ff7c90166c8 + 0x40));
    }
    if (*(longlong **)(lVar3 + 0x48) != (longlong *)0x0) {
      **(longlong **)(lVar3 + 0x48) = param_1;
    }
  }
  *(longlong *)(lVar3 + 0x48) = *(longlong *)(lVar3 + 0x48) + 8;
  uVar4 = FUN_7ff7c8fc3dd0(3,L"..\\Shared\\ObjectPool.cpp",0x18a,
                           L"[objpool], objpool added to timer, id:%I64d",
                           (char)*(undefined8 *)(param_1 + 8));
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_068A0  FUN_7ff7c8f868a0  size=926 =====

void FUN_7ff7c8f868a0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  undefined1 in_stack_00000028;
  
  iVar1 = *(int *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x48);
  if ((iVar1 == 0) || (iVar1 == 2)) {
    if (*(char *)(*(longlong *)(param_1 + 0x728) + 0x40) == '\x01') {
      FUN_7ff7c8fca030(6);
    }
    FUN_7ff7c8fca030(5);
    if (*(longlong *)(param_1 + 0x818) != 0) {
      (**(code **)(**(longlong **)(param_1 + 0x818) + 0x28))(*(longlong **)(param_1 + 0x818),0,0);
      FUN_7ff7c8f82340(*(longlong **)(param_1 + 0x818),L"MarketAgent\\MarketAgent.cpp",0x25a);
    }
  }
  if ((iVar1 == 0) || (iVar1 == 1)) {
    FUN_7ff7c8fca030(1);
    FUN_7ff7c8fca030(2);
    FUN_7ff7c8fca030(3);
    FUN_7ff7c8fca030(4);
    if (*(longlong *)(param_1 + 0x740) != 0) {
      FUN_7ff7c8fbe1a0(*(longlong *)(param_1 + 0x740));
    }
    if (*(longlong *)(param_1 + 0x808) != 0) {
      (**(code **)(**(longlong **)(param_1 + 0x808) + 0x28))(*(longlong **)(param_1 + 0x808),0,0);
      FUN_7ff7c8f82340(*(longlong **)(param_1 + 0x808),L"MarketAgent\\MarketAgent.cpp",0x26d);
    }
    if (*(longlong *)(param_1 + 0x800) != 0) {
      (**(code **)(**(longlong **)(param_1 + 0x800) + 0x28))(*(longlong **)(param_1 + 0x800),0,0);
      FUN_7ff7c8f82340(*(longlong **)(param_1 + 0x800),L"MarketAgent\\MarketAgent.cpp",0x272);
    }
    if (*(longlong *)(param_1 + 0x810) != 0) {
      (**(code **)(**(longlong **)(param_1 + 0x810) + 0x28))(*(longlong **)(param_1 + 0x810),0,0);
      FUN_7ff7c8f82340(*(longlong **)(param_1 + 0x810),L"MarketAgent\\MarketAgent.cpp",0x277);
    }
  }
  FUN_7ff7c8fc9ad0();
  if (*(longlong *)(param_1 + 0x820) != 0) {
    FUN_7ff7c8f83ae0(*(longlong *)(param_1 + 0x820));
    (**(code **)(*DAT_7ff7c9016560 + 0x38))
              (DAT_7ff7c9016560,*(undefined8 *)(param_1 + 0x820),L"MarketAgent\\MarketAgent.cpp",
               0x281);
  }
  if (*(longlong *)(param_1 + 0x830) != 0) {
    FUN_7ff7c8fadc30(*(longlong *)(param_1 + 0x830));
    (**(code **)(*DAT_7ff7c9016560 + 0x38))
              (DAT_7ff7c9016560,*(undefined8 *)(param_1 + 0x830),L"MarketAgent\\MarketAgent.cpp",
               0x286);
  }
  if (*(longlong *)(param_1 + 0x828) != 0) {
    FUN_7ff7c8fad2e0(*(longlong *)(param_1 + 0x828));
    (**(code **)(*DAT_7ff7c9016560 + 0x38))
              (DAT_7ff7c9016560,*(undefined8 *)(param_1 + 0x828),L"MarketAgent\\MarketAgent.cpp",
               0x28c);
  }
  plVar3 = DAT_7ff7c90166c8;
  if (DAT_7ff7c90166c8 != (longlong *)0x0) {
    if ((char)DAT_7ff7c90166c8[7] != '\0') {
      *(undefined1 *)(DAT_7ff7c90166c8 + 7) = 0;
      FUN_7ff7c8fcfb60(*(longlong *)(DAT_7ff7c90166f0 + 0x718),plVar3);
      cVar4 = (*(code *)0x7ffe253b2b00)();
      FUN_7ff7c8fc3dd0(1,L"..\\Shared\\ObjectPool.cpp",0x164,
                       L"[objpool], objpool timer stopped, uptime:%I64d",
                       cVar4 - (char)*(undefined8 *)(DAT_7ff7c90166f0 + 0x38));
    }
    FUN_7ff7c8f82340(DAT_7ff7c90166c8,L"MarketAgent\\MarketAgent.cpp",0x294);
  }
  FUN_7ff7c8f81a80(0x7ff7c9016fe0);
  FUN_7ff7c8f81a80(0x7ff7c9016b10);
  FUN_7ff7c8f81a80(0x7ff7c9016dd0);
  FUN_7ff7c8f81a80(0x7ff7c9017140);
  FUN_7ff7c8f81a80(0x7ff7c9016900);
  FUN_7ff7c8f81a80(0x7ff7c9016e80);
  FUN_7ff7c8f81a80(0x7ff7c90169b0);
  FUN_7ff7c8f81a80(0x7ff7c9016c70);
  FUN_7ff7c8f81a80(0x7ff7c9017090);
  FUN_7ff7c8f81a80(0x7ff7c9016850);
  FUN_7ff7c8f81a80(0x7ff7c9016f30);
  FUN_7ff7c8f81a80(0x7ff7c9016a60);
  FUN_7ff7c8f81a80(0x7ff7c9016d20);
  lVar2 = DAT_7ff7c90166b8;
  if (DAT_7ff7c90166b8 != 0) {
    if (*(longlong **)(DAT_7ff7c90166b8 + 0x648) != (longlong *)0x0) {
      FUN_7ff7c8f82340(*(longlong **)(DAT_7ff7c90166b8 + 0x648),L"..\\Shared\\TransactionJob.cpp",
                       0x179);
    }
    (*(code *)0x7ffe26cd45b0)(lVar2);
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,DAT_7ff7c90166b8,L"..\\Shared\\TransactionJob.cpp",0x1b9);
  }
  FUN_7ff7c8fc3dd0(1,L"MarketAgent\\MarketAgent.cpp",0x2a7,L"[agent], shutdown",in_stack_00000028);
  return;
}


