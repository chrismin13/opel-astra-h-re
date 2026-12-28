// CCtrlPanel_IndexOf @ ram:0004cb62  (40 bytes)

/* number of a control */

uint CCtrlPanel_IndexOf(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  for (uVar1 = 0; uVar1 < *(byte *)(param_1 + 0x17d); uVar1 = uVar1 + 1 & 0xff) {
    if (*(int *)(uVar1 * 4 + param_1 + 0xfc) == param_2) {
      uVar2 = uVar1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004cb62  mov 0x0,r15
ram:0004cb64  mov 0x0,r10
ram:0004cb66  br 0x0004cb7c
ram:0004cb68  LAB_ram_0004cb68: mov r10,r17
ram:0004cb6a  shl 0x2,r17
ram:0004cb6c  add r6,r17
ram:0004cb6e  ld.w 0xfc[r17],r13
ram:0004cb72  cmp r7,r13
ram:0004cb74  bne 0x0004cb78
ram:0004cb76  mov r10,r15
ram:0004cb78  LAB_ram_0004cb78: add 0x1,r10
ram:0004cb7a  zxb r10
ram:0004cb7c  LAB_ram_0004cb7c: ld.bu 0x17d[r6],r11
ram:0004cb80  cmp r11,r10
ram:0004cb82  bc 0x0004cb68
ram:0004cb84  mov r15,r10
ram:0004cb86  zxb r10
ram:0004cb88  jmp [lp]
*/
