// #### module: unknown   (116 functions) ####

// ===== sub_01370  FUN_7ff7c8f81370  size=9 =====

void FUN_7ff7c8f81370(longlong param_1)

{
  FUN_7ff7c8fbfe60((longlong *)(param_1 + 8));
  return;
}



// ===== sub_018B0  FUN_7ff7c8f818b0  size=32 =====

void FUN_7ff7c8f818b0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  *param_1 = &PTR_FUN_7ff7c8fdeb40;
  param_1[5] = 0;
  param_1[4] = 0;
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_03350  FUN_7ff7c8f83350  size=15 =====

void FUN_7ff7c8f83350(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c8fe0b38;
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_05150  FUN_7ff7c8f85150  size=11 =====

void FUN_7ff7c8f85150(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff7c8fe8a80;
  return;
}



// ===== sub_17D00  FUN_7ff7c8f97d00  size=11 =====

void FUN_7ff7c8f97d00(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff7c8fee660;
  return;
}



// ===== sub_3F790  FUN_7ff7c8fbf790  size=31 =====

void FUN_7ff7c8fbf790(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x7ff7c8fbf7ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_7ff7c9016568 + 0x38))
            (DAT_7ff7c9016568,*(undefined8 *)(param_1 + 8),
             L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
             ,0x40);
  return;
}



// ===== sub_42E50  FUN_7ff7c8fc2e50  size=11 =====

void FUN_7ff7c8fc2e50(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff7c90027e8;
  return;
}



// ===== sub_465C0  FUN_7ff7c8fc65c0  size=6 =====

undefined8 FUN_7ff7c8fc65c0(void)

{
  return 3;
}



// ===== sub_4A790  FUN_7ff7c8fca790  size=6 =====

undefined8 FUN_7ff7c8fca790(void)

{
  return 8;
}



// ===== sub_4D240  FUN_7ff7c8fcd240  size=22 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fcd240(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9005ea0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_51550  FUN_7ff7c8fd1550  size=16 =====

void FUN_7ff7c8fd1550(longlong param_1,undefined8 param_2)

{
  (*(code *)0x7ffe26c1c1d0)(*(undefined8 *)(param_1 + 8),0,param_2);
  return;
}



// ===== sub_51560  FUN_7ff7c8fd1560  size=19 =====

void FUN_7ff7c8fd1560(longlong param_1,undefined8 param_2)

{
  (*(code *)0x7ffe26c1c1d0)(*(undefined8 *)(param_1 + 8),8,param_2);
  return;
}



// ===== sub_515A0  FUN_7ff7c8fd15a0  size=39 =====

/* WARNING: Control flow encountered bad instruction data */

void FUN_7ff7c8fd15a0(undefined8 param_1,longlong param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ===== sub_515D0  FUN_7ff7c8fd15d0  size=16 =====

void FUN_7ff7c8fd15d0(longlong param_1,undefined8 param_2)

{
  (*(code *)0x7ffe253c4a30)(*(undefined8 *)(param_1 + 8),0,param_2);
  return;
}



// ===== sub_515E0  FUN_7ff7c8fd15e0  size=11 =====

void FUN_7ff7c8fd15e0(longlong param_1)

{
  (*(code *)0x7ffe26cd45b0)(param_1 + 0x20);
  return;
}



// ===== sub_51760  FUN_7ff7c8fd1760  size=11 =====

void FUN_7ff7c8fd1760(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff7c90074c0;
  return;
}



// ===== sub_520B0  FUN_7ff7c8fd20b0  size=15 =====

void FUN_7ff7c8fd20b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_7ff7c9007b80;
  FUN_7ff7c8f81780(param_1);
  return;
}



// ===== sub_54D10  FUN_7ff7c8fd4d10  size=6 =====

undefined8 FUN_7ff7c8fd4d10(void)

{
  return 0x10;
}



// ===== sub_54D20  FUN_7ff7c8fd4d20  size=7 =====

uint FUN_7ff7c8fd4d20(undefined8 param_1,int param_2)

{
  return param_2 + 0xfU & 0xfffffff0;
}



// ===== sub_54DC0  FUN_7ff7c8fd4dc0  size=6 =====

undefined8 FUN_7ff7c8fd4dc0(void)

