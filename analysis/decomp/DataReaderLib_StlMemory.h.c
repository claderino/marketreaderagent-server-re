// #### module: DataReaderLib_StlMemory.h   (4 functions) ####

// ===== sub_01000  entry  size=59 =====

void entry(void)

{
  wchar_t *pwVar1;
  undefined1 in_stack_fffffffffffffff8;
  
  pwVar1 = L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR";
  FUN_7ff7c8fc3dd0(0,
                   L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\Memory.h"
                   ,0xa5,L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR",
                   in_stack_fffffffffffffff8);
  FUN_7ff7c8fc3160(0x7ff7c8fdc7a0,0xa5,L"== CRASH == [memory], DO NOT USE THIS DEL OPERATOR",pwVar1)
  ;
  return;
}



// ===== sub_01040  FUN_7ff7c8f81040  size=225 =====

void FUN_7ff7c8f81040(longlong param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined1 unaff_DIL;
  wchar_t *pwVar4;
  
  if ((param_2 == (char *)0x0) || (param_3 < 0)) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,
                     L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x34,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c8fdc8e0,0x34,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7c8fc23f0("e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x34,&DAT_7ff7c8fdc760,pwVar4);
  }
  lVar3 = -1;
  *(char **)(param_1 + 8) = param_2;
  do {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  *(int *)(param_1 + 0x14) = param_3;
  iVar2 = ~(uint)lVar3 - 1;
  *(int *)(param_1 + 0x10) = iVar2;
  if (iVar2 <= param_3) {
    pwVar4 = L"== CRASH == ASSERT CRASH";
    FUN_7ff7c8fc3dd0(0,
                     L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x38,L"== CRASH == ASSERT CRASH",unaff_DIL);
    FUN_7ff7c8fc3160(0x7ff7c8fdc8e0,0x38,L"== CRASH == ASSERT CRASH",pwVar4);
    FUN_7ff7c8fc23f0("e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\PacketUtil.h"
                     ,0x38,&DAT_7ff7c8fdc760,pwVar4);
  }
  return;
}



// ===== sub_01380  FUN_7ff7c8f81380  size=68 =====

void FUN_7ff7c8f81380(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_7ff7c9001f60;
  if (param_1[3] != 0) {
    (**(code **)(*DAT_7ff7c9016568 + 0x38))
              (DAT_7ff7c9016568,param_1[3],L"source\\PacketUtil.cpp",0x12e);
    param_1[3] = 0;
  }
  return;
}



// ===== sub_013D0  FUN_7ff7c8f813d0  size=50 =====

void FUN_7ff7c8f813d0(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  (*(code *)**(undefined8 **)(param_1 + 0x28))(param_1 + 0x28);
  *(undefined2 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


