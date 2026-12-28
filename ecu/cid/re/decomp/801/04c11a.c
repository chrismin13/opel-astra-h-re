// CCtrlPanel_Item @ ram:0004c11a  (22 bytes)

/* control number n */

undefined4 CCtrlPanel_Item(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 & 0xff) < (uint)*(byte *)(param_1 + 0x17d)) {
    uVar1 = *(undefined4 *)((param_2 & 0xff) * 4 + param_1 + 0xfc);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004c11a  ld.bu 0x17d[r6],r16
ram:0004c11e  zxb r7
ram:0004c120  mov 0x0,r10
ram:0004c122  cmp r16,r7
ram:0004c124  bnc 0x0004c12e
ram:0004c126  shl 0x2,r7
ram:0004c128  add r6,r7
ram:0004c12a  ld.w 0xfc[r7],r10
ram:0004c12e  LAB_ram_0004c12e: jmp [lp]
*/
