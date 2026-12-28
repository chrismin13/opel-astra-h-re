// FUN_ram_00011ec0 @ ram:00011ec0  (134 bytes)

undefined4 FUN_ram_00011ec0(uint param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 & 0xffff) < 0x18) {
    iVar2 = (int)(param_1 & 0xffff) >> 3;
    if (param_2 == '\x01') {
      (&DAT_ram_010459fd)[iVar2] = (&DAT_ram_010459fd)[iVar2] | (&DAT_ram_000c0a4e)[param_1 & 7];
    }
    else {
      (&DAT_ram_010459fd)[iVar2] = (&DAT_ram_010459fd)[iVar2] & ~(&DAT_ram_000c0a4e)[param_1 & 7];
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffd;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00011ec0  zxh r6
ram:00011ec2  zxb r7
ram:00011ec4  mov r6,r17
ram:00011ec6  addi -0x18,r17,r0
ram:00011eca  bnc 0x00011ed0
ram:00011ecc  mov -0x3,r11
ram:00011ece  br 0x00011f42
ram:00011ed0  LAB_ram_00011ed0: mov r7,r16
ram:00011ed2  cmp 0x1,r16
ram:00011ed4  bne 0x00011f08
ram:00011ed6  mov r6,r15
ram:00011ed8  andi 0x7,r15,r14
ram:00011edc  mov 0xc0a4e,r12
ram:00011ee2  mov r14,r13
ram:00011ee4  add r12,r13
ram:00011ee6  ld.bu 0x0[r13],r11
ram:00011eea  mov r11,r10
ram:00011eec  mov r6,r17
ram:00011eee  mov r17,r16
ram:00011ef0  sar 0x3,r16
ram:00011ef2  mov 0x10459fd,r14
ram:00011ef8  mov r16,r15
ram:00011efa  add r14,r15
ram:00011efc  ld.bu 0x0[r15],r13
ram:00011f00  or r10,r13
ram:00011f02  st.b r13,0x0[r15]
ram:00011f06  br 0x00011f40
ram:00011f08  LAB_ram_00011f08: mov r6,r12
ram:00011f0a  andi 0x7,r12,r11
ram:00011f0e  mov 0xc0a4e,r17
ram:00011f14  mov r11,r10
ram:00011f16  add r17,r10
ram:00011f18  ld.bu 0x0[r10],r16
ram:00011f1c  not r16,r15
ram:00011f1e  mov r15,r14
ram:00011f20  zxb r14
ram:00011f22  mov r14,r13
ram:00011f24  mov r13,r12
ram:00011f26  mov r6,r11
ram:00011f28  mov r11,r10
ram:00011f2a  sar 0x3,r10
ram:00011f2c  mov 0x10459fd,r16
ram:00011f32  mov r10,r17
ram:00011f34  add r16,r17
ram:00011f36  ld.bu 0x0[r17],r15
ram:00011f3a  and r12,r15
ram:00011f3c  st.b r15,0x0[r17]
ram:00011f40  LAB_ram_00011f40: mov 0x0,r11
ram:00011f42  LAB_ram_00011f42: mov r11,r10
ram:00011f44  jmp [lp]
*/
