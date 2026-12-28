// FUN_ram_0007e028 @ ram:0007e028  (224 bytes)

void FUN_ram_0007e028(undefined4 param_1,undefined4 param_2)

{
  char cStack_55;
  undefined1 uStack_54;
  undefined1 uStack_53;
  short sStack_52;
  undefined1 auStack_50 [64];
  
  auStack_50[0] = 0;
  sStack_52 = 0;
  FUN_ram_0007e442(param_1,&sStack_52);
  FUN_ram_000bd96e(auStack_50,"%3d%cC",(int)sStack_52,0xb0);
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Coolant:");
  FUN_ram_0008c466(param_2,0,0x10);
  FUN_ram_0008c312(param_2,auStack_50);
  FUN_ram_0007e486(param_1,&cStack_55,&uStack_54,&uStack_53);
  if (cStack_55 == '\0') {
    FUN_ram_000bd96e(auStack_50,&DAT_ram_000d6858);
  }
  else {
    FUN_ram_000bd96e(auStack_50,&DAT_ram_000d6864);
  }
  FUN_ram_0008c466(param_2,1,0x12);
  FUN_ram_0008c312(param_2,"Ice-Enable:");
  FUN_ram_0008c612(param_2,0);
  FUN_ram_0008c312(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007e028  addi -0x58,sp,sp
ram:0007e02c  st.w lp,0x54[sp]
ram:0007e030  st.w r27,0x50[sp]
ram:0007e034  st.w r28,0x4c[sp]
ram:0007e038  st.w r29,0x48[sp]
ram:0007e03c  mov r6,r27
ram:0007e03e  mov r7,r29
ram:0007e040  st.b r0,0x8[sp]
ram:0007e044  movea 0x8,sp,r28
ram:0007e048  st.h r0,0x6[sp]
ram:0007e04c  mov r27,r6
ram:0007e04e  movea 0x6,sp,r7
ram:0007e052  jarl 0x0007e442,lp
ram:0007e056  mov r28,r6
ram:0007e058  ld.h 0x6[sp],r17
ram:0007e05c  mov r17,r8
ram:0007e05e  mov 0xd685c,r7
ram:0007e064  movea 0xb0,r0,r9
ram:0007e068  jarl 0x000bd96e,lp
ram:0007e06c  mov r29,r6
ram:0007e06e  mov 0x0,r7
ram:0007e070  mov 0x0,r8
ram:0007e072  jarl 0x0008bf60,lp
ram:0007e076  mov r29,r6
ram:0007e078  mov 0xd6874,r7
ram:0007e07e  jarl 0x0008c312,lp
ram:0007e082  mov r29,r6
ram:0007e084  mov 0x0,r7
ram:0007e086  movea 0x10,r0,r8
ram:0007e08a  jarl 0x0008c466,lp
ram:0007e08e  mov r29,r6
ram:0007e090  mov r28,r7
ram:0007e092  jarl 0x0008c312,lp
ram:0007e096  mov r27,r6
ram:0007e098  movea 0x3,sp,r7
ram:0007e09c  movea 0x4,sp,r8
ram:0007e0a0  movea 0x5,sp,r9
ram:0007e0a4  jarl 0x0007e486,lp
ram:0007e0a8  ld.bu 0x3[sp],r16
ram:0007e0ac  cmp r0,r16
ram:0007e0ae  be 0x0007e0be
ram:0007e0b0  mov r28,r6
ram:0007e0b2  mov 0xd6864,r7
ram:0007e0b8  jarl 0x000bd96e,lp
ram:0007e0bc  br 0x0007e0ca
ram:0007e0be  LAB_ram_0007e0be: mov r28,r6
ram:0007e0c0  mov 0xd6858,r7
ram:0007e0c6  jarl 0x000bd96e,lp
ram:0007e0ca  LAB_ram_0007e0ca: mov r29,r6
ram:0007e0cc  mov 0x1,r7
ram:0007e0ce  movea 0x12,r0,r8
ram:0007e0d2  jarl 0x0008c466,lp
ram:0007e0d6  mov r29,r6
ram:0007e0d8  mov 0xd6868,r7
ram:0007e0de  jarl 0x0008c312,lp
ram:0007e0e2  mov r29,r6
ram:0007e0e4  mov 0x0,r7
ram:0007e0e6  jarl 0x0008c612,lp
ram:0007e0ea  mov r29,r6
ram:0007e0ec  mov r28,r7
ram:0007e0ee  jarl 0x0008c312,lp
ram:0007e0f2  ld.w 0x54[sp],lp
ram:0007e0f6  ld.w 0x48[sp],r29
ram:0007e0fa  ld.w 0x4c[sp],r28
ram:0007e0fe  ld.w 0x50[sp],r27
ram:0007e102  addi 0x58,sp,sp
ram:0007e106  jmp [lp]
*/
