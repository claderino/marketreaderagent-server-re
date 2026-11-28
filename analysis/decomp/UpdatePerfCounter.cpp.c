// #### module: UpdatePerfCounter.cpp   (3 functions) ####

// ===== sub_33560  FUN_7ff7c8fb3560  size=67 =====

void FUN_7ff7c8fb3560(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                     undefined1 param_5)

{
  (**(code **)*param_1)(param_1,0);
  FUN_7ff7c8f81c10(0x7ff7c9016f30,param_2,param_3,param_4 & 0xffffffff,param_5);
  return;
}



// ===== sub_335B0  FUN_7ff7c8fb35b0  size=139 =====

undefined8 * FUN_7ff7c8fb35b0(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 1) = 10;
  *(undefined4 *)(param_1 + 4) = 1;
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)((longlong)param_1 + 0x24) = 1;
  (*(code *)0x7ffe26cd9ee0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fff420;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  FUN_7ff7c8fd9018();
  return param_1;
}



// ===== sub_33640  FUN_7ff7c8fb3640  size=107 =====

undefined8 * FUN_7ff7c8fb3640(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fff420;
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    FUN_7ff7c8f82340((longlong *)param_1[0xb],L"Source\\ReservePurchaseJob.cpp",0x44);
  }
  *param_1 = &PTR_FUN_7ff7c8fea1b0;
  (*(code *)0x7ffe26cd45b0)(param_1 + 6);
  *param_1 = &PTR_FUN_7ff7c8fea190;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}


