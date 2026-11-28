// #### module: ProxyTransaction.cpp   (5 functions) ####

// ===== sub_2D140  FUN_7ff7c8fad140  size=329 =====

ulonglong FUN_7ff7c8fad140(longlong param_1,int param_2)

{
  ulonglong in_RAX;
  int *piVar1;
  undefined8 extraout_RAX;
  undefined8 uVar2;
  int *piVar3;
  wchar_t *pwVar4;
  undefined1 in_stack_ffffffffffffffc8;
  
  if (0 < param_2) {
    if (*(longlong *)(param_1 + 8) == 0) {
      piVar1 = (int *)(**(code **)(*DAT_7ff7c9016560 + 0x18))
                                (DAT_7ff7c9016560,(longlong)param_2 * 0x20 + 8,
                                 L"Source\\ProxyTransaction.cpp",0x38);
      piVar3 = (int *)0x0;
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        *piVar1 = param_2;
        piVar1 = piVar1 + 2;
        _eh_vector_constructor_iterator_(piVar1,0x20,param_2,FUN_7ff7c8fae690,FUN_7ff7c8fad290);
      }
      *(int **)(param_1 + 8) = piVar1;
      piVar1 = (int *)(**(code **)(*DAT_7ff7c9016560 + 0x18))
                                (DAT_7ff7c9016560,(longlong)param_2 * 0x28 + 8,
                                 L"Source\\ProxyTransaction.cpp",0x39);
      uVar2 = 0;
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_2;
        piVar3 = piVar1 + 2;
        _eh_vector_constructor_iterator_(piVar3,0x28,param_2,FUN_7ff7c8f81750,FUN_7ff7c8f81770);
        uVar2 = extraout_RAX;
      }
      *(int **)(param_1 + 0x10) = piVar3;
      *(int *)(param_1 + 0x18) = param_2;
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
    pwVar4 = L"== CRASH == [proxy transaction manager], list already exists.";
    FUN_7ff7c8fc3dd0(0,L"Source\\ProxyTransaction.cpp",0x34,
                     L"== CRASH == [proxy transaction manager], list already exists.",
                     in_stack_ffffffffffffffc8);
    in_RAX = FUN_7ff7c8fc3160(0x7ff7c8ffd8a0,0x34,
                              L"== CRASH == [proxy transaction manager], list already exists.",
                              pwVar4);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_2DA90  FUN_7ff7c8fada90  size=329 =====

ulonglong FUN_7ff7c8fada90(longlong param_1,int param_2)

{
  ulonglong in_RAX;
  int *piVar1;
  undefined8 extraout_RAX;
  undefined8 uVar2;
  int *piVar3;
  wchar_t *pwVar4;
  undefined1 in_stack_ffffffffffffffc8;
  
  if (0 < param_2) {
    if (*(longlong *)(param_1 + 0x10) == 0) {
      piVar1 = (int *)(**(code **)(*DAT_7ff7c9016560 + 0x18))
                                (DAT_7ff7c9016560,(longlong)param_2 * 0x20 + 8,
                                 L"Source\\ProxyTransaction.cpp",0xf5);
      piVar3 = (int *)0x0;
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        *piVar1 = param_2;
        piVar1 = piVar1 + 2;
        _eh_vector_constructor_iterator_(piVar1,0x20,param_2,FUN_7ff7c8faeb90,FUN_7ff7c8fadbe0);
      }
      *(int **)(param_1 + 0x10) = piVar1;
      piVar1 = (int *)(**(code **)(*DAT_7ff7c9016560 + 0x18))
                                (DAT_7ff7c9016560,(longlong)param_2 * 0x28 + 8,
                                 L"Source\\ProxyTransaction.cpp",0xf6);
      uVar2 = 0;
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_2;
        piVar3 = piVar1 + 2;
        _eh_vector_constructor_iterator_(piVar3,0x28,param_2,FUN_7ff7c8f81750,FUN_7ff7c8f81770);
        uVar2 = extraout_RAX;
      }
      *(int **)(param_1 + 0x18) = piVar3;
      *(int *)(param_1 + 0x20) = param_2;
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
    pwVar4 = L"== CRASH == [proxy transaction manager], list already exists.";
    FUN_7ff7c8fc3dd0(0,L"Source\\ProxyTransaction.cpp",0xf1,
                     L"== CRASH == [proxy transaction manager], list already exists.",
                     in_stack_ffffffffffffffc8);
    in_RAX = FUN_7ff7c8fc3160(0x7ff7c8ffd8a0,0xf1,
                              L"== CRASH == [proxy transaction manager], list already exists.",
                              pwVar4);
  }
  return in_RAX & 0xffffffffffffff00;
}



