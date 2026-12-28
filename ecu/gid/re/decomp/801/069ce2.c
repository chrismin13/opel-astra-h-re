// FUN_ram_00069ce2 @ ram:00069ce2  (602 bytes)

void FUN_ram_00069ce2(undefined4 param_1,undefined4 param_2,short param_3,byte param_4,
                     undefined1 param_5,uint param_6,uint param_7)

{
  undefined2 uVar1;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar2;
  
  uVar1 = (undefined2)param_2;
  uVar2 = (undefined2)param_1;
  uVar3 = (ushort)((uint)param_2 >> 0x10);
  uVar4 = (ushort)((uint)param_1 >> 0x10);
  if (param_4 == 0) {
    DAT_ram_fffff082 = uVar3 & 0xfff;
    DAT_ram_fffff086 = uVar4 & 0xfff;
    DAT_ram_fffff0d0 = (ushort)((param_7 & 0xff) << 4) | (ushort)((param_6 & 0xff) << 6);
    DAT_ram_fffff840 = param_5;
    DAT_ram_fffff0c0 = param_3 + -1;
    DAT_ram_01029d88 = DAT_ram_fffff0e0;
    DAT_ram_fffff0e0 = 1;
    DAT_ram_fffff080 = uVar1;
    DAT_ram_fffff084 = uVar2;
  }
  else if (param_4 == 1) {
    DAT_ram_fffff08a = uVar3 & 0xfff;
    DAT_ram_fffff08e = uVar4 & 0xfff;
    DAT_ram_fffff0d2 = (ushort)((param_7 & 0xff) << 4) | (ushort)((param_6 & 0xff) << 6);
    DAT_ram_fffff842 = param_5;
    DAT_ram_fffff0c2 = param_3 + -1;
    DAT_ram_01029d88 = DAT_ram_fffff0e2;
    DAT_ram_fffff0e2 = 1;
    DAT_ram_fffff088 = uVar1;
    DAT_ram_fffff08c = uVar2;
  }
  else if (param_4 < 3) {
    DAT_ram_fffff092 = uVar3 & 0xfff;
    DAT_ram_fffff096 = uVar4 & 0xfff;
    DAT_ram_fffff0d4 = (ushort)((param_7 & 0xff) << 4) | (ushort)((param_6 & 0xff) << 6);
    DAT_ram_fffff844 = param_5;
    DAT_ram_fffff0c4 = param_3 + -1;
    DAT_ram_01029d88 = DAT_ram_fffff0e4;
    DAT_ram_fffff0e4 = 1;
    DAT_ram_fffff090 = uVar1;
    DAT_ram_fffff094 = uVar2;
  }
  else if (param_4 == 3) {
    DAT_ram_fffff09a = uVar3 & 0xfff;
    DAT_ram_fffff09e = uVar4 & 0xfff;
    DAT_ram_fffff0d6 = (ushort)((param_7 & 0xff) << 4) | (ushort)((param_6 & 0xff) << 6);
    DAT_ram_fffff846 = param_5;
    DAT_ram_fffff0c6 = param_3 + -1;
    DAT_ram_01029d88 = DAT_ram_fffff0e6;
    DAT_ram_fffff0e6 = 1;
    DAT_ram_fffff098 = uVar1;
    DAT_ram_fffff09c = uVar2;
  }
  return;
}


