// #### module: MemoryManager.cpp   (6 functions) ####

// ===== sub_515F0  FUN_7ff7c8fd15f0  size=237 =====

ulonglong FUN_7ff7c8fd15f0(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  wchar_t *pwVar4;
  undefined1 in_stack_ffffffffffffffe8;
  
  if (*param_1 != 0) {
    pwVar4 = L"== CRASH == [memory], Page Pool Memory Manager already initialized";
    FUN_7ff7c8fc3dd0(0,L"source\\MemoryManager.cpp",0x10a,
                     L"== CRASH == [memory], Page Pool Memory Manager already initialized",
                     in_stack_ffffffffffffffe8);
    uVar2 = FUN_7ff7c8fc3160(0x7ff7c9007168,0x10a,
                             L"== CRASH == [memory], Page Pool Memory Manager already initialized",
                             pwVar4);
    return uVar2 & 0xffffffffffffff00;
  }
  uVar2 = 0x400;
  if ((param_2 < 0x400) || (uVar1 = param_1[1], uVar1 < param_2)) {
    FUN_7ff7c8fc3dd0(0,L"source\\MemoryManager.cpp",0x10f,
                     L"== CRASH == [memory], Page Pool Memory Manager initialization failed, size: %d"
                     ,(char)param_2);
    pwVar4 = L"== CRASH == [memory], Page Pool Memory Manager initialization failed, size: %d";
    uVar3 = 0x10f;
LAB_7ff7c8fd16c6:
    uVar2 = FUN_7ff7c8fc3160(0x7ff7c9007168,uVar3,pwVar4,param_2);
    return uVar2 & 0xffffffffffffff00;
  }
  if (0x400 < uVar1) {
    do {
      if (uVar2 == param_2) break;
      if (param_2 < uVar2) {
        FUN_7ff7c8fc3dd0(0,L"source\\MemoryManager.cpp",0x117,
                         L"== CRASH == [memory], Page Pool Memory Manager allocation size is invalid, size: %d"
                         ,(char)param_2);
        pwVar4 = 
        L"== CRASH == [memory], Page Pool Memory Manager allocation size is invalid, size: %d";
        uVar3 = 0x117;
        goto LAB_7ff7c8fd16c6;
      }
      uVar2 = uVar2 * 2;
    } while (uVar2 < uVar1);
  }
  *param_1 = param_2;
  return CONCAT71((int7)(uVar2 >> 8),1);
}



// ===== sub_516E0  FUN_7ff7c8fd16e0  size=118 =====

longlong FUN_7ff7c8fd16e0(longlong *param_1)

{
  longlong lVar1;
  
  (*(code *)0x7ffe26c0d780)(param_1 + 4);
  if ((ulonglong)param_1[3] <= (ulonglong)param_1[2]) {
    lVar1 = (*(code *)0x7ffe253d3d40)(0,param_1[1],0x3000,4);
    param_1[2] = lVar1;
    param_1[3] = lVar1 + param_1[1];
  }
  lVar1 = param_1[2];
  param_1[2] = lVar1 + *param_1;
  (*(code *)0x7ffe26c0d880)(param_1 + 4);
  return lVar1;
}



// ===== sub_51770  FUN_7ff7c8fd1770  size=152 =====

ulonglong FUN_7ff7c8fd1770(longlong param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  if (param_2 == 0) {
    FUN_7ff7c8fc3dd0(0,L"source\\MemoryManager.cpp",0x14e,
                     L"== CRASH == [memory], static page memory manager initialization failed, page: %p, size: %d, allocated: %d"
                     ,0);
    uVar1 = FUN_7ff7c8fc3160(0x7ff7c9007168,0x14e,
                             L"== CRASH == [memory], static page memory manager initialization failed, page: %p, size: %d, allocated: %d"
                             ,0);
    return uVar1 & 0xffffffffffffff00;
  }
  *(longlong *)(param_1 + 8) = param_2;
  *(undefined8 *)(param_1 + 0x20) = param_3;
  *(longlong *)(param_1 + 0x10) = param_2 + 0x800;
  *(longlong *)(param_1 + 0x18) = param_2 + 0x250;
  return CONCAT71((int7)((ulonglong)(param_2 + 0x250) >> 8),1);
}



// ===== sub_51810  FUN_7ff7c8fd1810  size=154 =====

longlong FUN_7ff7c8fd1810(longlong param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 in_stack_ffffffffffffffe8;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    FUN_7ff7c8fc3dd0(0,L"source\\MemoryManager.cpp",0x160,
                     L"[memory], static page memory not initialized",in_stack_ffffffffffffffe8);
    return 0;
  }
  uVar4 = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 0x18);
  uVar3 = param_2 + 0xfU & 0xfffffffffffffff0;
  if (uVar3 <= uVar4) {
    lVar2 = *(longlong *)(param_1 + 0x18) + uVar3;
    *(longlong *)(param_1 + 0x18) = lVar2;
    return lVar2 - uVar3;
  }
  plVar1 = *(longlong **)(param_1 + 0x20);
  if (plVar1 == (longlong *)0x0) {
    FUN_7ff7c8fc3dd0(0,L"source\\MemoryManager.cpp",0x16a,
                     L"[memory], static page memory full, free size: %d, size: %d",(char)uVar4);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x7ff7c8fd186b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,uVar3,param_3);
  return lVar2;
}



// ===== sub_518C0  FUN_7ff7c8fd18c0  size=31 =====

void FUN_7ff7c8fd18c0(longlong param_1,ulonglong param_2)

{
  if ((param_2 < *(ulonglong *)(param_1 + 8)) || (*(ulonglong *)(param_1 + 0x10) <= param_2)) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))();
  }
  return;
}



// ===== sub_518E0  FUN_7ff7c8fd18e0  size=33 =====

undefined8 * FUN_7ff7c8fd18e0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c90077d8;
  FUN_7ff7c8fd1d10((longlong)param_1);
  return param_1;
}


