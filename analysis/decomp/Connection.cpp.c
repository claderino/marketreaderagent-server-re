// #### module: Connection.cpp   (7 functions) ####

// ===== sub_48410  FUN_7ff7c8fc8410  size=202 =====

ulonglong FUN_7ff7c8fc8410(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 local_res8 [8];
  undefined1 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  uVar3 = (ulonglong)uVar1;
  if (((uVar1 == 5) || (uVar1 == 1)) &&
     (uVar3 = *(ulonglong *)(param_1 + 0x40), *(longlong *)(uVar3 + 8) != -1)) {
    uVar3 = FUN_7ff7c8fd1ab0(*(longlong *)(param_1 + 0x48));
    if (uVar3 == 0) {
      if (*(int *)(param_1 + 0x50) != 1) {
        *(undefined1 *)(param_1 + 0x59) = 0;
        return 1;
      }
    }
    else {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x40) + 8);
      if (lVar2 != -1) {
        local_res8[0] = 0;
        uVar4 = 0;
        uVar3 = (*(code *)0x7ffe24aa0a70)
                          (lVar2,*(undefined8 *)(*(longlong *)(uVar3 + 0x30) + 0x10),
                           *(undefined4 *)(*(longlong *)(uVar3 + 0x30) + 8),local_res8,0,uVar3,0);
        if ((int)uVar3 == -1) {
          uVar3 = (*(code *)0x7ffe24ab8690)();
          if ((int)uVar3 != 0x3e5) {
            uVar3 = FUN_7ff7c8fc3ea0(L"source\\Connection.cpp",0xe1,uVar3 & 0xffffffff,L"WSASend()",
                                     uVar4);
            return uVar3 & 0xffffffffffffff00;
          }
        }
        *(undefined1 *)(param_1 + 0x59) = 1;
        return CONCAT71((int7)(uVar3 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_535E0  FUN_7ff7c8fd35e0  size=338 =====

ulonglong FUN_7ff7c8fd35e0(longlong param_1,undefined8 param_2,longlong param_3,int param_4,
                          short param_5)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  wchar_t *pwVar5;
  undefined1 in_stack_ffffffffffffffd8;
  
  if (*(longlong *)(param_1 + 8) != -1) {
    pwVar5 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Connection.cpp",0x2e,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffd8);
    FUN_7ff7c8fc3160(0x7ff7c9007bc0,0x2e,L"== CRASH == ASSERT CRASH",pwVar5);
    FUN_7ff7c8fc23f0("source\\Connection.cpp",0x2e,&DAT_7ff7c8fdc760,pwVar5);
  }
  if (((param_3 == -1) || (param_4 == 0)) || (uVar4 = 0, param_5 == 0)) {
    FUN_7ff7c8fc3160(0x7ff7c9007bc0,0x32,
                     L"[connection], Accept failed, invalid parameter SOCKET:0x%I64x, ipaddress:%d, port:%d"
                     ,param_3);
    uVar3 = FUN_7ff7c8fc3dd0(0,L"source\\Connection.cpp",0x32,
                             L"[connection], Accept failed, invalid parameter SOCKET:0x%I64x, ipaddress:%d, port:%d"
                             ,(char)param_3);
  }
  else {
    if (DAT_7ff7c9016700 != 0) {
      uVar4 = *(undefined8 *)(DAT_7ff7c9016700 + 0xd8);
    }
    lVar2 = (*(code *)0x7ffe253dfc00)(param_3,uVar4,param_2,0);
    if (lVar2 != 0) {
      *(longlong *)(param_1 + 8) = param_3;
      *(int *)(param_1 + 0x10) = param_4;
      *(short *)(param_1 + 0x14) = param_5;
      return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
    }
    uVar1 = (*(code *)0x7ffe253b8640)();
    uVar3 = FUN_7ff7c8fc3ea0(L"source\\Connection.cpp",0x39,(ulonglong)uVar1,
                             L"CreateIoCompletionPort",in_stack_ffffffffffffffd8);
  }
  return uVar3 & 0xffffffffffffff00;
}



// ===== sub_53740  FUN_7ff7c8fd3740  size=481 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_7ff7c8fd3740(longlong param_1,longlong param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  wchar_t *pwVar6;
  undefined1 auStack_78 [32];
  undefined1 in_stack_ffffffffffffffa8;
  undefined1 uVar7;
  undefined4 local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_20;
  
  local_20 = DAT_7ff7c9014020 ^ (ulonglong)auStack_78;
  if (*(longlong *)(param_1 + 8) != -1) {
    pwVar6 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,L"source\\Connection.cpp",0x67,L"== CRASH == ASSERT CRASH",
                     in_stack_ffffffffffffffa8);
    FUN_7ff7c8fc3160(0x7ff7c9007bc0,0x67,L"== CRASH == ASSERT CRASH",pwVar6);
    FUN_7ff7c8fc23f0("source\\Connection.cpp",0x67,&DAT_7ff7c8fdc760,pwVar6);
  }
  if (*(longlong *)(param_2 + 0x30) == -1) {
    uVar3 = FUN_7ff7c8fd3af0(param_3);
    if (uVar3 != 0xffffffffffffffff) {
      if (DAT_7ff7c9016700 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined8 *)(DAT_7ff7c9016700 + 0xd8);
      }
      lVar4 = (*(code *)0x7ffe253dfc00)(uVar3,uVar5,*(undefined8 *)(param_2 + 0x28),0);
      if (lVar4 != 0) {
        *(ulonglong *)(param_2 + 0x30) = uVar3;
        goto LAB_7ff7c8fd382d;
      }
      uVar1 = (*(code *)0x7ffe253b8640)();
      FUN_7ff7c8fc3ea0(L"source\\Connection.cpp",0x7a,(ulonglong)uVar1,L"CreateIoCompletionPort",
                       in_stack_ffffffffffffffa8);
      uVar3 = (*(code *)0x7ffe24aa0cf0)(uVar3);
    }
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
LAB_7ff7c8fd382d:
    uVar7 = 0;
    iVar2 = (*DAT_7ff7c9016730)(*(undefined8 *)(param_2 + 0x30),param_2 + 0x38,0x10);
    if ((iVar2 == 0) && (uVar1 = (*(code *)0x7ffe24ab8690)(), uVar1 != 0x3e5)) {
      FUN_7ff7c8fc3ea0(L"source\\Connection.cpp",0x8a,(ulonglong)uVar1,L"ConnectEx()",uVar7);
      uVar3 = (*(code *)0x7ffe24aa0cf0)(*(undefined8 *)(param_2 + 0x30));
      *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
      return uVar3 & 0xffffffffffffff00;
    }
    local_38[0] = 0x10;
    local_30 = 0;
    local_28 = 0;
    uVar5 = (*(code *)0x7ffe24aa25f0)(*(undefined8 *)(param_2 + 0x30),&local_30,local_38);
    if ((int)uVar5 != -1) {
      (*(code *)0x7ffe24ab6030)(local_30._2_2_);
      FUN_7ff7c8fca160();
      uVar5 = FUN_7ff7c8fc3dd0(1,L"source\\Connection.cpp",0x97,
                               L"[session], test, reconnect, this:%p, addr:(%s:%d)",(char)param_1);
    }
    uVar3 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar3;
}



// ===== sub_53930  FUN_7ff7c8fd3930  size=178 =====

ulonglong FUN_7ff7c8fd3930(longlong param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  
  uVar5 = 0;
  iVar1 = (*(code *)0x7ffe24aa2f60)(*(undefined8 *)(param_2 + 0x30),0xffff,0x7010,0);
  if (iVar1 == -1) {
    uVar2 = (*(code *)0x7ffe24ab8690)();
    FUN_7ff7c8fc3ea0(L"source\\Connection.cpp",0xa1,(ulonglong)uVar2,L"setsocketopt()",uVar5);
    uVar3 = (*(code *)0x7ffe24aa0cf0)(*(undefined8 *)(param_2 + 0x30));
    *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
    return uVar3 & 0xffffffffffffff00;
  }
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x3c);
  uVar4 = (*(code *)0x7ffe24ab6030)(*(undefined2 *)(param_2 + 0x3a));
  *(short *)(param_1 + 0x14) = (short)uVar4;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined1 *)(param_2 + 0x48) = 1;
  *(undefined8 *)(param_2 + 0x30) = 0xffffffffffffffff;
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}



