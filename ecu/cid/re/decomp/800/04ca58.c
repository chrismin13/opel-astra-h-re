// CCtrlPanel_IndexOf @ ram:0004ca58  (40 bytes)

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
ram:0004ca58  mov 0x0,r15
ram:0004ca5a  mov 0x0,r10
ram:0004ca5c  br 0x0004ca72
ram:0004ca5e  LAB_ram_0004ca5e: mov r10,r17
ram:0004ca60  shl 0x2,r17
ram:0004ca62  add r6,r17
ram:0004ca64  ld.w 0xfc[r17],r13
ram:0004ca68  cmp r7,r13
ram:0004ca6a  bne 0x0004ca6e
ram:0004ca6c  mov r10,r15
ram:0004ca6e  LAB_ram_0004ca6e: add 0x1,r10
ram:0004ca70  zxb r10
ram:0004ca72  LAB_ram_0004ca72: ld.bu 0x17d[r6],r11
ram:0004ca76  cmp r11,r10
ram:0004ca78  bc 0x0004ca5e
ram:0004ca7a  mov r15,r10
ram:0004ca7c  zxb r10
ram:0004ca7e  jmp [lp]
*/
