// #### module: SessionBuffer.cpp   (10 functions) ####

// ===== sub_51910  FUN_7ff7c8fd1910  size=409 =====

longlong FUN_7ff7c8fd1910(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  longlong lVar5;
  undefined8 local_res18;
  
  lVar5 = 0;
  if (param_2 == (longlong *)0x0) {
    FUN_7ff7c8fc3dd0(0,L"source\\SessionBuffer.cpp",0x5e,
                     L"== CRASH == [session], send parameter is invalid, count %d, pbufferList: %p",
                     1);
    FUN_7ff7c8fc3160(0x7ff7c90075f8,0x5e,
                     L"== CRASH == [session], send parameter is invalid, count %d, pbufferList: %p",
                     1);
    return 0;
  }
  local_res18 = 0;
  if (*(longlong *)(param_1 + 0x98) == 0) {
    pcVar4 = (char *)(param_1 + 0x48);
  }
  else {
    pcVar4 = *(char **)(*(longlong *)(param_1 + 0x98) + 0x20);
  }
  for (lVar2 = *param_2; lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0xfd0)) {
    if (*(uint *)(pcVar4 + 4) <= *(int *)(pcVar4 + 8) + 1U) {
      FUN_7ff7c8fd1dd0(pcVar4);
    }
    FUN_7ff7c8f82260(lVar2,L"source\\SessionBuffer.cpp",0x74);
    lVar3 = *(longlong *)(lVar2 + 0xfc8);
    if (lVar3 == 0) {
      lVar3 = lVar2 + 0x20;
    }
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x40) + 0x30))
                      (*(longlong **)(param_1 + 0x40),0,lVar2 + 0x18,0xfa8,lVar3,&local_res18);
    *(undefined4 *)(*(longlong *)(pcVar4 + 0x10) + (ulonglong)*(uint *)(pcVar4 + 8) * 0x10) = uVar1;
    *(undefined8 *)(*(longlong *)(pcVar4 + 0x10) + 8 + (ulonglong)*(uint *)(pcVar4 + 8) * 0x10) =
         local_res18;
    *(longlong *)(*(longlong *)(pcVar4 + 0x18) + (ulonglong)*(uint *)(pcVar4 + 8) * 8) = lVar2;
    *(int *)(pcVar4 + 8) = *(int *)(pcVar4 + 8) + 1;
  }
  if ((*(longlong *)(param_1 + 0x98) == 0) && (*(int *)(pcVar4 + 8) != 0)) {
    *(char **)(param_1 + 0x98) = pcVar4;
    *(char **)(param_1 + 0x38) = pcVar4;
    lVar5 = param_1 + 8;
  }
  lVar3 = (ulonglong)*(uint *)(param_1 + 0x78) + (ulonglong)*(uint *)(param_1 + 0x50);
  lVar2 = *(longlong *)(param_1 + 0xa0);
  if (*(longlong *)(param_1 + 0xa0) < lVar3) {
    lVar2 = lVar3;
  }
  *(longlong *)(param_1 + 0xa0) = lVar2;
  return lVar5;
}



// ===== sub_51AB0  FUN_7ff7c8fd1ab0  size=434 =====

longlong FUN_7ff7c8fd1ab0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  
  if (*(longlong *)(param_1 + 0x98) == 0) {
    FUN_7ff7c8fc3dd0(0,L"source\\SessionBuffer.cpp",0xa3,
                     L"== CRASH == [session], cannot remove send buffer; curSendingList is NULL, session-id:%I64X, sent-size:%u, context-buffer:0x%p, context-buffer-count:%d"
                     ,(char)*(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x68));
    FUN_7ff7c8fc3160(0x7ff7c90075f8,0xa3,
                     L"== CRASH == [session], cannot remove send buffer; curSendingList is NULL, session-id:%I64X, sent-size:%u, context-buffer:0x%p, context-buffer-count:%d"
                     ,*(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x68));
    return 0;
  }
  uVar4 = 0;
  if (*(int *)(*(longlong *)(param_1 + 0x98) + 8) != 0) {
    lVar2 = 0;
    lVar3 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x98) + 0x18);
      if (*(longlong *)(lVar1 + lVar3) != 0) {
        FUN_7ff7c8f82340(*(longlong **)(lVar1 + lVar3),L"source\\SessionBuffer.cpp",0xaf);
      }
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x10;
      *(undefined8 *)(lVar3 + *(longlong *)(*(longlong *)(param_1 + 0x98) + 0x18)) = 0;
      *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x98) + 0x10) + -8 + lVar2) = 0;
      *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x98) + 0x10) + -0x10 + lVar2) = 0;
      lVar3 = lVar3 + 8;
    } while (uVar4 < *(uint *)(*(longlong *)(param_1 + 0x98) + 8));
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x98) + 8) = 0;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x98) + 0x20);
  if (*(int *)(lVar3 + 8) == 0) {
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    return 0;
  }
  *(longlong *)(param_1 + 0x98) = lVar3;
  *(longlong *)(param_1 + 0x38) = lVar3;
  return param_1 + 8;
}



