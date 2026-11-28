// #### module: PacketBufferHandler.cpp   (6 functions) ####

// ===== sub_4A7A0  FUN_7ff7c8fca7a0  size=80 =====

undefined8 * FUN_7ff7c8fca7a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &PTR_FUN_7ff7c8fe8bc0;
    return param_2;
  }
  puVar1 = (undefined8 *)
           (**(code **)(*DAT_7ff7c9016568 + 0x18))
                     (DAT_7ff7c9016568,8,L"source\\PacketBufferHandler.cpp");
  if (puVar1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar1 = &PTR_FUN_7ff7c8fe8bc0;
  return puVar1;
}



// ===== sub_4A7F0  FUN_7ff7c8fca7f0  size=44 =====

void FUN_7ff7c8fca7f0(undefined8 param_1,longlong param_2)

{
  if (param_2 == 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1,L"source\\PacketBufferHandler.cpp",0x2e);
  }
  return;
}



// ===== sub_4A820  FUN_7ff7c8fca820  size=181 =====

int FUN_7ff7c8fca820(undefined8 param_1,longlong param_2,short *param_3,int param_4,
                    undefined8 param_5,undefined8 *param_6)

{
  short sVar1;
  
  if (1 < param_4) {
    sVar1 = *param_3;
    if ((sVar1 < 2) || (4000 < sVar1)) {
      FUN_7ff7c8fc3dd0(0,L"source\\PacketBufferHandler.cpp",0x3f,
                       L"== CRASH == [session], TrustedPacketBufferHandler; invalid packet size, id:%I64X, header->size:%d"
                       ,(char)*(undefined8 *)(param_2 + 0x68));
      FUN_7ff7c8fc3160(0x7ff7c90052a0,0x3f,
                       L"== CRASH == [session], TrustedPacketBufferHandler; invalid packet size, id:%I64X, header->size:%d"
                       ,*(undefined8 *)(param_2 + 0x68));
      return -1;
    }
    if (sVar1 <= param_4) {
      if (param_6 != (undefined8 *)0x0) {
        *param_6 = param_3;
      }
      return (int)*param_3;
    }
  }
  return 0;
}



// ===== sub_4A900  FUN_7ff7c8fca900  size=348 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_7ff7c8fca900(short *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_608 [32];
  short *local_5e8;
  undefined4 local_5e0;
  undefined8 local_5d8;
  undefined8 local_5d0;
  undefined1 local_5c8 [416];
  undefined1 local_428 [1040];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_608;
  local_5d0 = 0;
  local_5d8 = 2;
  uVar1 = (*(code *)0x7ffe24ab6030)(0);
  local_5d8._0_4_ = CONCAT22(uVar1,(undefined2)local_5d8);
  if (param_1 == (short *)0x0) {
    iVar2 = 3;
  }
  else {
    iVar2 = (*(code *)0x7ffe24ab4220)(0x202,local_5c8);
    if (iVar2 == 0) {
      iVar2 = (*(code *)0x7ffe24ab0a00)(local_428,0x401);
      if (iVar2 == 0) {
        local_5e0 = 0xff;
        param_1[0xff] = 0;
        local_5e8 = param_1;
        (*(code *)0x7ffe253d2070)(0,0,local_428,0xffffffff);
        iVar2 = 0;
      }
      else {
        iVar2 = 5;
      }
      (*(code *)0x7ffe24ab60d0)();
      if (iVar2 == 0) {
        if (*param_1 != 0) {
          do {
            if (*param_1 == 0x2e) {
              *param_1 = 0;
              return 0;
            }
            param_1 = param_1 + 1;
          } while (*param_1 != 0);
          return 0;
        }
      }
      else {
        uVar3 = (*(code *)0x7ffe24ab3f80)(local_5d8._4_4_);
        local_5e0 = 0xff;
        param_1[0xff] = 0;
        local_5e8 = param_1;
        (*(code *)0x7ffe253d2070)(0,0,uVar3,0xffffffff);
      }
    }
    else {
      iVar2 = 4;
    }
  }
  return iVar2;
}



