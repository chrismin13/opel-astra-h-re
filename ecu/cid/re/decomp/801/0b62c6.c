// GUI_ALLOC_GetMaxSize @ ram:000b62c6  (116 bytes)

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
    uVar2 = (uint)(ushort)(&DAT_ram_010c2918)[uVar2 * 6];
    if (uVar2 == 0) break;
    iVar3 = (&DAT_ram_010c2910)[uVar2 * 3] -
            ((&DAT_ram_010c2914)[iVar1] + (&DAT_ram_010c2910)[iVar3]);
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
  }
  iVar3 = 0x2f9b8 - ((&DAT_ram_010c2914)[iVar1] + (&DAT_ram_010c2910)[iVar3]);
  if (iVar4 < iVar3) {
    iVar4 = iVar3;
  }
  return iVar4;
}


/* ---- disassembly ----
ram:000b62c6  add -0x8,sp
ram:000b62c8  st.w lp,0x4[sp]
ram:000b62cc  st.w r29,0x0[sp]
ram:000b62d0  mov 0x0,r29
ram:000b62d2  jarl 0x000b62b4,lp
ram:000b62d6  mov 0x0,r10
ram:000b62d8  br 0x000b62f4
ram:000b62da  LAB_ram_000b62da: mov r11,r10
ram:000b62dc  mov r10,r12
ram:000b62de  shl 0x2,r12
ram:000b62e0  subr r12,r10
ram:000b62e2  shl 0x2,r10
ram:000b62e4  add r13,r10
ram:000b62e6  ld.w 0x0[r10],r15
ram:000b62ea  sub r17,r15
ram:000b62ec  cmp r29,r15
ram:000b62ee  ble 0x000b62f2
ram:000b62f0  mov r15,r29
ram:000b62f2  LAB_ram_000b62f2: mov r11,r10
ram:000b62f4  LAB_ram_000b62f4: movhi 0x10c,r0,r13
ram:000b62f8  movea 0x2910,r13,r13
ram:000b62fc  mov r10,r11
ram:000b62fe  shl 0x2,r11
ram:000b6300  subr r11,r10
ram:000b6302  shl 0x2,r10
ram:000b6304  add r13,r10
ram:000b6306  ld.h 0x8[r10],r11
ram:000b630a  ld.w 0x4[r10],r17
ram:000b630e  ld.w 0x0[r10],r16
ram:000b6312  andi 0xffff,r11,r11
ram:000b6316  add r16,r17
ram:000b6318  cmp r0,r11
ram:000b631a  bne 0x000b62da
ram:000b631c  movhi 0x3,r0,r15
ram:000b6320  movea -0x648,r15,r15
ram:000b6324  sub r17,r15
ram:000b6326  cmp r29,r15
ram:000b6328  ble 0x000b632c
ram:000b632a  mov r15,r29
ram:000b632c  LAB_ram_000b632c: mov r29,r10
ram:000b632e  ld.w 0x0[sp],r29
ram:000b6332  ld.w 0x4[sp],lp
ram:000b6336  add 0x8,sp
ram:000b6338  jmp [lp]
*/
