// did_DC_rom_bytes @ ram:00040226  (50 bytes)

/* DID DC: 2 bytes at pointer 1000280 */

undefined4 did_DC_rom_bytes(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,DAT_ram_01080280,2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040226  add -0x4,sp
ram:00040228  st.w lp,0x0[sp]
ram:0004022c  mov r7,r10
ram:0004022e  zxb r9
ram:00040230  mov r9,r17
ram:00040232  cmp r0,r17
ram:00040234  be 0x0004023c
ram:00040236  movea 0x31,r0,r11
ram:0004023a  br 0x0004024e
ram:0004023c  LAB_ram_0004023c: mov r10,r6
ram:0004023e  movhi 0x108,r0,r7
ram:00040242  ld.w 0x280[r7],r7
ram:00040246  mov 0x2,r8
ram:00040248  jarl 0x000aacf8,lp
ram:0004024c  mov 0x0,r11
ram:0004024e  LAB_ram_0004024e: mov r11,r10
ram:00040250  ld.w 0x0[sp],lp
ram:00040254  add 0x4,sp
ram:00040256  jmp [lp]
*/