// ===== sub_4AA60  FUN_7ff7c8fcaa60  size=788 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_7ff7c8fcaa60(longlong param_1,int *param_2,longlong param_3)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 auStack_678 [32];
  undefined4 *local_658;
  undefined4 local_650;
  undefined8 local_648;
  undefined8 local_640;
  undefined4 local_638 [2];
  longlong local_630 [7];
  undefined1 local_5f8 [416];
  undefined4 local_458 [255];
  undefined2 local_59;
  ulonglong local_48;
  
  local_48 = DAT_7ff7c9014020 ^ (ulonglong)auStack_678;
  if ((param_3 == 0) || (lVar10 = (longlong)*param_2, *param_2 < 1)) {
    return 3;
  }
  *param_2 = 0;
  iVar8 = 0;
  iVar1 = (*(code *)0x7ffe24ab4220)(0x202,local_5f8);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      iVar1 = (*(code *)0x7ffe24ab0a00)(local_458,0x401);
      if (iVar1 == 0) {
        (*(code *)0x7ffe24ab60d0)();
        *param_2 = 0;
        return 5;
      }
    }
    else {
      local_640 = 0;
      local_658 = local_458;
      local_648 = 0;
      local_650 = 0x400;
      local_59 = 0;
      (*(code *)0x7ffe253d3150)(0,0,param_1,0xffffffff);
    }
    local_630[1] = 0x200000000;
    local_630[2] = 0x600000001;
    local_630[0] = 0;
    local_630[3] = 0;
    local_630[4] = 0;
    local_630[5] = 0;
    local_630[6] = 0;
    iVar1 = (*(code *)0x7ffe24aac0e0)(local_458,0,local_630 + 1,local_630);
    if (iVar1 == 0) {
      lVar6 = 0;
      for (lVar4 = local_630[0]; lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x28)) {
        if ((*(longlong *)(lVar4 + 0x10) == 0x10) &&
           (iVar1 = *(int *)(*(longlong *)(lVar4 + 0x20) + 4), lVar6 < lVar10)) {
          lVar3 = 0;
          if (0 < lVar6) {
            do {
              if (*(int *)(param_3 + lVar3 * 4) == iVar1) goto LAB_7ff7c8fcac17;
              lVar3 = lVar3 + 1;
            } while (lVar3 < lVar6);
          }
          *(int *)(param_3 + lVar6 * 4) = iVar1;
          iVar8 = iVar8 + 1;
          lVar6 = lVar6 + 1;
        }
LAB_7ff7c8fcac17:
      }
      (*(code *)0x7ffe24aad600)();
    }
    lVar4 = (*(code *)0x7ffe24ab1eb0)(local_458);
    if (lVar4 != 0) {
      plVar7 = *(longlong **)(lVar4 + 0x18);
      lVar3 = 0;
      lVar6 = (longlong)iVar8;
      if (*plVar7 != 0) {
        lVar11 = 0;
        do {
          if (lVar6 < lVar10) {
            lVar5 = 0;
            if (0 < lVar6) {
              do {
                if (*(int *)(param_3 + lVar5 * 4) == **(int **)(lVar11 + (longlong)plVar7))
                goto LAB_7ff7c8fcac78;
                lVar5 = lVar5 + 1;
              } while (lVar5 < lVar6);
            }
            *(int *)(param_3 + lVar6 * 4) = **(int **)(lVar11 + (longlong)plVar7);
            iVar8 = iVar8 + 1;
            lVar6 = lVar6 + 1;
          }
LAB_7ff7c8fcac78:
          plVar7 = *(longlong **)(lVar4 + 0x18);
          lVar3 = lVar3 + 1;
          lVar11 = lVar3 * 8;
        } while (plVar7[lVar3] != 0);
      }
    }
    uVar9 = 0;
    local_638[0] = 0x3c00;
    do {
      lVar4 = (*(code *)0x5cbe8cbc)(local_638[0]);
      if (lVar4 == 0) break;
      local_658 = local_638;
      iVar1 = (*(code *)0x7ffe22541dc0)(2,0x10,0,lVar4);
      if (iVar1 != 0x6f) break;
      (*(code *)0x5cbe8d78)(lVar4);
      uVar9 = uVar9 + 1;
      lVar4 = 0;
    } while (uVar9 < 3);
    lVar3 = (longlong)iVar8;
    lVar6 = lVar4;
    if (lVar4 != 0) {
      do {
        for (lVar11 = *(longlong *)(lVar6 + 0x18); lVar11 != 0; lVar11 = *(longlong *)(lVar11 + 8))
        {
          if ((*(int *)(lVar11 + 0x18) == 0x10) &&
             (iVar1 = *(int *)(*(longlong *)(lVar11 + 0x10) + 4), lVar3 < lVar10)) {
            lVar5 = 0;
            if (0 < lVar3) {
              do {
                if (*(int *)(param_3 + lVar5 * 4) == iVar1) goto LAB_7ff7c8fcad35;
                lVar5 = lVar5 + 1;
              } while (lVar5 < lVar3);
            }
            *(int *)(param_3 + lVar3 * 4) = iVar1;
            iVar8 = iVar8 + 1;
            lVar3 = lVar3 + 1;
          }
LAB_7ff7c8fcad35:
        }
        lVar6 = *(longlong *)(lVar6 + 8);
      } while (lVar6 != 0);
      (*(code *)0x5cbe8d78)(lVar4);
    }
    (*(code *)0x7ffe24ab60d0)();
    *param_2 = iVar8;
    uVar2 = 1;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}



// ===== sub_4AD80  FUN_7ff7c8fcad80  size=23 =====

undefined8 * FUN_7ff7c8fcad80(undefined8 *param_1)

{
  FUN_7ff7c8fcada0(param_1);
  return param_1;
}


