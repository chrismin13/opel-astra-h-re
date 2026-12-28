// FUN_ram_0006ea8c @ ram:0006ea8c  (246 bytes)

undefined * FUN_ram_0006ea8c(ushort param_1)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  
  bVar1 = false;
  puVar2 = (undefined *)0x0;
  if (param_1 < 0x1001) {
    uVar3 = 0;
    while ((uVar3 < 0xb && (!bVar1))) {
      if ((&DAT_ram_01029dd0)[uVar3 * 5] == 0) {
        (&DAT_ram_01029dd0)[uVar3 * 5] = 1;
        (&DAT_ram_01029dcc)[uVar3 * 10] = 0x1000;
        puVar2 = &DAT_ram_01029dc8 + uVar3 * 0x14;
        bVar1 = true;
        DAT_ram_01029dc6 = DAT_ram_01029dc6 + 1;
        if (DAT_ram_01029dc7 < DAT_ram_01029dc6) {
          DAT_ram_01029dc7 = DAT_ram_01029dc6;
          FUN_ram_0002ed06(DAT_ram_01029db0,8);
          log_printf("Number of allocated buffers (high score!): %d",DAT_ram_01029dc7);
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    }
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0006ea8c  add -0x10,sp
ram:0006ea8e  st.w lp,0xc[sp]
ram:0006ea92  st.w r27,0x8[sp]
ram:0006ea96  st.w r28,0x4[sp]
ram:0006ea9a  st.w r29,0x0[sp]
ram:0006ea9e  zxh r6
ram:0006eaa0  mov 0x0,r27
ram:0006eaa2  mov 0x0,r28
ram:0006eaa4  mov r6,r17
ram:0006eaa6  addi -0x1001,r17,r0
ram:0006eaaa  bc 0x0006eb68
ram:0006eaac  mov 0x0,r29
ram:0006eaae  br 0x0006eb5a
ram:0006eab0  LAB_ram_0006eab0: mulhi 0x14,r29,r16
ram:0006eab4  mov 0x1029dc8,r14
ram:0006eaba  mov r16,r15
ram:0006eabc  add r14,r15
ram:0006eabe  ld.w 0x8[r15],r13
ram:0006eac2  cmp r0,r13
ram:0006eac4  bne 0x0006eb56
ram:0006eac6  mulhi 0x14,r29,r12
ram:0006eaca  mov 0x1029dc8,r10
ram:0006ead0  mov r12,r11
ram:0006ead2  add r10,r11
ram:0006ead4  mov 0x1,r17
ram:0006ead6  st.w r17,0x8[r11]
ram:0006eada  mulhi 0x14,r29,r16
ram:0006eade  mov 0x1029dc8,r14
ram:0006eae4  mov r16,r15
ram:0006eae6  add r14,r15
ram:0006eae8  movea 0x1000,r0,r13
ram:0006eaec  st.h r13,0x4[r15]
ram:0006eaf0  mulhi 0x14,r29,r12
ram:0006eaf4  mov 0x1029dc8,r11
ram:0006eafa  mov r12,r28
ram:0006eafc  add r11,r28
ram:0006eafe  mov 0x1,r27
ram:0006eb00  mov 0x1029dc6,r11
ram:0006eb06  ld.bu 0x0[r11],r10
ram:0006eb0a  add 0x1,r10
ram:0006eb0c  st.b r10,0x0[r11]
ram:0006eb10  movhi 0x103,r0,r17
ram:0006eb14  ld.bu -0x623a[r17],r17
ram:0006eb18  movhi 0x103,r0,r16
ram:0006eb1c  ld.bu -0x6239[r16],r16
ram:0006eb20  cmp r16,r17
ram:0006eb22  bnh 0x0006eb56
ram:0006eb24  movhi 0x103,r0,r15
ram:0006eb28  ld.bu -0x623a[r15],r15
ram:0006eb2c  movhi 0x103,r0,r1
ram:0006eb30  st.b r15,-0x6239[r1]
ram:0006eb34  movhi 0x103,r0,r6
ram:0006eb38  ld.w -0x6250[r6],r6
ram:0006eb3c  mov 0x8,r7
ram:0006eb3e  jarl 0x0002ed06,lp
ram:0006eb42  movhi 0x103,r0,r14
ram:0006eb46  ld.bu -0x6239[r14],r14
ram:0006eb4a  mov r14,r7
ram:0006eb4c  mov 0xd2e52,r6
ram:0006eb52  jarl 0x0002ed62,lp
ram:0006eb56  LAB_ram_0006eb56: add 0x1,r29
ram:0006eb58  zxb r29
ram:0006eb5a  LAB_ram_0006eb5a: mov r29,r13
ram:0006eb5c  cmp 0xb,r13
ram:0006eb5e  bc 0x0006eb62
ram:0006eb60  br 0x0006eb68
ram:0006eb62  LAB_ram_0006eb62: mov r27,r12
ram:0006eb64  cmp r0,r12
ram:0006eb66  be 0x0006eab0
ram:0006eb68  LAB_ram_0006eb68: mov r28,r11
ram:0006eb6a  mov r11,r10
ram:0006eb6c  ld.w 0xc[sp],lp
ram:0006eb70  ld.w 0x0[sp],r29
ram:0006eb74  ld.w 0x4[sp],r28
ram:0006eb78  ld.w 0x8[sp],r27
ram:0006eb7c  addi 0x10,sp,sp
ram:0006eb80  jmp [lp]
*/