/* ---- disassembly ----
ram:00069ce2  add -0xc,sp
ram:00069ce4  st.w r27,0x8[sp]
ram:00069ce8  st.w r28,0x4[sp]
ram:00069cec  st.w r29,0x0[sp]
ram:00069cf0  zxh r8
ram:00069cf2  zxb r9
ram:00069cf4  ld.w 0xc[sp],r29
ram:00069cf8  ld.w 0x10[sp],r28
ram:00069cfc  ld.w 0x14[sp],r27
ram:00069d00  mov r9,r10
ram:00069d02  cmp 0x1,r10
ram:00069d04  bc 0x00069d1a
ram:00069d06  be 0x00069da0
ram:00069d08  cmp 0x3,r10
ram:00069d0a  bnc 0x00069d10
ram:00069d0c  jr 0x00069e26
ram:00069d10  LAB_ram_00069d10: bne 0x00069d16
ram:00069d12  jr 0x00069eaa
ram:00069d16  LAB_ram_00069d16: jr 0x00069f2c
ram:00069d1a  LAB_ram_00069d1a: mov r7,r17
ram:00069d1c  shr 0x10,r17
ram:00069d1e  andi 0xfff,r17,r16
ram:00069d22  mov r16,r15
ram:00069d24  zxh r15
ram:00069d26  st.h r15,-0xf7e[r0]
ram:00069d2a  andi 0xffff,r7,r14
ram:00069d2e  mov r14,r13
ram:00069d30  zxh r13
ram:00069d32  st.h r13,-0xf80[r0]
ram:00069d36  mov r6,r12
ram:00069d38  shr 0x10,r12
ram:00069d3a  andi 0xfff,r12,r11
ram:00069d3e  mov r11,r10
ram:00069d40  zxh r10
ram:00069d42  st.h r10,-0xf7a[r0]
ram:00069d46  andi 0xffff,r6,r17
ram:00069d4a  mov r17,r16
ram:00069d4c  zxh r16
ram:00069d4e  st.h r16,-0xf7c[r0]
ram:00069d52  mov r28,r15
ram:00069d54  zxb r15
ram:00069d56  mov r15,r14
ram:00069d58  mov r14,r13
ram:00069d5a  shl 0x6,r13
ram:00069d5c  mov r27,r12
ram:00069d5e  zxb r12
ram:00069d60  mov r12,r11
ram:00069d62  mov r11,r10
ram:00069d64  shl 0x4,r10
ram:00069d66  mov r10,r17
ram:00069d68  or r13,r17
ram:00069d6a  mov r17,r16
ram:00069d6c  zxh r16
ram:00069d6e  st.h r16,-0xf30[r0]
ram:00069d72  mov r29,r15
ram:00069d74  mov r15,r14
ram:00069d76  zxb r14
ram:00069d78  st.b r14,-0x7c0[r0]
ram:00069d7c  mov r8,r13
ram:00069d7e  addi -0x1,r13,r12
ram:00069d82  mov r12,r11
ram:00069d84  zxh r11
ram:00069d86  st.h r11,-0xf40[r0]
ram:00069d8a  ld.bu -0xf20[r0],r10
ram:00069d8e  movhi 0x103,r0,r1
ram:00069d92  st.b r10,-0x6278[r1]
ram:00069d96  mov 0x1,r17
ram:00069d98  st.b r17,-0xf20[r0]
ram:00069d9c  jr 0x00069f2c
ram:00069da0  LAB_ram_00069da0: mov r7,r16
ram:00069da2  shr 0x10,r16
ram:00069da4  andi 0xfff,r16,r15
ram:00069da8  mov r15,r14
ram:00069daa  zxh r14
ram:00069dac  st.h r14,-0xf76[r0]
ram:00069db0  andi 0xffff,r7,r13
ram:00069db4  mov r13,r12
ram:00069db6  zxh r12
ram:00069db8  st.h r12,-0xf78[r0]
ram:00069dbc  mov r6,r11
ram:00069dbe  shr 0x10,r11
ram:00069dc0  andi 0xfff,r11,r10
ram:00069dc4  mov r10,r17
ram:00069dc6  zxh r17
ram:00069dc8  st.h r17,-0xf72[r0]
ram:00069dcc  andi 0xffff,r6,r16
ram:00069dd0  mov r16,r15
ram:00069dd2  zxh r15
ram:00069dd4  st.h r15,-0xf74[r0]
ram:00069dd8  mov r28,r14
ram:00069dda  zxb r14
ram:00069ddc  mov r14,r13
ram:00069dde  mov r13,r12
ram:00069de0  shl 0x6,r12
ram:00069de2  mov r27,r11
ram:00069de4  zxb r11
ram:00069de6  mov r11,r10
ram:00069de8  mov r10,r17
ram:00069dea  shl 0x4,r17
ram:00069dec  mov r17,r16
ram:00069dee  or r12,r16
ram:00069df0  mov r16,r15
ram:00069df2  zxh r15
ram:00069df4  st.h r15,-0xf2e[r0]
ram:00069df8  mov r29,r14
ram:00069dfa  mov r14,r13
ram:00069dfc  zxb r13
ram:00069dfe  st.b r13,-0x7be[r0]
ram:00069e02  mov r8,r12
ram:00069e04  addi -0x1,r12,r11
ram:00069e08  mov r11,r10
ram:00069e0a  zxh r10
ram:00069e0c  st.h r10,-0xf3e[r0]
ram:00069e10  ld.bu -0xf1e[r0],r17
ram:00069e14  movhi 0x103,r0,r1
ram:00069e18  st.b r17,-0x6278[r1]
ram:00069e1c  mov 0x1,r16
ram:00069e1e  st.b r16,-0xf1e[r0]
ram:00069e22  jr 0x00069f2c
ram:00069e26  LAB_ram_00069e26: mov r7,r15
ram:00069e28  shr 0x10,r15
ram:00069e2a  andi 0xfff,r15,r14
ram:00069e2e  mov r14,r13
ram:00069e30  zxh r13
ram:00069e32  st.h r13,-0xf6e[r0]
ram:00069e36  andi 0xffff,r7,r12
ram:00069e3a  mov r12,r11
ram:00069e3c  zxh r11
ram:00069e3e  st.h r11,-0xf70[r0]
ram:00069e42  mov r6,r10
ram:00069e44  shr 0x10,r10
ram:00069e46  andi 0xfff,r10,r17
ram:00069e4a  mov r17,r16
ram:00069e4c  zxh r16
ram:00069e4e  st.h r16,-0xf6a[r0]
ram:00069e52  andi 0xffff,r6,r15
ram:00069e56  mov r15,r14
ram:00069e58  zxh r14
ram:00069e5a  st.h r14,-0xf6c[r0]
ram:00069e5e  mov r28,r13
ram:00069e60  zxb r13
ram:00069e62  mov r13,r12
ram:00069e64  mov r12,r11
ram:00069e66  shl 0x6,r11
ram:00069e68  mov r27,r10
ram:00069e6a  zxb r10
ram:00069e6c  mov r10,r17
ram:00069e6e  mov r17,r16
ram:00069e70  shl 0x4,r16
ram:00069e72  mov r16,r15
ram:00069e74  or r11,r15
ram:00069e76  mov r15,r14
ram:00069e78  zxh r14
ram:00069e7a  st.h r14,-0xf2c[r0]
ram:00069e7e  mov r29,r13
ram:00069e80  mov r13,r12
ram:00069e82  zxb r12
ram:00069e84  st.b r12,-0x7bc[r0]
ram:00069e88  mov r8,r11
ram:00069e8a  addi -0x1,r11,r10
ram:00069e8e  mov r10,r17
ram:00069e90  zxh r17
ram:00069e92  st.h r17,-0xf3c[r0]
ram:00069e96  ld.bu -0xf1c[r0],r16
ram:00069e9a  movhi 0x103,r0,r1
ram:00069e9e  st.b r16,-0x6278[r1]
ram:00069ea2  mov 0x1,r15
ram:00069ea4  st.b r15,-0xf1c[r0]
ram:00069ea8  br 0x00069f2c
ram:00069eaa  LAB_ram_00069eaa: mov r7,r14
ram:00069eac  shr 0x10,r14
ram:00069eae  andi 0xfff,r14,r13
ram:00069eb2  mov r13,r12
ram:00069eb4  zxh r12
ram:00069eb6  st.h r12,-0xf66[r0]
ram:00069eba  andi 0xffff,r7,r11
ram:00069ebe  mov r11,r10
ram:00069ec0  zxh r10
ram:00069ec2  st.h r10,-0xf68[r0]
ram:00069ec6  mov r6,r17
ram:00069ec8  shr 0x10,r17
ram:00069eca  andi 0xfff,r17,r16
ram:00069ece  mov r16,r15
ram:00069ed0  zxh r15
ram:00069ed2  st.h r15,-0xf62[r0]
ram:00069ed6  andi 0xffff,r6,r14
ram:00069eda  mov r14,r13
ram:00069edc  zxh r13
ram:00069ede  st.h r13,-0xf64[r0]
ram:00069ee2  mov r28,r12
ram:00069ee4  zxb r12
ram:00069ee6  mov r12,r11
ram:00069ee8  mov r11,r10
ram:00069eea  shl 0x6,r10
ram:00069eec  mov r27,r17
ram:00069eee  zxb r17
ram:00069ef0  mov r17,r16
ram:00069ef2  mov r16,r15
ram:00069ef4  shl 0x4,r15
ram:00069ef6  mov r15,r14
ram:00069ef8  or r10,r14
ram:00069efa  mov r14,r13
ram:00069efc  zxh r13
ram:00069efe  st.h r13,-0xf2a[r0]
ram:00069f02  mov r29,r12
ram:00069f04  mov r12,r11
ram:00069f06  zxb r11
ram:00069f08  st.b r11,-0x7ba[r0]
ram:00069f0c  mov r8,r10
ram:00069f0e  addi -0x1,r10,r17
ram:00069f12  mov r17,r16
ram:00069f14  zxh r16
ram:00069f16  st.h r16,-0xf3a[r0]
ram:00069f1a  ld.bu -0xf1a[r0],r15
ram:00069f1e  movhi 0x103,r0,r1
ram:00069f22  st.b r15,-0x6278[r1]
ram:00069f26  mov 0x1,r14
ram:00069f28  st.b r14,-0xf1a[r0]
ram:00069f2c  LAB_ram_00069f2c: ld.w 0x0[sp],r29
ram:00069f30  ld.w 0x4[sp],r28
ram:00069f34  ld.w 0x8[sp],r27
ram:00069f38  add 0xc,sp
ram:00069f3a  jmp [lp]
*/
