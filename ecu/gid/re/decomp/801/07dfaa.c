// FUN_ram_0007dfaa @ ram:0007dfaa  (126 bytes)

void FUN_ram_0007dfaa(undefined4 param_1,undefined4 param_2)

{
  undefined2 uStack_4e;
  undefined1 auStack_4c [64];
  
  auStack_4c[0] = 0;
  uStack_4e = 0;
  FUN_ram_0007e3f4(param_1,&uStack_4e);
  FUN_ram_000bd96e(auStack_4c,"%3d%s",uStack_4e,&DAT_ram_000d6848);
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Speed:");
  FUN_ram_0008c466(param_2,0,0x10);
  FUN_ram_0008c312(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007dfaa  addi -0x50,sp,sp
ram:0007dfae  st.w lp,0x4c[sp]
ram:0007dfb2  st.w r28,0x48[sp]
ram:0007dfb6  st.w r29,0x44[sp]
ram:0007dfba  mov r6,r10
ram:0007dfbc  mov r7,r29
ram:0007dfbe  st.b r0,0x4[sp]
ram:0007dfc2  movea 0x4,sp,r28
ram:0007dfc6  st.h r0,0x2[sp]
ram:0007dfca  mov r10,r6
ram:0007dfcc  movea 0x2,sp,r7
ram:0007dfd0  jarl 0x0007e3f4,lp
ram:0007dfd4  mov r28,r6
ram:0007dfd6  ld.hu 0x2[sp],r17
ram:0007dfda  mov r17,r8
ram:0007dfdc  mov 0xd6840,r7
ram:0007dfe2  mov 0xd6848,r9
ram:0007dfe8  jarl 0x000bd96e,lp
ram:0007dfec  mov r29,r6
ram:0007dfee  mov 0x0,r7
ram:0007dff0  mov 0x0,r8
ram:0007dff2  jarl 0x0008bf60,lp
ram:0007dff6  mov r29,r6
ram:0007dff8  mov 0xd6850,r7
ram:0007dffe  jarl 0x0008c312,lp
ram:0007e002  mov r29,r6
ram:0007e004  mov 0x0,r7
ram:0007e006  movea 0x10,r0,r8
ram:0007e00a  jarl 0x0008c466,lp
ram:0007e00e  mov r29,r6
ram:0007e010  mov r28,r7
ram:0007e012  jarl 0x0008c312,lp
ram:0007e016  ld.w 0x4c[sp],lp
ram:0007e01a  ld.w 0x44[sp],r29
ram:0007e01e  ld.w 0x48[sp],r28
ram:0007e022  addi 0x50,sp,sp
ram:0007e026  jmp [lp]
*/
