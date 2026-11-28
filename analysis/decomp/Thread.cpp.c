// #### module: Thread.cpp   (9 functions) ####

// ===== sub_4C740  FUN_7ff7c8fcc740  size=119 =====

void FUN_7ff7c8fcc740(uint *param_1)

{
  FUN_7ff7c8fcc9d0(param_1,2000);
  if (*(longlong *)(param_1 + 2) != 0) {
    (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
              (&PTR_PTR_7ff7c90154c0,*(longlong *)(param_1 + 2),L"source\\Thread.cpp",0x2c);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  if (*(longlong *)(param_1 + 4) != 0) {
    (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
              (&PTR_PTR_7ff7c90154c0,*(longlong *)(param_1 + 4),L"source\\Thread.cpp",0x31);
    param_1[4] = 0;
    param_1[5] = 0;
  }
  return;
}



// ===== sub_4C7C0  FUN_7ff7c8fcc7c0  size=112 =====

ulonglong FUN_7ff7c8fcc7c0(uint *param_1,uint param_2)

{
  ulonglong in_RAX;
  undefined8 uVar1;
  
  if (*param_1 == 0) {
    *param_1 = param_2;
    uVar1 = (**(code **)(PTR_PTR_7ff7c90154c0 + 0x20))
                      (&PTR_PTR_7ff7c90154c0,(ulonglong)param_2 << 3,L"source\\Thread.cpp",0x3b);
    *(undefined8 *)(param_1 + 2) = uVar1;
    uVar1 = (**(code **)(PTR_PTR_7ff7c90154c0 + 0x20))
                      (&PTR_PTR_7ff7c90154c0,(ulonglong)*param_1 << 3,L"source\\Thread.cpp",0x3c);
    *(undefined8 *)(param_1 + 4) = uVar1;
    return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_4C830  FUN_7ff7c8fcc830  size=253 =====

ulonglong FUN_7ff7c8fcc830(uint *param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong *in_RAX;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 local_res10 [8];
  
  if (((param_2 == 0) || (in_RAX = *(longlong **)(param_1 + 2), in_RAX == (longlong *)0x0)) ||
     (uVar1 = *param_1, uVar1 <= param_1[1])) {
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      if (*in_RAX == 0) break;
      uVar4 = uVar4 + 1;
      in_RAX = in_RAX + 1;
    } while (uVar4 < uVar1);
  }
  if (uVar1 <= uVar4) {
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  uVar5 = (ulonglong)uVar4;
  *(longlong *)(*(longlong *)(param_1 + 2) + uVar5 * 8) = param_2;
  *(uint **)(*(longlong *)(*(longlong *)(param_1 + 2) + uVar5 * 8) + 0x20) = param_1;
  uVar3 = (*(code *)0x5cba1e44)(0,0,FUN_7ff7c8fccb30,param_2,0,local_res10);
  *(undefined8 *)(*(longlong *)(param_1 + 4) + uVar5 * 8) = uVar3;
  if (*(longlong *)(*(longlong *)(param_1 + 4) + uVar5 * 8) == 0) {
    *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 2) + uVar5 * 8) + 0x20) = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 2) + uVar5 * 8) = 0;
    uVar2 = *(ulonglong *)(param_1 + 4);
    *(undefined8 *)(uVar2 + uVar5 * 8) = 0;
    return uVar2 & 0xffffffffffffff00;
  }
  LOCK();
  param_1[1] = param_1[1] + 1;
  UNLOCK();
  return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 4) >> 8),1);
}



// ===== sub_4C930  FUN_7ff7c8fcc930  size=157 =====

