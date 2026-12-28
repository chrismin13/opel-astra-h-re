// FUN_ram_0000cc38 @ ram:0000cc38  (144 bytes)

void FUN_ram_0000cc38(int param_1)

{
  if (((&DAT_ram_01003081)[param_1 * 4] & 0x20) != 0) {
    *(undefined2 *)(&DAT_ram_0100309c + param_1 * 2) =
         *(undefined2 *)(&DAT_ram_000c2350 + param_1 * 2);
    FUN_ram_000240a0(param_1);
    FUN_ram_0000c25c(param_1);
    (&DAT_ram_01003080)[param_1 * 4] = (&DAT_ram_01003080)[param_1 * 4] & 0xdf;
    FUN_ram_0000c1ac(param_1);
    (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] & 0xdf;
  }
  return;
}


/* ---- disassembly ----
ram:0000cc38  add -0x8,sp
ram:0000cc3a  st.w lp,0x4[sp]
ram:0000cc3e  st.w r29,0x0[sp]
ram:0000cc42  mov r6,r29
ram:0000cc44  mov r29,r16
ram:0000cc46  shl 0x2,r16
ram:0000cc48  mov r16,r17
ram:0000cc4a  mov 0x1003080,r14
ram:0000cc50  mov r17,r15
ram:0000cc52  add r14,r15
ram:0000cc54  tst1 0x5,0x1[r15]
ram:0000cc58  be 0x0000ccbc
ram:0000cc5a  mov r29,r12
ram:0000cc5c  shl 0x1,r12
ram:0000cc5e  mov r12,r13
ram:0000cc60  mov 0x100309c,r10
ram:0000cc66  mov r13,r11
ram:0000cc68  add r10,r11
ram:0000cc6a  mov r29,r16
ram:0000cc6c  shl 0x1,r16
ram:0000cc6e  mov r16,r17
ram:0000cc70  mov 0xc2350,r14
ram:0000cc76  mov r17,r15
ram:0000cc78  add r14,r15
ram:0000cc7a  ld.hu 0x0[r15],r13
ram:0000cc7e  st.h r13,0x0[r11]
ram:0000cc82  mov r29,r6
ram:0000cc84  jarl 0x000240a0,lp
ram:0000cc88  mov r29,r6
ram:0000cc8a  jarl 0x0000c25c,lp
ram:0000cc8e  mov r29,r11
ram:0000cc90  shl 0x2,r11
ram:0000cc92  mov r11,r12
ram:0000cc94  mov 0x1003080,r17
ram:0000cc9a  mov r12,r10
ram:0000cc9c  add r17,r10
ram:0000cc9e  clr1 0x5,0x0[r10]
ram:0000cca2  mov r29,r6
ram:0000cca4  jarl 0x0000c1ac,lp
ram:0000cca8  mov r29,r15
ram:0000ccaa  shl 0x2,r15
ram:0000ccac  mov r15,r16
ram:0000ccae  mov 0x1003080,r13
ram:0000ccb4  mov r16,r14
ram:0000ccb6  add r13,r14
ram:0000ccb8  clr1 0x5,0x1[r14]
ram:0000ccbc  LAB_ram_0000ccbc: ld.w 0x4[sp],lp
ram:0000ccc0  ld.w 0x0[sp],r29
ram:0000ccc4  add 0x8,sp
ram:0000ccc6  jmp [lp]
*/
