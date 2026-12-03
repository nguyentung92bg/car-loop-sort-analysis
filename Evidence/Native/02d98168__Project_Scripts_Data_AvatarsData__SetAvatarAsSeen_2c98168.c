/* IL2CPP: _Project.Scripts.Data.AvatarsData$$SetAvatarAsSeen
void _Project_Scripts_Data_AvatarsData__SetAvatarAsSeen (_Project_Scripts_Data_AvatarsData_o* __this, System_String_o* avatarId, bool saveToLocal, bool saveToCloud, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.AvatarsData$$SetAvatarAsSeen
   void _Project_Scripts_Data_AvatarsData__SetAvatarAsSeen (_Project_Scripts_Data_AvatarsData_o*
   __this, System_String_o* avatarId, bool saveToLocal, bool saveToCloud, const MethodInfo* method);
    */

void _Project_Scripts_Data_AvatarsData__SetAvatarAsSeen_2c98168
               (long param_1,undefined8 param_2,uint param_3,uint param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 auStack_48 [8];
  
  puVar1 = PTR_DAT_060874a8;
  if ((bRam000000000646f798 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087450);
    FUN_028c25b8(PTR_DAT_06076f10);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060874b0);
    FUN_028c25b8(PTR_DAT_060874a8);
    bRam000000000646f798 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar2 = PTR_DAT_060874b0;
  puVar1 = PTR_DAT_06076f10;
  if (lVar3 != 0) {
    puVar5 = (undefined8 *)(lVar3 + 0x10);
    *puVar5 = param_2;
    thunk_FUN_028d9024(puVar5,param_2);
    lVar6 = *(long *)(param_1 + 0x18);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if ((lVar6 != 0) &&
       (lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar6,uVar4,*(undefined8 *)PTR_DAT_06087450), puVar1 = PTR_DAT_06070fe0,
       lVar3 != 0)) {
      *(undefined1 *)(lVar3 + 0x18) = 1;
      auStack_48[0] =
           _Project_Scripts_Data_AvatarsData__Save_2c977dc(param_1,param_3 & 1,param_4 & 1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x128);
      if (lVar3 != 0) {
        (**(code **)(lVar3 + 0x18))
                  (*(undefined8 *)(lVar3 + 0x40),*puVar5,*(undefined8 *)(lVar3 + 0x28));
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