ulonglong FUN_7ff7c8fcc930(uint *param_1,longlong param_2,undefined4 param_3,char param_4,
                          char param_5)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  uint uVar2;
  ulonglong *puVar3;
  
  uVar2 = 0;
  if (*param_1 != 0) {
    puVar3 = *(ulonglong **)(param_1 + 2);
    do {
      if ((*puVar3 != 0) && (in_RAX = *puVar3, *(longlong *)(in_RAX + 8) == param_2)) {
        if ((-1 < (int)uVar2) &&
           (((*(ulonglong **)(param_1 + 2))[(int)uVar2] != 0 &&
            (in_RAX = *(ulonglong *)(param_1 + 4),
            *(longlong *)(in_RAX + (longlong)(int)uVar2 * 8) != 0)))) {
          uVar1 = FUN_7ff7c8fccaa0((longlong)param_1,uVar2,param_3,param_4,param_5);
          return uVar1;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar2 < *param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_4C9D0  FUN_7ff7c8fcc9d0  size=201 =====

void FUN_7ff7c8fcc9d0(uint *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  if (*param_1 != 0) {
    lVar3 = 0;
    do {
      if (*(longlong *)(lVar3 + *(longlong *)(param_1 + 2)) != 0) {
        (**(code **)(**(longlong **)(lVar3 + *(longlong *)(param_1 + 2)) + 0x20))();
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (uVar2 < *param_1);
  }
  uVar2 = 0;
  if (*param_1 != 0) {
    lVar3 = 0;
    do {
      if (*(longlong *)(lVar3 + *(longlong *)(param_1 + 2)) != 0) {
        (**(code **)(**(longlong **)(lVar3 + *(longlong *)(param_1 + 2)) + 0x20))();
        iVar1 = (*(code *)0x7ffe253f7100)
                          (*(undefined8 *)(*(longlong *)(param_1 + 4) + lVar3),param_2);
        if (iVar1 != 0) {
          (*(code *)0x7ffe253e5b70)(*(undefined8 *)(*(longlong *)(param_1 + 4) + lVar3),0);
        }
        *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 2)) = 0;
        LOCK();
        param_1[1] = param_1[1] - 1;
        UNLOCK();
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (uVar2 < *param_1);
  }
  return;
}



// ===== sub_4CAA0  FUN_7ff7c8fccaa0  size=138 =====

undefined8
FUN_7ff7c8fccaa0(longlong param_1,int param_2,undefined4 param_3,char param_4,char param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = (longlong)param_2;
  (**(code **)(**(longlong **)(*(longlong *)(param_1 + 8) + lVar2 * 8) + 0x20))();
  uVar1 = (*(code *)0x7ffe253f7100)
                    (*(undefined8 *)(*(longlong *)(param_1 + 0x10) + lVar2 * 8),param_3);
  if ((int)uVar1 != 0) {
    if (param_4 == '\0') {
      return uVar1 & 0xffffffffffffff00;
    }
    uVar1 = (*(code *)0x7ffe253e5b70)(*(undefined8 *)(*(longlong *)(param_1 + 0x10) + lVar2 * 8),0);
  }
  if (param_5 != '\0') {
    uVar1 = *(ulonglong *)(param_1 + 8);
    *(undefined8 *)(uVar1 + lVar2 * 8) = 0;
    LOCK();
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    UNLOCK();
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}



// ===== sub_4CB30  FUN_7ff7c8fccb30  size=92 =====

undefined8 FUN_7ff7c8fccb30(longlong *param_1)

{
  uint uVar1;
  
  if (param_1 != (longlong *)0x0) {
    *(longlong **)(*(longlong *)ThreadLocalStoragePointer + 0x40) = param_1;
    uVar1 = (*(code *)0x7ffe253b8620)();
    param_1[1] = (ulonglong)uVar1;
    *(undefined1 *)(param_1 + 5) = 1;
    param_1[2] = *(longlong *)(param_1[4] + 0x18);
    (**(code **)(*param_1 + 0x18))(param_1);
    *(undefined1 *)(param_1 + 5) = 0;
  }
  return 0;
}



// ===== sub_4CBA0  FUN_7ff7c8fccba0  size=44 =====

undefined8 * FUN_7ff7c8fccba0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9005df0;
  param_1[3] = &PTR_FUN_7ff7c9005e10;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_4CBD0  FUN_7ff7c8fccbd0  size=87 =====

void FUN_7ff7c8fccbd0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  (*(code *)0x7ffe253d7ef0)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x88) = param_4;
  *(undefined8 *)(param_1 + 0x80) = param_3;
  *(undefined2 *)(param_1 + 0x8e) = 0;
  return;
}