{
  return 4;
}



// ===== sub_54DD0  FUN_7ff7c8fd4dd0  size=7 =====

uint FUN_7ff7c8fd4dd0(undefined8 param_1,int param_2)

{
  return param_2 + 7U & 0xfffffff8;
}



// ===== sub_58690  FUN_7ff7c8fd8690  size=6 =====

void FUN_7ff7c8fd8690(void)

{
  (*(code *)0x5cbf057c)();
  return;
}



// ===== sub_59320  Unwind@7ff7c8fd9320  size=16 =====

void Unwind_7ff7c8fd9320(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f85120((longlong *)(*(longlong *)(param_2 + 0x40) + 0x30));
  return;
}



// ===== sub_59330  Unwind@7ff7c8fd9330  size=16 =====

void Unwind_7ff7c8fd9330(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_59340  Unwind@7ff7c8fd9340  size=14 =====

void Unwind_7ff7c8fd9340(undefined8 param_1,longlong param_2)

{
  (*(code *)0x5c6526ec)(*(undefined8 *)(param_2 + 0x40));
  return;
}



// ===== sub_59350  Unwind@7ff7c8fd9350  size=12 =====

void Unwind_7ff7c8fd9350(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fd34f0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_59360  Unwind@7ff7c8fd9360  size=14 =====

void Unwind_7ff7c8fd9360(undefined8 param_1,longlong param_2)

{
  (*(code *)0x5c6526ec)(*(undefined8 *)(param_2 + 0x40));
  return;
}



// ===== sub_59370  Unwind@7ff7c8fd9370  size=12 =====

void Unwind_7ff7c8fd9370(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fc2e50(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_59380  Unwind@7ff7c8fd9380  size=16 =====

void Unwind_7ff7c8fd9380(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_59390  Unwind@7ff7c8fd9390  size=19 =====

void Unwind_7ff7c8fd9390(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fcde10((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x8c8));
  return;
}



// ===== sub_593B0  Unwind@7ff7c8fd93b0  size=12 =====

void Unwind_7ff7c8fd93b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fc2e50(*(undefined8 **)(param_2 + 0x48));
  return;
}



// ===== sub_593C0  Unwind@7ff7c8fd93c0  size=16 =====

void Unwind_7ff7c8fd93c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f85120((longlong *)(*(longlong *)(param_2 + 0x48) + 0x30));
  return;
}



// ===== sub_593D0  Unwind@7ff7c8fd93d0  size=16 =====

void Unwind_7ff7c8fd93d0(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_593E0  Unwind@7ff7c8fd93e0  size=12 =====

void Unwind_7ff7c8fd93e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fc2e50(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_594B0  Unwind@7ff7c8fd94b0  size=12 =====

void Unwind_7ff7c8fd94b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fcd240(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_594D0  Unwind@7ff7c8fd94d0  size=16 =====

void Unwind_7ff7c8fd94d0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fbf690((longlong *)(*(longlong *)(param_2 + 0x50) + 0x50));
  return;
}



// ===== sub_59510  Unwind@7ff7c8fd9510  size=12 =====

void Unwind_7ff7c8fd9510(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8f81780(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_59520  Unwind@7ff7c8fd9520  size=16 =====

void Unwind_7ff7c8fd9520(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_59530  Unwind@7ff7c8fd9530  size=19 =====

void Unwind_7ff7c8fd9530(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fd1760((undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x90));
  return;
}



// ===== sub_59550  Unwind@7ff7c8fd9550  size=12 =====

void Unwind_7ff7c8fd9550(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f85150(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_59560  Unwind@7ff7c8fd9560  size=16 =====

void Unwind_7ff7c8fd9560(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_59570  Unwind@7ff7c8fd9570  size=12 =====

void Unwind_7ff7c8fd9570(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fbf790(*(longlong *)(param_2 + 0x40));
  return;
}



// ===== sub_59580  Unwind@7ff7c8fd9580  size=12 =====

void Unwind_7ff7c8fd9580(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_59590  Unwind@7ff7c8fd9590  size=12 =====

void Unwind_7ff7c8fd9590(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f818b0(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_595A0  Unwind@7ff7c8fd95a0  size=12 =====

void Unwind_7ff7c8fd95a0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8f81780(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_595B0  Unwind@7ff7c8fd95b0  size=12 =====

void Unwind_7ff7c8fd95b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f85150(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_595C0  Unwind@7ff7c8fd95c0  size=16 =====

void Unwind_7ff7c8fd95c0(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_595D0  Unwind@7ff7c8fd95d0  size=12 =====

void Unwind_7ff7c8fd95d0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fbf790(*(longlong *)(param_2 + 0x48));
  return;
}



// ===== sub_595E0  Unwind@7ff7c8fd95e0  size=12 =====

void Unwind_7ff7c8fd95e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f87020(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_595F0  Unwind@7ff7c8fd95f0  size=12 =====

void Unwind_7ff7c8fd95f0(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_59600  Unwind@7ff7c8fd9600  size=16 =====

void Unwind_7ff7c8fd9600(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fadbe0(*(longlong *)(param_2 + 0x40) + 0x28);
  return;
}



// ===== sub_59610  Unwind@7ff7c8fd9610  size=12 =====

void Unwind_7ff7c8fd9610(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fbf790(*(longlong *)(param_2 + 0x48));
  return;
}



// ===== sub_59620  Unwind@7ff7c8fd9620  size=12 =====

void Unwind_7ff7c8fd9620(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f82490(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_59630  Unwind@7ff7c8fd9630  size=12 =====

void Unwind_7ff7c8fd9630(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8f81780(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_59640  Unwind@7ff7c8fd9640  size=12 =====

void Unwind_7ff7c8fd9640(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fd20b0(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_59650  Unwind@7ff7c8fd9650  size=16 =====

void Unwind_7ff7c8fd9650(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_59660  Unwind@7ff7c8fd9660  size=16 =====

void Unwind_7ff7c8fd9660(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fd15e0(*(longlong *)(param_2 + 0x50) + 0x58);
  return;
}



// ===== sub_59670  Unwind@7ff7c8fd9670  size=19 =====

void Unwind_7ff7c8fd9670(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fd31d0((undefined8 *)(*(longlong *)(param_2 + 0x50) + 0xa0));
  return;
}



// ===== sub_59690  Unwind@7ff7c8fd9690  size=12 =====

void Unwind_7ff7c8fd9690(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fd34f0(*(undefined8 **)(param_2 + 0x58));
  return;
}



// ===== sub_596A0  Unwind@7ff7c8fd96a0  size=14 =====

void Unwind_7ff7c8fd96a0(undefined8 param_1,longlong param_2)

{
  (*(code *)0x5c6526ec)(*(undefined8 *)(param_2 + 0x58));
  return;
}



// ===== sub_596B0  Unwind@7ff7c8fd96b0  size=16 =====

void Unwind_7ff7c8fd96b0(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_596C0  Unwind@7ff7c8fd96c0  size=12 =====

void Unwind_7ff7c8fd96c0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8f81780(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_596D0  Unwind@7ff7c8fd96d0  size=16 =====

void Unwind_7ff7c8fd96d0(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_596E0  Unwind@7ff7c8fd96e0  size=19 =====

void Unwind_7ff7c8fd96e0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fd1760((undefined8 *)(*(longlong *)(param_2 + 0x50) + 0x90));
  return;
}



// ===== sub_59840  Unwind@7ff7c8fd9840  size=12 =====

void Unwind_7ff7c8fd9840(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f818b0(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_59850  Unwind@7ff7c8fd9850  size=16 =====

void Unwind_7ff7c8fd9850(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fbf690((longlong *)(*(longlong *)(param_2 + 0x50) + 0x40));
  return;
}



// ===== sub_59860  Unwind@7ff7c8fd9860  size=12 =====

void Unwind_7ff7c8fd9860(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fd20b0(*(undefined8 **)(param_2 + 0x50));
  return;
}



// ===== sub_59870  Unwind@7ff7c8fd9870  size=16 =====

void Unwind_7ff7c8fd9870(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_59880  Unwind@7ff7c8fd9880  size=16 =====

void Unwind_7ff7c8fd9880(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fd15e0(*(longlong *)(param_2 + 0x50) + 0x58);
  return;
}



// ===== sub_59890  Unwind@7ff7c8fd9890  size=14 =====

void Unwind_7ff7c8fd9890(undefined8 param_1,longlong param_2)

{
  (*(code *)0x5c6526ec)(*(undefined8 *)(param_2 + 0x60));
  return;
}



// ===== sub_598A0  Unwind@7ff7c8fd98a0  size=19 =====

void Unwind_7ff7c8fd98a0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fd31d0((undefined8 *)(*(longlong *)(param_2 + 0x50) + 0xa0));
  return;
}



// ===== sub_598C0  Unwind@7ff7c8fd98c0  size=12 =====

void Unwind_7ff7c8fd98c0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f83350(*(undefined8 **)(param_2 + 0x40));
  return;
}



// ===== sub_598F0  Unwind@7ff7c8fd98f0  size=16 =====

void Unwind_7ff7c8fd98f0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f85120((longlong *)(*(longlong *)(param_2 + 0x40) + 0x28));
  return;
}



// ===== sub_59900  Unwind@7ff7c8fd9900  size=12 =====

void Unwind_7ff7c8fd9900(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_599B0  Unwind@7ff7c8fd99b0  size=12 =====

void Unwind_7ff7c8fd99b0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fc2e50(*(undefined8 **)(param_2 + 0x98));
  return;
}



// ===== sub_599E0  Unwind@7ff7c8fd99e0  size=16 =====

void Unwind_7ff7c8fd99e0(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_599F0  Unwind@7ff7c8fd99f0  size=16 =====

void Unwind_7ff7c8fd99f0(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_59A00  Unwind@7ff7c8fd9a00  size=16 =====

void Unwind_7ff7c8fd9a00(void)

{
  FUN_7ff7c8f81770();
  return;
}



// ===== sub_59A10  Unwind@7ff7c8fd9a10  size=12 =====

void Unwind_7ff7c8fd9a10(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8fbf690((longlong *)(param_2 + 0x60));
  return;
}



// ===== sub_59A20  Unwind@7ff7c8fd9a20  size=12 =====

void Unwind_7ff7c8fd9a20(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0x58));
  return;
}



// ===== sub_59A30  Unwind@7ff7c8fd9a30  size=12 =====

void Unwind_7ff7c8fd9a30(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0xb0));
  return;
}



// ===== sub_59A40  Unwind@7ff7c8fd9a40  size=12 =====

void Unwind_7ff7c8fd9a40(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0x48));
  return;
}



// ===== sub_59A50  Unwind@7ff7c8fd9a50  size=12 =====

void Unwind_7ff7c8fd9a50(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0x78));
  return;
}



// ===== sub_59A60  Unwind@7ff7c8fd9a60  size=12 =====

void Unwind_7ff7c8fd9a60(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x58));
  return;
}



// ===== sub_59A70  Unwind@7ff7c8fd9a70  size=12 =====

void Unwind_7ff7c8fd9a70(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0x80));
  return;
}



// ===== sub_59A80  Unwind@7ff7c8fd9a80  size=12 =====

void Unwind_7ff7c8fd9a80(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0x90));
  return;
}



// ===== sub_59A90  Unwind@7ff7c8fd9a90  size=12 =====

void Unwind_7ff7c8fd9a90(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x90));
  return;
}



// ===== sub_59AA0  Unwind@7ff7c8fd9aa0  size=12 =====

void Unwind_7ff7c8fd9aa0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x90));
  return;
}



// ===== sub_59AB0  Unwind@7ff7c8fd9ab0  size=12 =====

void Unwind_7ff7c8fd9ab0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x90));
  return;
}



// ===== sub_59AC0  Unwind@7ff7c8fd9ac0  size=12 =====

void Unwind_7ff7c8fd9ac0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x90));
  return;
}



// ===== sub_59AD0  Unwind@7ff7c8fd9ad0  size=12 =====

void Unwind_7ff7c8fd9ad0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_59AE0  Unwind@7ff7c8fd9ae0  size=12 =====

void Unwind_7ff7c8fd9ae0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x80));
  return;
}



// ===== sub_59AF0  Unwind@7ff7c8fd9af0  size=12 =====

void Unwind_7ff7c8fd9af0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x90));
  return;
}



