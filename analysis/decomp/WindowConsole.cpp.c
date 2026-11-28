// #### module: WindowConsole.cpp   (16 functions) ####

// ===== sub_4FFC0  FUN_7ff7c8fcffc0  size=130 =====

void FUN_7ff7c8fcffc0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff7c9006ab8;
  plVar1 = (longlong *)param_1[6];
  if (plVar1 != (longlong *)0x0) {
    if (*plVar1 != 0) {
      (*(code *)0x7ffe253f6f10)();
      *plVar1 = 0;
    }
    (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
              (&PTR_PTR_7ff7c90154c0,param_1[6],L"source\\WindowConsole.cpp",0x33,uVar2);
    param_1[6] = 0;
  }
  *param_1 = &PTR_LAB_7ff7c90027e8;
  return;
}



// ===== sub_50050  FUN_7ff7c8fd0050  size=123 =====

void FUN_7ff7c8fd0050(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
    lVar1 = **(longlong **)(param_1 + 0x30);
    if (lVar1 != 0) {
      (*(code *)0x7ffe253f7100)(lVar1,0xffffffff);
    }
    plVar2 = *(longlong **)(param_1 + 0x30);
    if ((plVar2 != (longlong *)0x0) && (*plVar2 != 0)) {
      (*(code *)0x7ffe253f6f10)();
      *plVar2 = 0;
    }
    (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
              (&PTR_PTR_7ff7c90154c0,*(undefined8 *)(param_1 + 0x30),L"source\\WindowConsole.cpp",
               0x3a);
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  return;
}



// ===== sub_500D0  FUN_7ff7c8fd00d0  size=60 =====

void FUN_7ff7c8fd00d0(longlong param_1)

{
  longlong lVar1;
  
  if (**(longlong **)(param_1 + 0x30) != 0) {
    (*(code *)0x7ffe253f70b0)();
  }
  lVar1 = DAT_7ff7c90167d0;
  FUN_7ff7c8fccf50();
  FUN_7ff7c8fcc490();
                    /* WARNING: Could not recover jumptable at 0x7ff7c8fd0108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(lVar1 + 200) + 0x10))();
  return;
}



// ===== sub_50110  FUN_7ff7c8fd0110  size=38 =====

ulonglong FUN_7ff7c8fd0110(void)

{
  ulonglong uVar1;
  
  uVar1 = DAT_7ff7c90166f0;
  if ((DAT_7ff7c90166f0 != 0) && (*(longlong *)(DAT_7ff7c90166f0 + 0x28) != 0)) {
    uVar1 = (*(code *)0x7ffe253f70b0)();
  }
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_50140  FUN_7ff7c8fd0140  size=46 =====

void FUN_7ff7c8fd0140(void)

{
  wchar_t *local_res8 [4];
  
  local_res8[0] = L"reload-req";
  if (DAT_7ff7c90166f0 != 0) {
    FUN_7ff7c8fc4ae0(local_res8,1);
  }
  return;
}



// ===== sub_50170  FUN_7ff7c8fd0170  size=24 =====

void FUN_7ff7c8fd0170(void)

{
  if (DAT_7ff7c90166f0 != 0) {
    FUN_7ff7c8fc4c00();
  }
  return;
}



// ===== sub_50190  FUN_7ff7c8fd0190  size=123 =====

undefined8 * FUN_7ff7c8fd0190(undefined8 *param_1)

{
  FUN_7ff7c8fcd8a0(param_1);
  param_1[0x17] = 0;
  *param_1 = &PTR_FUN_7ff7c9006ae0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  return param_1;
}



// ===== sub_50210  FUN_7ff7c8fd0210  size=23 =====

undefined8 * FUN_7ff7c8fd0210(undefined8 *param_1)

{
  FUN_7ff7c8fd0230(param_1);
  return param_1;
}



// ===== sub_50230  FUN_7ff7c8fd0230  size=136 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fd0230(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *param_1 = &PTR_FUN_7ff7c9006ae0;
  FUN_7ff7c8fd0590((longlong)param_1);
  puVar1 = (undefined8 *)param_1[0x17];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    (**(code **)(PTR_PTR_7ff7c90154c0 + 0x38))
              (&PTR_PTR_7ff7c90154c0,param_1[0x17],L"source\\WindowConsole.cpp",0x78,uVar2);
    param_1[0x17] = 0;
  }
  *param_1 = &PTR_FUN_7ff7c9005ea0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_502C0  FUN_7ff7c8fd02c0  size=706 =====

ulonglong FUN_7ff7c8fd02c0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  wchar_t *pwVar7;
  undefined1 in_stack_ffffffffffffff98;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0xb8) == 0) {
    *(undefined1 *)(param_1 + 0xe8) = 1;
    *(code **)(param_1 + 0xf0) = FUN_7ff7c8fd0140;
    *(undefined1 *)(param_1 + 0xf8) = 1;
    *(code **)(param_1 + 0x100) = FUN_7ff7c8fd0170;
    *(undefined8 *)(param_1 + 0x108) = FUN_7ff7c8fcd910;
    *(code **)(param_1 + 0x110) = FUN_7ff7c8fcd910;
    *(undefined8 *)(param_1 + 0xc0) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined8 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(param_1 + 0xe0) = 0;
    lVar2 = (*(code *)0x7ffe253df870)(L"bsConsole_sv64.dll");
    *(longlong *)(param_1 + 0xc0) = lVar2;
    uVar1 = 0;
    if (lVar2 != 0) {
      uVar3 = (*(code *)0x7ffe253d3d20)(lVar2,"GetInterfaceVersion");
      *(undefined8 *)(param_1 + 0xd0) = uVar3;
      uVar3 = (*(code *)0x7ffe253d3d20)(*(undefined8 *)(param_1 + 0xc0),"CreateConsoleWindow");
      *(undefined8 *)(param_1 + 0xd8) = uVar3;
      uVar3 = (*(code *)0x7ffe253d3d20)(*(undefined8 *)(param_1 + 0xc0),"DestroyConsoleWindow");
      *(undefined8 *)(param_1 + 0xe0) = uVar3;
      uVar1 = (**(code **)(param_1 + 0xd8))(*(undefined8 *)(param_1 + 0xc0));
      *(ulonglong *)(param_1 + 200) = uVar1;
    }
    if ((*(longlong *)(param_1 + 0xc0) != 0) &&
       (*(undefined8 **)(param_1 + 200) != (undefined8 *)0x0)) {
      puVar5 = (undefined8 *)**(undefined8 **)(param_1 + 200);
      uVar3 = (**(code **)(*DAT_7ff7c90166f0 + 0x18))();
      uVar4 = (**(code **)(*DAT_7ff7c90166f0 + 0x18))();
      uVar1 = (*(code *)*puVar5)(*(undefined8 *)(param_1 + 200),0,uVar4,uVar3,0,FUN_7ff7c8fd0110,
                                 (undefined1 *)(param_1 + 0xe8),(undefined1 *)(param_1 + 0xf8),0,
                                 (undefined8 *)(param_1 + 0x108),uVar8);
      if ((char)uVar1 != '\0') {
        puVar5 = (undefined8 *)
                 (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                           (&PTR_PTR_7ff7c90154c0,0x38,L"source\\WindowConsole.cpp",0x9d);
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)0x0;
        }
        else {
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 5) = 0;
          puVar5[3] = 0;
          puVar5[2] = 0;
          puVar5[4] = 0;
          *puVar5 = &PTR_FUN_7ff7c9006ab8;
          DAT_7ff7c90167d0 = param_1;
          puVar6 = (undefined8 *)
                   (**(code **)(PTR_PTR_7ff7c90154c0 + 0x18))
                             (&PTR_PTR_7ff7c90154c0,8,L"source\\WindowConsole.cpp",0x2c);
          if (puVar6 == (undefined8 *)0x0) {
            puVar6 = (undefined8 *)0x0;
          }
          else {
            *puVar6 = 0;
          }
          puVar5[6] = puVar6;
          uVar8 = (*(code *)0x7ffe253f6f90)(0,0,0,0);
          *puVar6 = uVar8;
        }
        *(undefined8 **)(param_1 + 0xb8) = puVar5;
        FUN_7ff7c8fcc830((uint *)DAT_7ff7c90166f0[3],(longlong)puVar5);
        FUN_7ff7c8fd0050(*(longlong *)(param_1 + 0xb8));
        uVar8 = (*(code *)0x7ffe253f79d0)();
        return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
      }
    }
  }
  else {
    pwVar7 = L"== CRASH == [console], already opened";
    FUN_7ff7c8fc3dd0(0,L"source\\WindowConsole.cpp",0x7e,L"== CRASH == [console], already opened",
                     in_stack_ffffffffffffff98);
    uVar1 = FUN_7ff7c8fc3160(0x7ff7c90069d8,0x7e,L"== CRASH == [console], already opened",pwVar7);
  }
  return uVar1 & 0xffffffffffffff00;
}



// ===== sub_50590  FUN_7ff7c8fd0590  size=163 =====

void FUN_7ff7c8fd0590(longlong param_1)

{
  if ((DAT_7ff7c90166f0 != 0) && (*(uint **)(DAT_7ff7c90166f0 + 0x18) != (uint *)0x0)) {
    FUN_7ff7c8fcc930(*(uint **)(DAT_7ff7c90166f0 + 0x18),
                     *(longlong *)(*(longlong *)(param_1 + 0xb8) + 8),2000,'\x01','\x01');
  }
  if (*(longlong *)(param_1 + 200) != 0) {
    (**(code **)(**(longlong **)(param_1 + 200) + 8))();
    if (*(longlong *)(param_1 + 0xc0) != 0) {
      (**(code **)(param_1 + 0xe0))(*(undefined8 *)(param_1 + 200));
      (*(code *)0x7ffe253dc6d0)(*(undefined8 *)(param_1 + 0xc0));
      *(undefined8 *)(param_1 + 0xc0) = 0;
      *(undefined8 *)(param_1 + 200) = 0;
      *(undefined8 *)(param_1 + 0xd0) = 0;
      *(undefined8 *)(param_1 + 0xd8) = 0;
      *(undefined8 *)(param_1 + 0xe0) = 0;
    }
  }
  return;
}



// ===== sub_50660  FUN_7ff7c8fd0660  size=116 =====

void FUN_7ff7c8fd0660(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  
  if (param_2 != 0) {
    do {
      if (*(char *)(param_2 + 0x8c) == '\0') {
        plVar1 = (longlong *)(param_2 + 0x18);
        iVar2 = (**(code **)(*plVar1 + 0x10))(plVar1);
        if (iVar2 != 0) {
          (**(code **)(**(longlong **)(param_1 + 200) + 0x70))(*(longlong **)(param_1 + 200),plVar1)
          ;
        }
      }
      if (*(int *)(param_1 + 8) < 0) {
        param_2 = 0;
      }
      else {
        param_2 = *(longlong *)(param_2 + 0x20 + (longlong)*(int *)(param_1 + 8) * 8);
      }
    } while (param_2 != 0);
  }
  return;
}



// ===== sub_506E0  FUN_7ff7c8fd06e0  size=187 =====

void FUN_7ff7c8fd06e0(longlong *param_1,int param_2,undefined8 param_3,undefined4 param_4,
                     undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  
  if (*(int *)(&DAT_7ff7c8fe73a8 + (longlong)param_2 * 4) != 0) {
    puVar1 = FUN_7ff7c8fccd80(*(uint **)(*(longlong *)ThreadLocalStoragePointer + 0x28));
    (*(code *)0x7ffe253d7ef0)(puVar1 + 0xd);
    *(int *)(puVar1 + 0xf) = param_2;
    puVar1[0x10] = param_3;
    *(undefined4 *)(puVar1 + 0x11) = param_4;
    *(undefined2 *)((longlong)puVar1 + 0x8e) = 0;
    (*(code *)0x5cbb429c)((undefined2 *)((longlong)puVar1 + 0x8e),0x7b8,param_5,0,param_6);
    (**(code **)(*param_1 + 0x28))(param_1,puVar1);
  }
  return;
}



// ===== sub_507A0  FUN_7ff7c8fd07a0  size=125 =====

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_7ff7c8fd07a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 local_res20;
  undefined1 auStack_fb8 [32];
  undefined8 *local_f98;
  undefined1 local_f88 [3952];
  ulonglong local_18;
  
  local_18 = DAT_7ff7c9014020 ^ (ulonglong)auStack_fb8;
  local_f98 = &local_res20;
  local_res20 = param_4;
  (*(code *)0x5cbb429c)(local_f88,0x7b8,param_3,0);
  plVar1 = *(longlong **)(param_1 + 200);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x68))(plVar1,local_f88,10000);
  }
  return;
}



// ===== sub_50840  FUN_7ff7c8fd0840  size=39 =====

undefined8 * FUN_7ff7c8fd0840(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9005ea0;
  (*(code *)0x7ffe26cd45b0)();
  return param_1;
}



// ===== sub_50870  FUN_7ff7c8fd0870  size=38 =====

void FUN_7ff7c8fd0870(undefined4 param_1)

{
  longlong *plVar1;
  
  if ((DAT_7ff7c90166f0 != 0) &&
     (plVar1 = *(longlong **)(DAT_7ff7c90166f0 + 8), plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x60))(plVar1,param_1);
  }
  return;
}


