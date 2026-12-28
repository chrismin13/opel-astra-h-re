// FUN_ram_00017aaa @ ram:00017aaa  (122 bytes)

void FUN_ram_00017aaa(void)

{
  DAT_ram_010459a4 = DAT_ram_010459a4 | 0xc0;
  DAT_ram_010459a5 = DAT_ram_010459a5 | 3;
  DAT_ram_010459bb = DAT_ram_010459bb | 0xc0;
  DAT_ram_010459bc = DAT_ram_010459bc | 3;
  FUN_ram_00026f84();
  return;
}


/* ---- disassembly ----
ram:00017aaa  add -0x8,sp
ram:00017aac  st.w lp,0x4[sp]
ram:00017ab0  st.w r29,0x0[sp]
ram:00017ab4  mov r6,r29
ram:00017ab6  zxh r29
ram:00017ab8  mov 0x104599f,r16
ram:00017abe  addi 0x5,r16,r17
ram:00017ac2  ld.bu 0x0[r17],r15
ram:00017ac6  ori 0xc0,r15,r15
ram:00017aca  st.b r15,0x0[r17]
ram:00017ace  mov 0x104599f,r13
ram:00017ad4  addi 0x6,r13,r14
ram:00017ad8  ld.bu 0x0[r14],r12
ram:00017adc  ori 0x3,r12,r12
ram:00017ae0  st.b r12,0x0[r14]
ram:00017ae4  mov 0x10459b6,r10
ram:00017aea  addi 0x5,r10,r11
ram:00017aee  ld.bu 0x0[r11],r17
ram:00017af2  ori 0xc0,r17,r17
ram:00017af6  st.b r17,0x0[r11]
ram:00017afa  mov 0x10459b6,r15
ram:00017b00  addi 0x6,r15,r16
ram:00017b04  ld.bu 0x0[r16],r14
ram:00017b08  ori 0x3,r14,r14
ram:00017b0c  st.b r14,0x0[r16]
ram:00017b10  jarl 0x00026f84,lp
ram:00017b14  mov r29,r6
ram:00017b16  mov r6,r29
ram:00017b18  ld.w 0x4[sp],lp
ram:00017b1c  ld.w 0x0[sp],r29
ram:00017b20  add 0x8,sp
ram:00017b22  jmp [lp]
*/
