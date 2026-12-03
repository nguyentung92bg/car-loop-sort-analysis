/* IL2CPP: _Project.Scripts.Data.AvatarsData$$IsSeen
bool _Project_Scripts_Data_AvatarsData__IsSeen (_Project_Scripts_Data_AvatarsData_o* __this, System_String_o* avatarId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.AvatarsData$$IsSeen
   bool _Project_Scripts_Data_AvatarsData__IsSeen (_Project_Scripts_Data_AvatarsData_o* __this,
   System_String_o* avatarId, const MethodInfo* method); */

bool _Project_Scripts_Data_AvatarsData__IsSeen_2c982e8(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_060874b8;
  if ((bRam000000000646f799 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087450);
    FUN_028c25b8(PTR_DAT_06076f10);
    FUN_028c25b8(PTR_DAT_060874c0);
    FUN_028c25b8(PTR_DAT_060874b8);
    bRam000000000646f799 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar2 = PTR_DAT_060874c0;
  puVar1 = PTR_DAT_06076f10;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    lVar6 = *(long *)(param_1 + 0x18);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar6,uVar5,*(undefined8 *)PTR_DAT_06087450);
      bVar3 = false;
      if (lVar4 != 0) {
        bVar3 = *(char *)(lVar4 + 0x18) != '\0';
      }
      return bVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

