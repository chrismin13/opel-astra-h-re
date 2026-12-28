// CCtrlPanel_Item @ ram:0004c010  (22 bytes)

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
ram:0004c010  ld.bu 0x17d[r6],r16
ram:0004c014  zxb r7
ram:0004c016  mov 0x0,r10
ram:0004c018  cmp r16,r7
ram:0004c01a  bnc 0x0004c024
ram:0004c01c  shl 0x2,r7
ram:0004c01e  add r6,r7
ram:0004c020  ld.w 0xfc[r7],r10
ram:0004c024  LAB_ram_0004c024: jmp [lp]
*/