// ===== sub_59B00  Unwind@7ff7c8fd9b00  size=12 =====

void Unwind_7ff7c8fd9b00(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x88));
  return;
}



// ===== sub_59B10  Unwind@7ff7c8fd9b10  size=12 =====

void Unwind_7ff7c8fd9b10(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x78));
  return;
}



// ===== sub_59B20  Unwind@7ff7c8fd9b20  size=12 =====

void Unwind_7ff7c8fd9b20(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_59B30  Unwind@7ff7c8fd9b30  size=12 =====

void Unwind_7ff7c8fd9b30(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_59B40  Unwind@7ff7c8fd9b40  size=12 =====

void Unwind_7ff7c8fd9b40(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_59B50  Unwind@7ff7c8fd9b50  size=12 =====

void Unwind_7ff7c8fd9b50(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x70));
  return;
}



// ===== sub_59B80  Unwind@7ff7c8fd9b80  size=12 =====

void Unwind_7ff7c8fd9b80(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f85500((undefined8 *)(param_2 + 0x30));
  return;
}



// ===== sub_59B90  Unwind@7ff7c8fd9b90  size=12 =====

void Unwind_7ff7c8fd9b90(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0x38));
  return;
}



// ===== sub_59BA0  Unwind@7ff7c8fd9ba0  size=12 =====

