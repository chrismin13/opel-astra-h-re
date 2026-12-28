// FUN_ram_0001fb94 @ ram:0001fb94  (66 bytes)

bool FUN_ram_0001fb94(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_01003352 != '\0';
  if (bVar1) {
    DAT_ram_01003352 = '\0';
    *DAT_ram_01003370 = 0x60;
    DAT_ram_01003374 = 1;
    DAT_ram_0100337b = 1;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0001fb94  movhi 0x100,r0,r17
ram:0001fb98  ld.bu 0x3352[r17],r17
ram:0001fb9c  cmp r0,r17
ram:0001fb9e  be 0x0001fbd0
ram:0001fba0  movhi 0x100,r0,r1
ram:0001fba4  st.b r0,0x3352[r1]
ram:0001fba8  movhi 0x100,r0,r16
ram:0001fbac  ld.w 0x3370[r16],r16
ram:0001fbb0  movea 0x60,r0,r15
ram:0001fbb4  st.b r15,0x0[r16]
ram:0001fbb8  mov 0x1,r14
ram:0001fbba  movhi 0x100,r0,r1
ram:0001fbbe  st.h r14,0x3374[r1]
ram:0001fbc2  mov 0x1,r13
ram:0001fbc4  movhi 0x100,r0,r1
ram:0001fbc8  st.b r13,0x337b[r1]
ram:0001fbcc  mov 0x1,r11
ram:0001fbce  br 0x0001fbd2
ram:0001fbd0  LAB_ram_0001fbd0: mov 0x0,r11
ram:0001fbd2  LAB_ram_0001fbd2: mov r11,r10
ram:0001fbd4  jmp [lp]
*/
