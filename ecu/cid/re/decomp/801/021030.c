// theft_020f88 @ ram:00021030  (94 bytes)

/* Theft protection, not analysed */

void theft_020f88(char param_1)

{
  if (DAT_ram_01083c94 == 3) {
    if (param_1 == '\x04') {
      DAT_ram_01083c94 = 0xd;
      DAT_ram_01083c98 = 2;
      DAT_ram_01083c90 = 2;
    }
  }
  else if ((DAT_ram_01083c94 == 4) && (param_1 == '\x06')) {
    DAT_ram_01083c94 = 0xd;
    DAT_ram_01083c98 = 2;
    DAT_ram_01083c90 = 2;
  }
  return;
}


/* ---- disassembly ----
ram:00021030  zxb r6
ram:00021032  movhi 0x108,r0,r10
ram:00021036  ld.w 0x3c94[r10],r10
ram:0002103a  cmp 0x3,r10
ram:0002103c  be 0x00021068
ram:0002103e  cmp 0x4,r10
ram:00021040  bne 0x0002108c
ram:00021042  mov r6,r17
ram:00021044  cmp 0x6,r17
ram:00021046  bne 0x0002108c
ram:00021048  mov 0xd,r16
ram:0002104a  movhi 0x108,r0,r1
ram:0002104e  st.w r16,0x3c94[r1]
ram:00021052  mov 0x2,r15
ram:00021054  movhi 0x108,r0,r1
ram:00021058  st.w r15,0x3c98[r1]
ram:0002105c  mov 0x2,r14
ram:0002105e  movhi 0x108,r0,r1
ram:00021062  st.w r14,0x3c90[r1]
ram:00021066  br 0x0002108c
ram:00021068  LAB_ram_00021068: mov r6,r13
ram:0002106a  cmp 0x4,r13
ram:0002106c  bne 0x0002108c
ram:0002106e  mov 0xd,r12
ram:00021070  movhi 0x108,r0,r1
ram:00021074  st.w r12,0x3c94[r1]
ram:00021078  mov 0x2,r11
ram:0002107a  movhi 0x108,r0,r1
ram:0002107e  st.w r11,0x3c98[r1]
ram:00021082  mov 0x2,r10
ram:00021084  movhi 0x108,r0,r1
ram:00021088  st.w r10,0x3c90[r1]
ram:0002108c  LAB_ram_0002108c: jmp [lp]
*/