void Unwind_7ff7c8fd9ba0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x110));
  return;
}



// ===== sub_59BB0  Unwind@7ff7c8fd9bb0  size=12 =====

void Unwind_7ff7c8fd9bb0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x120));
  return;
}



// ===== sub_59BC0  Unwind@7ff7c8fd9bc0  size=12 =====

void Unwind_7ff7c8fd9bc0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x68));
  return;
}



// ===== sub_59BD0  Unwind@7ff7c8fd9bd0  size=12 =====

void Unwind_7ff7c8fd9bd0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f97d00((undefined8 *)(param_2 + 0x150));
  return;
}



// ===== sub_59BE0  Unwind@7ff7c8fd9be0  size=12 =====

void Unwind_7ff7c8fd9be0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0x50));
  return;
}



// ===== sub_59BF0  Unwind@7ff7c8fd9bf0  size=12 =====

void Unwind_7ff7c8fd9bf0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f81380((undefined8 *)(param_2 + 0x50));
  return;
}



// ===== sub_59C50  Unwind@7ff7c8fd9c50  size=16 =====

void Unwind_7ff7c8fd9c50(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0x58));
  return;
}



// ===== sub_59C60  Unwind@7ff7c8fd9c60  size=12 =====

void Unwind_7ff7c8fd9c60(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f81370(param_2 + 0x50);
  return;
}



