/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.JourneyScrollRectContent$$GetObjectType
int32_t _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent__GetObjectType (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent_o* __this, _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.JourneyScrollRectContent$$GetObjectType
   int32_t _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent__GetObjectType
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent_o* __this,
   _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o* data, const MethodInfo* method); */

undefined4
_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent__GetObjectType_2a4ca88
          (undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(char *)(param_2 + 0x28) == '\0') {
    if (*(long *)(param_2 + 0x18) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined8 *)(*(long *)(param_2 + 0x18) + 0x10);
    }
    uVar2 = System_String__IsNullOrEmpty_4d38190(uVar1,0);
    uVar3 = 0x1f72;
    if ((uVar2 & 1) == 0) {
      uVar3 = 0x1f73;
    }
  }
  else {
    uVar3 = 0x1f74;
  }
  return uVar3;
}

