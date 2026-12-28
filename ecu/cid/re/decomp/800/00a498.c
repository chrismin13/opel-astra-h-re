// can_irq_enable @ ram:0000a498  (310 bytes)

/* (channel) Restores them */

void can_irq_enable(int param_1)

{
  uint uVar1;
  
  (&DAT_ram_01083860)[param_1] = (&DAT_ram_01083860)[param_1] + -1;
  if ((&DAT_ram_01083860)[param_1] == 0) {
    uVar1 = cpu_get_psw();
    __disable_irq();
    *(ushort *)PTR_DAT_ram_fffff102_ram_000bb0c8 =
         *(ushort *)(&DAT_ram_01083856 + param_1 * 4) |
         ~*(ushort *)((int)&PTR_LAB_ram_00008000_ram_000bb0cc + param_1 * 2) &
         *(ushort *)PTR_DAT_ram_fffff102_ram_000bb0c8;
    if ((uVar1 & 0x20) == 0) {
      __enable_irq();
    }
    uVar1 = cpu_get_psw();
    __disable_irq();
    *(ushort *)PTR_DAT_ram_fffff104_ram_000bb0d0 =
         *(ushort *)(&DAT_ram_01083858 + param_1 * 4) |
         ~*(ushort *)((int)&PTR_DAT_ram_001c0003_ram_000bb0d4 + param_1 * 2) &
         *(ushort *)PTR_DAT_ram_fffff104_ram_000bb0d0;
    if ((uVar1 & 0x20) == 0) {
      __enable_irq();
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000a498  add -0x8,sp
ram:0000a49a  st.w lp,0x4[sp]
ram:0000a49e  st.w r29,0x0[sp]
ram:0000a4a2  mov r6,r29
ram:0000a4a4  mov r29,r16
ram:0000a4a6  shl 0x2,r16
ram:0000a4a8  mov r16,r17
ram:0000a4aa  mov 0x1083860,r14
ram:0000a4b0  mov r17,r15
ram:0000a4b2  add r14,r15
ram:0000a4b4  ld.w 0x0[r15],r13
ram:0000a4b8  add -0x1,r13
ram:0000a4ba  st.w r13,0x0[r15]
ram:0000a4be  mov r29,r11
ram:0000a4c0  shl 0x2,r11
ram:0000a4c2  mov r11,r12
ram:0000a4c4  mov 0x1083860,r17
ram:0000a4ca  mov r12,r10
ram:0000a4cc  add r17,r10
ram:0000a4ce  ld.w 0x0[r10],r16
ram:0000a4d2  cmp r0,r16
ram:0000a4d4  bne 0x0000a5c2
ram:0000a4d6  jarl 0x0000a30c,lp
ram:0000a4da  mov r10,r9
ram:0000a4dc  di
ram:0000a4e0  movhi 0xc,r0,r15
ram:0000a4e4  ld.w -0x4f38[r15],r15
ram:0000a4e8  movhi 0xc,r0,r14
ram:0000a4ec  ld.w -0x4f38[r14],r14
ram:0000a4f0  ld.hu 0x0[r14],r13
ram:0000a4f4  mov r29,r11
ram:0000a4f6  shl 0x1,r11
ram:0000a4f8  mov r11,r12
ram:0000a4fa  mov 0xbb0cc,r17
ram:0000a500  mov r12,r10
ram:0000a502  add r17,r10
ram:0000a504  ld.hu 0x0[r10],r16
ram:0000a508  not r16,r14
ram:0000a50a  mov r14,r12
ram:0000a50c  and r13,r12
ram:0000a50e  mov r29,r10
ram:0000a510  shl 0x1,r10
ram:0000a512  mov r10,r11
ram:0000a514  mov r11,r16
ram:0000a516  shl 0x1,r16
ram:0000a518  mov r16,r17
ram:0000a51a  mov 0x1083856,r13
ram:0000a520  mov r17,r14
ram:0000a522  add r13,r14
ram:0000a524  ld.hu 0x0[r14],r11
ram:0000a528  mov r11,r10
ram:0000a52a  or r12,r10
ram:0000a52c  mov r10,r17
ram:0000a52e  zxh r17
ram:0000a530  st.h r17,0x0[r15]
ram:0000a534  andi 0x20,r9,r16
ram:0000a538  cmp r0,r16
ram:0000a53a  bne 0x0000a540
ram:0000a53c  ei
ram:0000a540  LAB_ram_0000a540: jarl 0x0000a30c,lp
ram:0000a544  mov r10,r9
ram:0000a546  di
ram:0000a54a  mov 0xbb0c8,r14
ram:0000a550  addi 0x8,r14,r15
ram:0000a554  ld.w 0x0[r15],r13
ram:0000a558  mov 0xbb0c8,r11
ram:0000a55e  addi 0x8,r11,r12
ram:0000a562  ld.w 0x0[r12],r10
ram:0000a566  ld.hu 0x0[r10],r17
ram:0000a56a  mov 0xbb0c8,r15
ram:0000a570  addi 0x8,r15,r16
ram:0000a574  mov r29,r12
ram:0000a576  shl 0x1,r12
ram:0000a578  mov r12,r14
ram:0000a57a  movea 0x4,r16,r10
ram:0000a57e  mov r14,r11
ram:0000a580  add r10,r11
ram:0000a582  ld.hu 0x0[r11],r16
ram:0000a586  not r16,r15
ram:0000a588  mov r15,r14
ram:0000a58a  and r17,r14
ram:0000a58c  mov 0x1083856,r11
ram:0000a592  addi 0x2,r11,r12
ram:0000a596  mov r29,r17
ram:0000a598  shl 0x1,r17
ram:0000a59a  mov r17,r10
ram:0000a59c  mov r10,r15
ram:0000a59e  shl 0x1,r15
ram:0000a5a0  mov r15,r16
ram:0000a5a2  mov r16,r11
ram:0000a5a4  add r12,r11
ram:0000a5a6  ld.hu 0x0[r11],r10
ram:0000a5aa  mov r10,r17
ram:0000a5ac  or r14,r17
ram:0000a5ae  mov r17,r16
ram:0000a5b0  zxh r16
ram:0000a5b2  st.h r16,0x0[r13]
ram:0000a5b6  andi 0x20,r9,r15
ram:0000a5ba  cmp r0,r15
ram:0000a5bc  bne 0x0000a5c2
ram:0000a5be  ei
ram:0000a5c2  LAB_ram_0000a5c2: ld.w 0x4[sp],lp
ram:0000a5c6  ld.w 0x0[sp],r29
ram:0000a5ca  add 0x8,sp
ram:0000a5cc  jmp [lp]
*/