// ===== sub_2DBE0  FUN_7ff7c8fadbe0  size=79 =====

void FUN_7ff7c8fadbe0(longlong param_1)

{
  undefined8 local_res10 [3];
  
  FUN_7ff7c8f84e60(param_1,local_res10,(longlong *)**(longlong **)(param_1 + 8),
                   *(longlong **)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x7ff7c8fadc2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*(undefined8 *)(param_1 + 8),
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_2DC30  FUN_7ff7c8fadc30  size=921 =====

void FUN_7ff7c8fadc30(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  void *pvVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  int local_res10;
  longlong local_res18;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    local_res10 = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      local_res18 = 0;
      do {
        lVar6 = (longlong)local_res10;
        (*(code *)0x7ffe26c0d780)(*(longlong *)(param_1 + 0x18) + lVar6 * 0x28);
        plVar5 = (longlong *)**(longlong **)(local_res18 + 8 + *(longlong *)(param_1 + 0x10));
        if (plVar5 != *(longlong **)(local_res18 + 8 + *(longlong *)(param_1 + 0x10))) {
          do {
            plVar2 = (longlong *)plVar5[4];
            if (plVar2 != (longlong *)0x0) {
              FUN_7ff7c8fc3dd0(1,L"Source\\ProxyTransaction.cpp",0x10c,
                               L"[ProxyTranManager], Remain Tran tid:%I64d gameaccountid:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X, Session:0x%.16I64X, send searchitemfail"
                               ,(char)plVar5[3]);
              FUN_7ff7c8f82340(plVar2,L"Source\\ProxyTransaction.cpp",0x10d);
            }
            if (*(char *)((longlong)plVar5 + 0x29) == '\0') {
              plVar2 = (longlong *)plVar5[2];
              if (*(char *)((longlong)plVar2 + 0x29) == '\0') {
                cVar1 = *(char *)(*plVar2 + 0x29);
                plVar5 = plVar2;
                plVar2 = (longlong *)*plVar2;
                while (cVar1 == '\0') {
                  cVar1 = *(char *)(*plVar2 + 0x29);
                  plVar5 = plVar2;
                  plVar2 = (longlong *)*plVar2;
                }
              }
              else {
                cVar1 = *(char *)(plVar5[1] + 0x29);
                plVar4 = (longlong *)plVar5[1];
                plVar2 = plVar5;
                while ((plVar5 = plVar4, cVar1 == '\0' && (plVar2 == (longlong *)plVar5[2]))) {
                  cVar1 = *(char *)(plVar5[1] + 0x29);
                  plVar4 = (longlong *)plVar5[1];
                  plVar2 = plVar5;
                }
              }
            }
          } while (plVar5 != *(longlong **)(local_res18 + 8 + *(longlong *)(param_1 + 0x10)));
        }
        FUN_7ff7c8f84d60(lVar6 * 0x20 + *(longlong *)(param_1 + 0x10));
        (*(code *)0x7ffe26c0d880)(*(longlong *)(param_1 + 0x18) + lVar6 * 0x28);
        local_res18 = local_res18 + 0x20;
        local_res10 = local_res10 + 1;
      } while (local_res10 < *(int *)(param_1 + 0x20));
    }
    pvVar3 = *(void **)(param_1 + 0x10);
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,0x20,*(int *)((longlong)pvVar3 + -8),FUN_7ff7c8fadbe0);
      *(longlong *)(*(longlong *)ThreadLocalStoragePointer + 0x30) = (longlong)pvVar3 + -8;
      (**(code **)(*DAT_7ff7c9016560 + 0x38))
                (DAT_7ff7c9016560,(longlong)pvVar3 + -8,L"Source\\ProxyTransaction.cpp",0x118);
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    pvVar3 = *(void **)(param_1 + 0x18);
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,0x28,*(int *)((longlong)pvVar3 + -8),FUN_7ff7c8f81770);
      *(longlong *)(*(longlong *)ThreadLocalStoragePointer + 0x30) = (longlong)pvVar3 + -8;
      (**(code **)(*DAT_7ff7c9016560 + 0x38))
                (DAT_7ff7c9016560,(longlong)pvVar3 + -8,L"Source\\ProxyTransaction.cpp",0x11b);
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}



