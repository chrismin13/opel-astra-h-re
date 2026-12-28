// FUN_ram_000b9f6e @ ram:000b9f6e  (106 bytes)

void FUN_ram_000b9f6e(void)

{
  undefined2 *puVar1;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  if (DAT_ram_01046c8d == '\0') {
    puVar1 = (undefined2 *)FUN_ram_000bb8f4((int)DAT_ram_01045e08);
    local_c = *puVar1;
    uStack_a = puVar1[1];
    uStack_8 = puVar1[2];
    uStack_6 = puVar1[3];
    puVar1 = &local_c;
    if (DAT_ram_0104625c != 0) {
      FUN_ram_000b9874(&local_c);
      puVar1 = &local_c;
    }
  }
  else {
    puVar1 = &DAT_ram_010422ec;
  }
  FUN_ram_000b9f08(puVar1);
  return;
}


/* ---- disassembly ----
ram:000b9f6e  add -0xc,sp
ram:000b9f70  st.w lp,0x8[sp]
ram:000b9f74  movhi 0x104,r0,r17
ram:000b9f78  ld.b 0x6c8d[r17],r17
ram:000b9f7c  andi 0xff,r17,r0
ram:000b9f80  be 0x000b9f8c
ram:000b9f82  movhi 0x104,r0,r6
ram:000b9f86  movea 0x22ec,r6,r6
ram:000b9f8a  br 0x000b9fcc
ram:000b9f8c  LAB_ram_000b9f8c: movhi 0x104,r0,r6
ram:000b9f90  ld.h 0x5e08[r6],r6
ram:000b9f94  jarl 0x000bb8f4,lp
ram:000b9f98  ld.h 0x0[r10],r13
ram:000b9f9c  st.h r13,0x0[sp]
ram:000b9fa0  ld.h 0x2[r10],r12
ram:000b9fa4  st.h r12,0x2[sp]
ram:000b9fa8  ld.h 0x4[r10],r11
ram:000b9fac  st.h r11,0x4[sp]
ram:000b9fb0  ld.h 0x6[r10],r10
ram:000b9fb4  movhi 0x104,r0,r7
ram:000b9fb8  st.h r10,0x6[sp]
ram:000b9fbc  ld.h 0x625c[r7],r7
ram:000b9fc0  cmp r0,r7
ram:000b9fc2  be 0x000b9fca
ram:000b9fc4  mov sp,r6
ram:000b9fc6  jarl 0x000b9874,lp
ram:000b9fca  LAB_ram_000b9fca: mov sp,r6
ram:000b9fcc  LAB_ram_000b9fcc: jarl 0x000b9f08,lp
ram:000b9fd0  ld.w 0x8[sp],lp
ram:000b9fd4  add 0xc,sp
ram:000b9fd6  jmp [lp]
*/
