// FUN_ram_000b90ae @ ram:000b90ae  (106 bytes)

void FUN_ram_000b90ae(void)

{
  undefined2 *puVar1;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  if (DAT_ram_01046365 == '\0') {
    puVar1 = (undefined2 *)FUN_ram_000baa34((int)DAT_ram_010454dc);
    local_c = *puVar1;
    uStack_a = puVar1[1];
    uStack_8 = puVar1[2];
    uStack_6 = puVar1[3];
    puVar1 = &local_c;
    if (DAT_ram_01045930 != 0) {
      FUN_ram_000b89b4(&local_c);
      puVar1 = &local_c;
    }
  }
  else {
    puVar1 = &DAT_ram_010419c4;
  }
  FUN_ram_000b9048(puVar1);
  return;
}


/* ---- disassembly ----
ram:000b90ae  add -0xc,sp
ram:000b90b0  st.w lp,0x8[sp]
ram:000b90b4  movhi 0x104,r0,r17
ram:000b90b8  ld.b 0x6365[r17],r17
ram:000b90bc  andi 0xff,r17,r0
ram:000b90c0  be 0x000b90cc
ram:000b90c2  movhi 0x104,r0,r6
ram:000b90c6  movea 0x19c4,r6,r6
ram:000b90ca  br 0x000b910c
ram:000b90cc  LAB_ram_000b90cc: movhi 0x104,r0,r6
ram:000b90d0  ld.h 0x54dc[r6],r6
ram:000b90d4  jarl 0x000baa34,lp
ram:000b90d8  ld.h 0x0[r10],r13
ram:000b90dc  st.h r13,0x0[sp]
ram:000b90e0  ld.h 0x2[r10],r12
ram:000b90e4  st.h r12,0x2[sp]
ram:000b90e8  ld.h 0x4[r10],r11
ram:000b90ec  st.h r11,0x4[sp]
ram:000b90f0  ld.h 0x6[r10],r10
ram:000b90f4  movhi 0x104,r0,r7
ram:000b90f8  st.h r10,0x6[sp]
ram:000b90fc  ld.h 0x5930[r7],r7
ram:000b9100  cmp r0,r7
ram:000b9102  be 0x000b910a
ram:000b9104  mov sp,r6
ram:000b9106  jarl 0x000b89b4,lp
ram:000b910a  LAB_ram_000b910a: mov sp,r6
ram:000b910c  LAB_ram_000b910c: jarl 0x000b9048,lp
ram:000b9110  ld.w 0x8[sp],lp
ram:000b9114  add 0xc,sp
ram:000b9116  jmp [lp]
*/