// ===== sub_51C70  FUN_7ff7c8fd1c70  size=155 =====

ulonglong FUN_7ff7c8fd1c70(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  wchar_t *pwVar5;
  undefined1 in_stack_fffffffffffffff8;
  
  uVar4 = 0;
  lVar3 = param_1 + 0x50;
  do {
    if (*(int *)(lVar3 + -4) != 0) {
      pwVar5 = L"== CRASH == [session], SessionSendBuffer Initialize error";
      FUN_7ff7c8fc3dd0(0,L"source\\SessionBuffer.cpp",0xd8,
                       L"== CRASH == [session], SessionSendBuffer Initialize error",
                       in_stack_fffffffffffffff8);
      uVar2 = FUN_7ff7c8fc3160(0x7ff7c90075f8,0xd8,
                               L"== CRASH == [session], SessionSendBuffer Initialize error",pwVar5);
      return uVar2 & 0xffffffffffffff00;
    }
    uVar1 = uVar4 - 1;
    *(longlong *)(lVar3 + 8) = param_2;
    *(longlong *)(lVar3 + 0x10) = param_2 + 0x2a0;
    uVar4 = uVar4 + 1;
    *(undefined1 *)(lVar3 + -8) = 0;
    *(undefined8 *)(lVar3 + -4) = 0x2a;
    param_2 = param_2 + 0x3f0;
    *(ulonglong *)(lVar3 + 0x18) = param_1 + 0x48 + (ulonglong)(uVar1 & 1) * 0x28;
    lVar3 = lVar3 + 0x28;
  } while (uVar4 < 2);
  return 1;
}



// ===== sub_51D10  FUN_7ff7c8fd1d10  size=185 =====

