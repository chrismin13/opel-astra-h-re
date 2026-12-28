// FUN_ram_00050160 @ ram:00050160  (92 bytes)

int FUN_ram_00050160(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x2940), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,0x50,0x84,FUN_ram_0005012e);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x84;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x80) = 0;
    } while (uVar2 < 0x50);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050160  add -0x8,sp
ram:00050162  st.w lp,0x4[sp]
ram:00050166  st.w r29,0x0[sp]
ram:0005016a  mov r6,r29
ram:0005016c  cmp r0,r29
ram:0005016e  bne 0x0005017e
ram:00050170  movea 0x2940,r0,r6
ram:00050174  jarl 0x000b6166,lp
ram:00050178  mov r10,r29
ram:0005017a  cmp r0,r29
ram:0005017c  be 0x000501ae
ram:0005017e  LAB_ram_0005017e: mov r29,r6
ram:00050180  mov 0x5012e,r9
ram:00050186  movea 0x50,r0,r7
ram:0005018a  movea 0x84,r0,r8
ram:0005018e  jarl 0x000b5dd8,lp
ram:00050192  jarl 0x00008a18,lp
ram:00050196  mov 0x0,r10
ram:00050198  LAB_ram_00050198: mov r10,r17
ram:0005019a  mul 0x84,r17,r0
ram:0005019e  add 0x1,r10
ram:000501a0  zxh r10
ram:000501a2  add r29,r17
ram:000501a4  st.b r0,0x80[r17]
ram:000501a8  addi -0x50,r10,r0
ram:000501ac  bnc 0x00050198
ram:000501ae  LAB_ram_000501ae: mov r29,r10
ram:000501b0  ld.w 0x0[sp],r29
ram:000501b4  ld.w 0x4[sp],lp
ram:000501b8  add 0x8,sp
ram:000501ba  jmp [lp]
*/