// ===== sub_59C70  Unwind@7ff7c8fd9c70  size=16 =====

void Unwind_7ff7c8fd9c70(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0x68));
  return;
}



// ===== sub_59C80  Unwind@7ff7c8fd9c80  size=12 =====

void Unwind_7ff7c8fd9c80(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f81370(param_2 + 0x60);
  return;
}



// ===== sub_59C90  Unwind@7ff7c8fd9c90  size=16 =====

void Unwind_7ff7c8fd9c90(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0xb8));
  return;
}



// ===== sub_59CA0  Unwind@7ff7c8fd9ca0  size=12 =====

void Unwind_7ff7c8fd9ca0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f81370(param_2 + 0xb0);
  return;
}



// ===== sub_59CB0  Unwind@7ff7c8fd9cb0  size=16 =====

void Unwind_7ff7c8fd9cb0(undefined8 param_1,longlong param_2)

{
  thunk_FUN_7ff7c8fbfe60((longlong *)(param_2 + 0xe8));
  return;
}



// ===== sub_59CC0  Unwind@7ff7c8fd9cc0  size=12 =====

void Unwind_7ff7c8fd9cc0(undefined8 param_1,longlong param_2)

{
  FUN_7ff7c8f81370(param_2 + 0xe0);
  return;
}



// ===== sub_59CD0  Unwind@7ff7c8fd9cd0  size=12 =====

void Unwind_7ff7c8fd9cd0(void)

{
  FUN_7ff7c8fc2e50(&PTR_PTR_7ff7c9017210);
  return;
}