// ===== sub_2E2B0  FUN_7ff7c8fae2b0  size=986 =====

undefined8 FUN_7ff7c8fae2b0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  undefined4 extraout_var;
  undefined8 uVar7;
  longlong *plVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  ulonglong local_48;
  longlong lStack_40;
  
  plVar6 = (longlong *)FUN_7ff7c8fae0c0(*(longlong *)(DAT_7ff7c90166d0 + 0x830),param_1[7]);
  if (plVar6 == (longlong *)0x0) {
    iVar5 = FUN_7ff7c8f82340(param_1,L"Source\\ProxyTransaction.cpp",0x189);
    return CONCAT71((int7)(CONCAT44(extraout_var,iVar5) >> 8),1);
  }
  lVar1 = plVar6[6];
  lVar2 = plVar6[5];
  uVar3 = plVar6[3];
  lVar4 = plVar6[4];
  if ((((uVar3 == 0) && (lVar4 == 0)) || (lVar2 == 0)) || (lVar1 == 0)) {
    pwVar10 = 
    L"[SearchTranTimer], timer expired, invalid proxy tran info, tid:0x%.16I64X, gameAccountid:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X. pcdbid:0x%I64X"
    ;
    uVar9 = 0x192;
LAB_7ff7c8fae5b9:
    FUN_7ff7c8fc3dd0(0,L"Source\\ProxyTransaction.cpp",uVar9,pwVar10,(char)param_1[7]);
  }
  else {
    if (*(char *)(*(longlong *)(DAT_7ff7c90166d0 + 0x728) + 0x40) == '\x01') {
      local_48 = uVar3;
      lStack_40 = lVar4;
      uVar7 = FUN_7ff7c8facd10(lVar1,&local_48);
      if ((char)uVar7 == '\0') goto LAB_7ff7c8fae604;
    }
    else {
      plVar8 = (longlong *)FUN_7ff7c8fc8010(lVar1);
      if (plVar8 == (longlong *)0x0) {
        pwVar10 = 
        L"[SearchTranTimer], timer expired, failed to get worldchannel, tid:0x%.16I64X, gameAccountid:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X. pcdbid:0x%I64X"
        ;
        uVar9 = 0x1a2;
        goto LAB_7ff7c8fae5b9;
      }
      local_48 = uVar3;
      lStack_40 = lVar4;
      uVar7 = FUN_7ff7c8fbcc00(plVar8,&local_48,lVar2);
      if ((char)uVar7 == '\0') {
        FUN_7ff7c8fc3dd0(0,L"Source\\ProxyTransaction.cpp",0x1a8,
                         L"[SearchTranTimer], timer expired, failed to send search item fail, tid:0x%.16I64X, gameAccountid:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X. pcdbid:0x%I64X"
                         ,(char)param_1[7]);
        FUN_7ff7c8f82340(plVar8,L"source\\Session.cpp",0x40f);
        goto LAB_7ff7c8fae604;
      }
      FUN_7ff7c8f82340(plVar8,L"source\\Session.cpp",0x40f);
    }
    FUN_7ff7c8fc3dd0(1,L"Source\\ProxyTransaction.cpp",0x1b0,
                     L"[SearchTranTimer], timer expired, send ok, tid:0x%.16I64X, gameAccountid:%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X. pcdbid:0x%I64X"
                     ,(char)param_1[7]);
  }
LAB_7ff7c8fae604:
  FUN_7ff7c8f82340(plVar6,L"Source\\ProxyTransaction.cpp",0x1b4);
  if ((uVar3 != 0) || (uVar7 = 0, lVar4 != 0)) {
    local_48 = uVar3;
    lStack_40 = lVar4;
    uVar7 = FUN_7ff7c8fad950(*(longlong **)(DAT_7ff7c90166d0 + 0x828),&local_48);
  }
  return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
}


