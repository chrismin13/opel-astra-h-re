// GUI_ALLOC_GetMaxSize @ ram:000b5416  (116 bytes)

/* emWin memory: largest free block */

int GUI_ALLOC_GetMaxSize(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  gui_alloc_check_init();
  uVar2 = 0;
  iVar4 = 0;
  while( true ) {
    iVar3 = uVar2 * 3;
    iVar1 = uVar2 * 3;
    uVar2 = (uint)(ushort)(&DAT_ram_010c1ff0)[uVar2 * 6];
    if (uVar2 == 0) break;
    iVar3 = (&DAT_ram_010c1fe8)[uVar2 * 3] -
            ((&DAT_ram_010c1fec)[iVar1] + (&DAT_ram_010c1fe8)[iVar3]);
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
  }
  iVar3 = 0x2f9b8 - ((&DAT_ram_010c1fec)[iVar1] + (&DAT_ram_010c1fe8)[iVar3]);
  if (iVar4 < iVar3) {
    iVar4 = iVar3;
  }
  return iVar4;
}


/* ---- disassembly ----
ram:000b5416  add -0x8,sp
ram:000b5418  st.w lp,0x4[sp]
ram:000b541c  st.w r29,0x0[sp]
ram:000b5420  mov 0x0,r29
ram:000b5422  jarl 0x000b5404,lp
ram:000b5426  mov 0x0,r10
ram:000b5428  br 0x000b5444
ram:000b542a  LAB_ram_000b542a: mov r11,r10
ram:000b542c  mov r10,r12
ram:000b542e  shl 0x2,r12
ram:000b5430  subr r12,r10
ram:000b5432  shl 0x2,r10
ram:000b5434  add r13,r10
ram:000b5436  ld.w 0x0[r10],r15
ram:000b543a  sub r17,r15
ram:000b543c  cmp r29,r15
ram:000b543e  ble 0x000b5442
ram:000b5440  mov r15,r29
ram:000b5442  LAB_ram_000b5442: mov r11,r10
ram:000b5444  LAB_ram_000b5444: movhi 0x10c,r0,r13
ram:000b5448  movea 0x1fe8,r13,r13
ram:000b544c  mov r10,r11
ram:000b544e  shl 0x2,r11
ram:000b5450  subr r11,r10
ram:000b5452  shl 0x2,r10
ram:000b5454  add r13,r10
ram:000b5456  ld.h 0x8[r10],r11
ram:000b545a  ld.w 0x4[r10],r17
ram:000b545e  ld.w 0x0[r10],r16
ram:000b5462  andi 0xffff,r11,r11
ram:000b5466  add r16,r17
ram:000b5468  cmp r0,r11
ram:000b546a  bne 0x000b542a
ram:000b546c  movhi 0x3,r0,r15
ram:000b5470  movea -0x648,r15,r15
ram:000b5474  sub r17,r15
ram:000b5476  cmp r29,r15
ram:000b5478  ble 0x000b547c
ram:000b547a  mov r15,r29
ram:000b547c  LAB_ram_000b547c: mov r29,r10
ram:000b547e  ld.w 0x0[sp],r29
ram:000b5482  ld.w 0x4[sp],lp
ram:000b5486  add 0x8,sp
ram:000b5488  jmp [lp]
*/
