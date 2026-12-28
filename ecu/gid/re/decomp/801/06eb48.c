// FUN_ram_0006eb48 @ ram:0006eb48  (246 bytes)

undefined * FUN_ram_0006eb48(ushort param_1)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  
  bVar1 = false;
  puVar2 = (undefined *)0x0;
  if (param_1 < 0x1001) {
    uVar3 = 0;
    while ((uVar3 < 0xb && (!bVar1))) {
      if ((&DAT_ram_01029efc)[uVar3 * 5] == 0) {
        (&DAT_ram_01029efc)[uVar3 * 5] = 1;
        (&DAT_ram_01029ef8)[uVar3 * 10] = 0x1000;
        puVar2 = &DAT_ram_01029ef4 + uVar3 * 0x14;
        bVar1 = true;
        DAT_ram_01029ef2 = DAT_ram_01029ef2 + 1;
        if (DAT_ram_01029ef3 < DAT_ram_01029ef2) {
          DAT_ram_01029ef3 = DAT_ram_01029ef2;
          FUN_ram_0002ea64(DAT_ram_01029edc,8);
          log_printf("Number of allocated buffers (high score!): %d",DAT_ram_01029ef3);
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    }
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0006eb48  add -0x10,sp
ram:0006eb4a  st.w lp,0xc[sp]
ram:0006eb4e  st.w r27,0x8[sp]
ram:0006eb52  st.w r28,0x4[sp]
ram:0006eb56  st.w r29,0x0[sp]
ram:0006eb5a  zxh r6
ram:0006eb5c  mov 0x0,r27
ram:0006eb5e  mov 0x0,r28
ram:0006eb60  mov r6,r17
ram:0006eb62  addi -0x1001,r17,r0
ram:0006eb66  bc 0x0006ec24
ram:0006eb68  mov 0x0,r29
ram:0006eb6a  br 0x0006ec16
ram:0006eb6c  LAB_ram_0006eb6c: mulhi 0x14,r29,r16
ram:0006eb70  mov 0x1029ef4,r14
ram:0006eb76  mov r16,r15
ram:0006eb78  add r14,r15
ram:0006eb7a  ld.w 0x8[r15],r13
ram:0006eb7e  cmp r0,r13
ram:0006eb80  bne 0x0006ec12
ram:0006eb82  mulhi 0x14,r29,r12
ram:0006eb86  mov 0x1029ef4,r10
ram:0006eb8c  mov r12,r11
ram:0006eb8e  add r10,r11
ram:0006eb90  mov 0x1,r17
ram:0006eb92  st.w r17,0x8[r11]
ram:0006eb96  mulhi 0x14,r29,r16
ram:0006eb9a  mov 0x1029ef4,r14
ram:0006eba0  mov r16,r15
ram:0006eba2  add r14,r15
ram:0006eba4  movea 0x1000,r0,r13
ram:0006eba8  st.h r13,0x4[r15]
ram:0006ebac  mulhi 0x14,r29,r12
ram:0006ebb0  mov 0x1029ef4,r11
ram:0006ebb6  mov r12,r28
ram:0006ebb8  add r11,r28
ram:0006ebba  mov 0x1,r27
ram:0006ebbc  mov 0x1029ef2,r11
ram:0006ebc2  ld.bu 0x0[r11],r10
ram:0006ebc6  add 0x1,r10
ram:0006ebc8  st.b r10,0x0[r11]
ram:0006ebcc  movhi 0x103,r0,r17
ram:0006ebd0  ld.bu -0x610e[r17],r17
ram:0006ebd4  movhi 0x103,r0,r16
ram:0006ebd8  ld.bu -0x610d[r16],r16
ram:0006ebdc  cmp r16,r17
ram:0006ebde  bnh 0x0006ec12
ram:0006ebe0  movhi 0x103,r0,r15
ram:0006ebe4  ld.bu -0x610e[r15],r15
ram:0006ebe8  movhi 0x103,r0,r1
ram:0006ebec  st.b r15,-0x610d[r1]
ram:0006ebf0  movhi 0x103,r0,r6
ram:0006ebf4  ld.w -0x6124[r6],r6
ram:0006ebf8  mov 0x8,r7
ram:0006ebfa  jarl 0x0002ea64,lp
ram:0006ebfe  movhi 0x103,r0,r14
ram:0006ec02  ld.bu -0x610d[r14],r14
ram:0006ec06  mov r14,r7
ram:0006ec08  mov 0xd3f5a,r6
ram:0006ec0e  jarl 0x0002eac0,lp
ram:0006ec12  LAB_ram_0006ec12: add 0x1,r29
ram:0006ec14  zxb r29
ram:0006ec16  LAB_ram_0006ec16: mov r29,r13
ram:0006ec18  cmp 0xb,r13
ram:0006ec1a  bc 0x0006ec1e
ram:0006ec1c  br 0x0006ec24
ram:0006ec1e  LAB_ram_0006ec1e: mov r27,r12
ram:0006ec20  cmp r0,r12
ram:0006ec22  be 0x0006eb6c
ram:0006ec24  LAB_ram_0006ec24: mov r28,r11
ram:0006ec26  mov r11,r10
ram:0006ec28  ld.w 0xc[sp],lp
ram:0006ec2c  ld.w 0x0[sp],r29
ram:0006ec30  ld.w 0x4[sp],r28
ram:0006ec34  ld.w 0x8[sp],r27
ram:0006ec38  addi 0x10,sp,sp
ram:0006ec3c  jmp [lp]
*/