// ===== sub_539F0  FUN_7ff7c8fd39f0  size=126 =====

ulonglong FUN_7ff7c8fd39f0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined4 local_res8 [4];
  undefined4 local_res18 [4];
  undefined1 uVar2;
  undefined4 *puVar3;
  
  if (*(longlong *)(param_1 + 8) == -1) {
LAB_7ff7c8fd3a60:
    return param_2 & 0xffffffffffffff00;
  }
  puVar3 = local_res8;
  local_res18[0] = 0;
  local_res8[0] = 0;
  uVar1 = (*(code *)0x7ffe24a9ed50)
                    (*(longlong *)(param_1 + 8),param_2 + 0x30,1,local_res18,puVar3,param_2,0);
  uVar2 = SUB81(puVar3,0);
  if ((int)uVar1 == -1) {
    uVar1 = (*(code *)0x7ffe24ab8690)();
    if ((int)uVar1 != 0x3e5) {
      param_2 = FUN_7ff7c8fc3ea0(L"source\\Connection.cpp",0xbe,uVar1 & 0xffffffff,L"WSARecv()",
                                 uVar2);
      goto LAB_7ff7c8fd3a60;
    }
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}



// ===== sub_53A70  FUN_7ff7c8fd3a70  size=122 =====

ulonglong FUN_7ff7c8fd3a70(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined4 local_res8 [8];
  undefined1 uVar2;
  
  if (*(longlong *)(param_1 + 8) == -1) {
LAB_7ff7c8fd3adc:
    return param_2 & 0xffffffffffffff00;
  }
  local_res8[0] = 0;
  uVar2 = 0;
  uVar1 = (*(code *)0x7ffe24aa0a70)
                    (*(longlong *)(param_1 + 8),
                     *(undefined8 *)(*(longlong *)(param_2 + 0x30) + 0x10),
                     *(undefined4 *)(*(longlong *)(param_2 + 0x30) + 8),local_res8,0,param_2,0);
  if ((int)uVar1 == -1) {
    uVar1 = (*(code *)0x7ffe24ab8690)();
    if ((int)uVar1 != 0x3e5) {
      param_2 = FUN_7ff7c8fc3ea0(L"source\\Connection.cpp",0xe1,uVar1 & 0xffffffff,L"WSASend()",
                                 uVar2);
      goto LAB_7ff7c8fd3adc;
    }
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}



// ===== sub_53AF0  FUN_7ff7c8fd3af0  size=386 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_7ff7c8fd3af0(char param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  undefined1 auStack_58 [32];
  undefined1 uVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = DAT_7ff7c9014020 ^ (ulonglong)auStack_58;
  uVar6 = 0;
  lVar3 = (*(code *)0x7ffe24a97cd0)(2,1,6);
  if (lVar3 == -1) {
    uVar1 = (*(code *)0x7ffe24ab8690)();
    FUN_7ff7c8fc3ea0(L"source\\Connection.cpp",0xfb,(ulonglong)uVar1,L"WSASocket()",uVar6);
    return -1;
  }
  local_28 = 0;
  (*(code *)0x7ffe24aa2f60)(lVar3,0xffff,0x1002,&local_28);
  uVar6 = 4;
  (*(code *)0x7ffe24aa2f60)(lVar3,0xffff,0x1001,&local_28);
  if (param_1 == '\0') {
    local_24 = 0;
    uVar6 = 4;
    iVar2 = (*(code *)0x7ffe24aa2f60)(lVar3,6,1,&local_24);
    if (iVar2 == -1) {
      uVar1 = (*(code *)0x7ffe24ab8690)();
      pwVar5 = L"setsockopt(), setup TCP_NODELAY opt failed";
      uVar4 = 0x108;
      goto LAB_7ff7c8fd3bf8;
    }
  }
  local_18 = 0;
  local_20 = 2;
  iVar2 = (*(code *)0x7ffe24aa2800)(lVar3,&local_20,0x10);
  if (iVar2 != -1) {
    return lVar3;
  }
  uVar1 = (*(code *)0x7ffe24ab8690)();
  pwVar5 = L"bind()";
  uVar4 = 0x114;
LAB_7ff7c8fd3bf8:
  FUN_7ff7c8fc3ea0(L"source\\Connection.cpp",uVar4,(ulonglong)uVar1,pwVar5,uVar6);
  (*(code *)0x7ffe24aa0cf0)(lVar3);
  return -1;
}


