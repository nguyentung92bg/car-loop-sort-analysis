/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$.ctor
void _Project_Scripts_Backend_Models_TeamInfo___ctor (_Project_Scripts_Backend_Models_TeamInfo_o* __this, ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$.ctor
   void _Project_Scripts_Backend_Models_TeamInfo___ctor (_Project_Scripts_Backend_Models_TeamInfo_o*
   __this, ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

long _Project_Scripts_Backend_Models_TeamInfo___ctor_2ce45e8(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  System_Object___ctor_4ef61b4(param_1,0);
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f9d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f9d8 = 1;
  }
  *(undefined8 *)(param_1 + 0x10) = param_2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),param_2);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06073320),
     puVar1 = PTR_DAT_06073ae0, lVar2 != 0)) {
    uVar3 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar2,0);
    uStack_40 = 0;
    uStack_38 = 0;
    System_Nullable_DateTime____ctor_37d2ecc(&uStack_40,uVar3,*(undefined8 *)puVar1);
    *(undefined8 *)(param_1 + 0x20) = uStack_38;
    *(undefined8 *)(param_1 + 0x18) = uStack_40;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

