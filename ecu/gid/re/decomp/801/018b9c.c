// FUN_ram_00018b9c @ ram:00018b9c  (106 bytes)

void FUN_ram_00018b9c(void)

{
  FUN_ram_0000a558();
  DAT_ram_0104634e = DAT_ram_0104634e | 0xc0;
  DAT_ram_0104634f = DAT_ram_0104634f | 1;
  DAT_ram_01045960 = DAT_ram_01045960 & 0xf0 | 1;
  DAT_ram_01045961 = 0;
  FUN_ram_0000a526();
  FUN_ram_00026222();
  return;
}


/* ---- disassembly ----
ram:00018b9c  add -0x4,sp
ram:00018b9e  st.w lp,0x0[sp]
ram:00018ba2  jarl 0x0000a558,lp
ram:00018ba6  mov 0x104633b,r16
ram:00018bac  addi 0x13,r16,r17
ram:00018bb0  ld.bu 0x0[r17],r15
ram:00018bb4  ori 0xc0,r15,r15
ram:00018bb8  st.b r15,0x0[r17]
ram:00018bbc  mov 0x104633b,r13
ram:00018bc2  addi 0x14,r13,r14
ram:00018bc6  mov r14,r12
ram:00018bc8  set1 0x0,0x0[r12]
ram:00018bcc  mov 0x1045960,r11
ram:00018bd2  ld.bu 0x0[r11],r10
ram:00018bd6  andi 0xf0,r10,r10
ram:00018bda  st.b r10,0x0[r11]
ram:00018bde  mov 0x1045960,r17
ram:00018be4  set1 0x0,0x0[r17]
ram:00018be8  mov 0x1045960,r15
ram:00018bee  addi 0x1,r15,r16
ram:00018bf2  st.b r0,0x0[r16]
ram:00018bf6  jarl 0x0000a526,lp
ram:00018bfa  jarl 0x00026222,lp
ram:00018bfe  ld.w 0x0[sp],lp
ram:00018c02  add 0x4,sp
ram:00018c04  jmp [lp]
*/
