// #### module: DaemonConfig.cpp   (4 functions) ####

// ===== sub_4B670  FUN_7ff7c8fcb670  size=30 =====

void FUN_7ff7c8fcb670(undefined8 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7c8fcb68a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7c9016560 + 0x18))(DAT_7ff7c9016560,param_1,L"source\\DaemonConfig.cpp",0x6e)
  ;
  return;
}



// ===== sub_4B690  FUN_7ff7c8fcb690  size=611 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fcb690(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  char *pcVar3;
  wchar_t *pwVar4;
  
  plVar1 = &DAT_7ff7c90154d8;
  do {
    if (*plVar1 == 0) {
      if (plVar1[3] != 0) {
        FUN_7ff7c8fc3dd0(1,L"source\\DaemonConfig.cpp",0x84,L"[%s], ==== %s ====",0xc0);
      }
      goto switchD_7ff7c8fcb740_default;
    }
    switch((int)plVar1[1]) {
    case 1:
      pwVar4 = L"[%s], %s : %d";
      uVar2 = 0x8d;
      goto LAB_7ff7c8fcb8a4;
    case 2:
      pwVar4 = L"[%s], %s : %I64d";
      uVar2 = 0x8e;
      goto LAB_7ff7c8fcb8a4;
    case 3:
      pwVar4 = L"[%s], %s : %f";
      uVar2 = 0x8f;
      goto LAB_7ff7c8fcb8a4;
    case 4:
      uVar2 = 0x90;
      break;
    case 5:
      if (*(longlong *)(param_1 + plVar1[-1]) == 0) {
        uVar2 = 0x94;
      }
      else {
        FUN_7ff7c8fca160();
        uVar2 = 0x94;
      }
      break;
    case 6:
    case 7:
      uVar2 = 0x9c;
      break;
    case 8:
      pcVar3 = *(char **)(param_1 + plVar1[-1]);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        pcVar3 = "N/A";
      }
      (*(code *)0x7ffe253d2070)(0,0,pcVar3,0xffffffff);
      uVar2 = 0xa4;
      break;
    default:
      goto switchD_7ff7c8fcb740_default;
    }
    pwVar4 = L"[%s], %s : %s";
LAB_7ff7c8fcb8a4:
    FUN_7ff7c8fc3dd0(1,L"source\\DaemonConfig.cpp",uVar2,pwVar4,0xc0);
switchD_7ff7c8fcb740_default:
    plVar1 = plVar1 + 5;
    if (0x7ff7c9015a9f < (longlong)plVar1) {
      return;
    }
  } while( true );
}



// ===== sub_4B920  FUN_7ff7c8fcb920  size=43 =====

void FUN_7ff7c8fcb920(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  (*(code *)0x5cbb4358)(param_1,0x30c,param_2,&local_res18);
  return;
}



// ===== sub_4B950  FUN_7ff7c8fcb950  size=48 =====

undefined8 * FUN_7ff7c8fcb950(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9005cf0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  param_1[0x1f9] = 0;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}