void FUN_7ff7c8fd1d10(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  
  plVar1 = (longlong *)(param_1 + 0x60);
  uVar2 = 0;
  do {
    FUN_7ff7c8fd1f40(param_1 + 0x48 + (longlong)(int)uVar2 * 0x28);
    if ((char)plVar1[-3] != '\0') {
      if (plVar1[-1] != 0) {
        (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
                  (&PTR_PTR_7ff7c90154c0,plVar1[-1],L"source\\SessionBuffer.cpp",0xff);
        plVar1[-1] = 0;
      }
      if (*plVar1 != 0) {
        (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
                  (&PTR_PTR_7ff7c90154c0,*plVar1,L"source\\SessionBuffer.cpp",0x104);
        *plVar1 = 0;
      }
      *(undefined4 *)((longlong)plVar1 + -0x14) = 0;
      *(undefined1 *)(plVar1 + -3) = 0;
    }
    uVar2 = uVar2 + 1;
    plVar1 = plVar1 + 5;
  } while (uVar2 < 2);
  *(undefined8 *)(param_1 + 0x98) = 0;
  return;
}



// ===== sub_51DD0  FUN_7ff7c8fd1dd0  size=368 =====

void FUN_7ff7c8fd1dd0(char *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (*param_1 != '\0') {
    *(uint *)(param_1 + 4) = uVar1 * 2;
    uVar5 = (**(code **)(PTR_PTR_7ff7c90154c0 + 0x30))
                      (&PTR_PTR_7ff7c90154c0,*(undefined8 *)(param_1 + 0x10),
                       (ulonglong)(uVar1 * 2) << 4,(ulonglong)uVar1 << 4,
                       L"source\\SessionBuffer.cpp",0x131);
    *(undefined8 *)(param_1 + 0x10) = uVar5;
    uVar5 = (**(code **)(PTR_PTR_7ff7c90154c0 + 0x30))
                      (&PTR_PTR_7ff7c90154c0,*(undefined8 *)(param_1 + 0x18),
                       (ulonglong)*(uint *)(param_1 + 4) << 3,(ulonglong)uVar1 * 8,
                       L"source\\SessionBuffer.cpp",0x132);
    *(undefined8 *)(param_1 + 0x18) = uVar5;
    return;
  }
  uVar4 = 2;
  lVar2 = *(longlong *)(param_1 + 0x10);
  lVar3 = *(longlong *)(param_1 + 0x18);
  param_1[4] = '\x02';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  if (2 < uVar1 * 2) {
    do {
      uVar4 = uVar4 * 2;
      *(uint *)(param_1 + 4) = uVar4;
    } while (uVar4 < uVar1 * 2);
  }
  *param_1 = '\x01';
  uVar5 = (**(code **)(PTR_PTR_7ff7c90154c0 + 0x20))
                    (&PTR_PTR_7ff7c90154c0,(ulonglong)*(uint *)(param_1 + 4) << 4,
                     L"source\\SessionBuffer.cpp",0x121);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  uVar5 = (**(code **)(PTR_PTR_7ff7c90154c0 + 0x20))
                    (&PTR_PTR_7ff7c90154c0,(ulonglong)*(uint *)(param_1 + 4) << 3,
                     L"source\\SessionBuffer.cpp",0x122);
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  if (lVar2 != 0) {
    FUN_7ff7c8fd9012();
  }
  if (lVar3 != 0) {
    FUN_7ff7c8fd9012();
  }
  return;
}



// ===== sub_51F40  FUN_7ff7c8fd1f40  size=353 =====

void FUN_7ff7c8fd1f40(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      lVar4 = 0;
      do {
        if (*(longlong *)(lVar4 + *(longlong *)(param_1 + 0x18)) != 0) {
          plVar3 = *(longlong **)(lVar4 + *(longlong *)(param_1 + 0x18));
          if (*(int *)((longlong)plVar3 + 0xc) < 1) {
            FUN_7ff7c8fc3dd0(0,
                             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                             ,0xa7,
                             L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                             ,(char)plVar3);
            FUN_7ff7c8fc3160(0x7ff7c8fdebe0,0xa7,
                             L"== CRASH == [ref obj], cannot remove reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                             ,plVar3);
          }
          else {
            LOCK();
            piVar1 = (int *)((longlong)plVar3 + 0xc);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if ((uint *)plVar3[2] != (uint *)0x0) {
              FUN_7ff7c8fc6200((uint *)plVar3[2],(short)(iVar2 + -1),L"source\\SessionBuffer.cpp",
                               0x141,2);
            }
            if (iVar2 + -1 == 0) {
              (**(code **)(*plVar3 + 8))(plVar3,L"source\\SessionBuffer.cpp",0x141);
            }
          }
          *(undefined8 *)(lVar4 + *(longlong *)(param_1 + 0x18)) = 0;
        }
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 8;
      } while (uVar5 < *(uint *)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



// ===== sub_520C0  FUN_7ff7c8fd20c0  size=73 =====

void FUN_7ff7c8fd20c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  (**(code **)*param_1)(param_1,0);
  (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))(&PTR_PTR_7ff7c90154c0,param_2,param_3,param_4);
  return;
}



// ===== sub_52110  FUN_7ff7c8fd2110  size=33 =====

undefined8 * FUN_7ff7c8fd2110(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9007b80;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}



// ===== sub_52140  FUN_7ff7c8fd2140  size=255 =====

undefined8 * FUN_7ff7c8fd2140(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_7ff7c9007ba0;
  (*(code *)0x7ffe26cd9ee0)(param_1 + 6);
  (*(code *)0x7ffe26cd9ee0)(param_1 + 0xf);
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xc] = (longlong)DAT_7ff7c901634c;
  puVar1 = param_1 + 0x14;
  *puVar1 = 0;
  puVar2 = (undefined8 *)
           (**(code **)(*DAT_7ff7c9016568 + 0x18))
                     (DAT_7ff7c9016568,0x10,
                      L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                      ,0x3c,uVar3);
  *puVar1 = puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  *(undefined8 **)*puVar1 = puVar1;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 1) = 0x80a;
  *(undefined4 *)(param_1 + 3) = param_2;
  *(undefined2 *)((longlong)param_1 + 0x1c) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_7ff7c8fd15f0(param_1 + 0xb,0x2000);
  return param_1;
}



// ===== sub_52240  FUN_7ff7c8fd2240  size=23 =====

undefined8 * FUN_7ff7c8fd2240(undefined8 *param_1)

{
  FUN_7ff7c8fd2260(param_1);
  return param_1;
}


