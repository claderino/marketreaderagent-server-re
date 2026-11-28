// #### module: TimeBaseIDGenerator.cpp   (2 functions) ####

// ===== sub_03290  FUN_7ff7c8f83290  size=191 =====

undefined8 FUN_7ff7c8f83290(ulonglong *param_1)

{
  ulonglong uVar1;
  undefined4 local_res8;
  undefined4 local_resc;
  
  LOCK();
  UNLOCK();
  uVar1 = DAT_7ff7c90154a8 + 1;
  DAT_7ff7c90154a8 = DAT_7ff7c90154a8 + 1;
  *param_1 = uVar1;
  (*(code *)0x7ffe253d1a50)(&local_res8);
  uVar1 = CONCAT44(local_resc,local_res8);
  if (uVar1 <= *param_1) {
    do {
      FUN_7ff7c8fc3dd0(1,L"..\\Shared\\TimeBaseIDGenerator.cpp",0x39,
                       L"[time-based-id-generator], id overflow, sleep:%d(msec), id:0x%016I64X, time:0x%016I64X"
                       ,(char)DAT_7ff7c90154b0);
      (*(code *)0x7ffe253d1a30)(DAT_7ff7c90154b0);
      (*(code *)0x7ffe253d1a50)(&local_res8);
      uVar1 = CONCAT44(local_resc,local_res8);
    } while (uVar1 <= *param_1);
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}



// ===== sub_03360  FUN_7ff7c8f83360  size=33 =====

undefined8 * FUN_7ff7c8f83360(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fe0b38;
  FUN_7ff7c8f81780(param_1);
  return param_1;
}


