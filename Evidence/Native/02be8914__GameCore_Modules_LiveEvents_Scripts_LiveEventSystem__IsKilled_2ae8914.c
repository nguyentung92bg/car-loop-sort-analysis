/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$IsKilled
bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsKilled (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* config, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$IsKilled
   bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsKilled
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_Configuration_BaseConfig_o* config, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsKilled_2ae8914
               (long param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e871 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e871 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(param_2,0);
  if ((uVar6 & 1) != 0) {
    if (param_2 != (long *)0x0) {
      lVar10 = *(long *)(param_1 + 0x68);
      uVar4 = (**(code **)(*param_2 + 0x198))(param_2,*(undefined8 *)(*param_2 + 0x1a0));
      puVar2 = PTR_DAT_0607d4e8;
      if (lVar10 != 0) {
        lVar1 = param_2[4];
        lVar9 = param_2[3];
        if ((bRam000000000646e906 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0607d4f0);
          FUN_028c25b8(PTR_DAT_0607d4f8);
          FUN_028c25b8(PTR_DAT_0607d500);
          FUN_028c25b8(PTR_DAT_0607d4e8);
          bRam000000000646e906 = 1;
        }
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        System_Object___ctor_4ef61b4(lVar7,0);
        if (lVar7 != 0) {
          *(long *)(lVar7 + 0x18) = lVar9;
          *(undefined4 *)(lVar7 + 0x10) = uVar4;
          thunk_FUN_028d9024((long *)(lVar7 + 0x18),lVar9);
          *(int *)(lVar7 + 0x20) = (int)lVar1;
          puVar3 = PTR_DAT_0607d500;
          puVar2 = PTR_DAT_0607d4f0;
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d4f8);
            System_Predicate_object____ctor_3873ed0(uVar8,lVar7,*(undefined8 *)puVar3,0);
            iVar5 = System_Collections_Generic_List_object___FindIndex_35b4064
                              (lVar10,0,*(undefined4 *)(lVar10 + 0x18),uVar8,
                               *(undefined8 *)
                                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)puVar2 +
                                                                                  0x20) + 0xc0) +
                                                              0x100) + 0x20) + 0xc0) + 0x118));
            return iVar5 != -1;
          }
          return false;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return false;
}

