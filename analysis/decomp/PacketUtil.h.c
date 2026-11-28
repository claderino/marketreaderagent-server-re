// #### module: PacketUtil.h   (3 functions) ####

// ===== sub_02110  FUN_7ff7c8f82110  size=225 =====

void FUN_7ff7c8f82110(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  if (0x1fffffffffffffff < param_2) {
    (*(code *)0x5c65f96c)("vector<T> too long");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((ulonglong)(param_1[2] - *param_1 >> 3) < param_2) {
    puVar4 = (undefined8 *)
             (**(code **)(*DAT_7ff7c9016568 + 0x18))
                       (DAT_7ff7c9016568,param_2 * 8,
                        L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                        ,0x3c,0xfffffffffffffffe);
    FUN_7ff7c8fd3530((undefined8 *)*param_1,(undefined8 *)param_1[1],puVar4);
    lVar1 = *param_1;
    lVar2 = param_1[1];
    if (lVar1 != 0) {
      (**(code **)(*DAT_7ff7c9016568 + 0x38))
                (DAT_7ff7c9016568,lVar1,
                 L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\StlMemory.h"
                 ,0x40);
    }
    param_1[2] = (longlong)(puVar4 + param_2);
    param_1[1] = (longlong)(puVar4 + (lVar2 - lVar1 >> 3));
    *param_1 = (longlong)puVar4;
  }
  return;
}



// ===== sub_02200  FUN_7ff7c8f82200  size=93 =====

void FUN_7ff7c8f82200(undefined8 param_1)

{
  FUN_7ff7c8fc3dd0(0,
                   L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                   ,0x89,
                   L"== CRASH == [ref obj], DO NOT USE DELETE on RefCntObject, file:%s, line:%d",
                   (char)param_1);
  FUN_7ff7c8fc3160(0x7ff7c8fdebe0,0x89,
                   L"== CRASH == [ref obj], DO NOT USE DELETE on RefCntObject, file:%s, line:%d",
                   param_1);
  return;
}



// ===== sub_02260  FUN_7ff7c8f82260  size=222 =====

int FUN_7ff7c8f82260(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc) < 1) {
    FUN_7ff7c8fc3dd0(0,
                     L"e:\\dailybuild01\\marketagent-garena-0.0.210\\depot\\branch\\210grn\\program\\server\\bloodlib\\include\\RefCntObject.h"
                     ,0x92,
                     L"== CRASH == [ref obj], cannot add reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                     ,(char)param_1);
    FUN_7ff7c8fc3160(0x7ff7c8fdebe0,0x92,
                     L"== CRASH == [ref obj], cannot add reference count, this:0x%p, ref:%d, tag:0x%08x, file:%s, line:%d"
                     ,param_1);
    return 0;
  }
  LOCK();
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
    FUN_7ff7c8fc6200(*(uint **)(param_1 + 0x10),(short)iVar2 + 1,param_2,param_3,1);
  }
  return iVar2 + 1;
}


