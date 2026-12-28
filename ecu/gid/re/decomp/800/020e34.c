// FUN_ram_00020e34 @ ram:00020e34  (340 bytes)

void FUN_ram_00020e34(short param_1,int param_2)

{
  bool bVar1;
  
  if (DAT_ram_010034a8 == 10) {
    FUN_ram_00021af0(4);
  }
  else if (DAT_ram_010034a8 == 0xd) {
    if (DAT_ram_010034a4 == 2) {
      bVar1 = false;
      if ((DAT_ram_010027f4 == 0) && (DAT_ram_010027f8 == 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        DAT_ram_010034b8 = 0xdc;
        DAT_ram_010034a8 = 3;
        DAT_ram_010034b0 = param_2;
        DAT_ram_010034b4 = param_1;
      }
      else if (((param_2 == DAT_ram_010027f4) && (param_1 == DAT_ram_010027f8)) &&
              (DAT_ram_010034c3 == '\0')) {
        FUN_ram_000221b6();
        DAT_ram_010034a8 = 0xd;
        DAT_ram_010034ac = 2;
        DAT_ram_010034a4 = 2;
      }
      else {
        FUN_ram_00021af0(4);
        if (DAT_ram_010034c3 == '\0') {
          FUN_ram_0002202e();
        }
        DAT_ram_010034a8 = 0xd;
        DAT_ram_010034ac = 2;
        DAT_ram_010034a4 = 2;
      }
    }
    else if (((DAT_ram_010034a4 == 0xc) && (FUN_ram_00021af0(4), DAT_ram_010034c3 == '\0')) &&
            ((param_2 != DAT_ram_010027f4 || (param_1 != DAT_ram_010027f8)))) {
      FUN_ram_0002202e();
    }
  }
  return;
}


/* ---- disassembly ----
ram:00020e34  add -0xc,sp
ram:00020e36  st.w lp,0x8[sp]
ram:00020e3a  st.w r28,0x4[sp]
ram:00020e3e  st.w r29,0x0[sp]
ram:00020e42  mov r6,r29
ram:00020e44  zxh r29
ram:00020e46  mov r7,r28
ram:00020e48  movhi 0x100,r0,r10
ram:00020e4c  ld.w 0x34a8[r10],r10
ram:00020e50  cmp 0xa,r10
ram:00020e52  be 0x00020e5c
ram:00020e54  cmp 0xd,r10
ram:00020e56  be 0x00020e66
ram:00020e58  jr 0x00020f78
ram:00020e5c  LAB_ram_00020e5c: mov 0x4,r6
ram:00020e5e  jarl 0x00021af0,lp
ram:00020e62  jr 0x00020f78
ram:00020e66  LAB_ram_00020e66: movhi 0x100,r0,r10
ram:00020e6a  ld.w 0x34a4[r10],r10
ram:00020e6e  cmp 0x2,r10
ram:00020e70  be 0x00020eac
ram:00020e72  cmp 0xc,r10
ram:00020e74  be 0x00020e7a
ram:00020e76  jr 0x00020f78
ram:00020e7a  LAB_ram_00020e7a: mov 0x4,r6
ram:00020e7c  jarl 0x00021af0,lp
ram:00020e80  movhi 0x100,r0,r17
ram:00020e84  ld.bu 0x34c3[r17],r17
ram:00020e88  cmp r0,r17
ram:00020e8a  bne 0x00020f78
ram:00020e8c  movhi 0x100,r0,r16
ram:00020e90  ld.w 0x27f4[r16],r16
ram:00020e94  cmp r16,r28
ram:00020e96  bne 0x00020ea6
ram:00020e98  mov r29,r15
ram:00020e9a  movhi 0x100,r0,r14
ram:00020e9e  ld.hu 0x27f8[r14],r14
ram:00020ea2  cmp r14,r15
ram:00020ea4  be 0x00020f78
ram:00020ea6  LAB_ram_00020ea6: jarl 0x0002202e,lp
ram:00020eaa  br 0x00020f78
ram:00020eac  LAB_ram_00020eac: mov 0x0,r10
ram:00020eae  movhi 0x100,r0,r13
ram:00020eb2  ld.w 0x27f4[r13],r13
ram:00020eb6  cmp r0,r13
ram:00020eb8  bne 0x00020ec8
ram:00020eba  movhi 0x100,r0,r12
ram:00020ebe  ld.hu 0x27f8[r12],r12
ram:00020ec2  cmp r0,r12
ram:00020ec4  bne 0x00020ec8
ram:00020ec6  mov 0x1,r10
ram:00020ec8  LAB_ram_00020ec8: mov r10,r11
ram:00020eca  zxb r11
ram:00020ecc  mov r11,r10
ram:00020ece  cmp r0,r10
ram:00020ed0  be 0x00020efa
ram:00020ed2  movhi 0x100,r0,r1
ram:00020ed6  st.w r28,0x34b0[r1]
ram:00020eda  movhi 0x100,r0,r1
ram:00020ede  st.h r29,0x34b4[r1]
ram:00020ee2  movea 0xdc,r0,r17
ram:00020ee6  movhi 0x100,r0,r1
ram:00020eea  st.h r17,0x34b8[r1]
ram:00020eee  mov 0x3,r16
ram:00020ef0  movhi 0x100,r0,r1
ram:00020ef4  st.w r16,0x34a8[r1]
ram:00020ef8  br 0x00020f78
ram:00020efa  LAB_ram_00020efa: movhi 0x100,r0,r15
ram:00020efe  ld.w 0x27f4[r15],r15
ram:00020f02  cmp r15,r28
ram:00020f04  bne 0x00020f44
ram:00020f06  mov r29,r14
ram:00020f08  movhi 0x100,r0,r13
ram:00020f0c  ld.hu 0x27f8[r13],r13
ram:00020f10  cmp r13,r14
ram:00020f12  bne 0x00020f44
ram:00020f14  movhi 0x100,r0,r12
ram:00020f18  ld.bu 0x34c3[r12],r12
ram:00020f1c  cmp r0,r12
ram:00020f1e  bne 0x00020f44
ram:00020f20  jarl 0x000221b6,lp
ram:00020f24  mov 0xd,r11
ram:00020f26  movhi 0x100,r0,r1
ram:00020f2a  st.w r11,0x34a8[r1]
ram:00020f2e  mov 0x2,r10
ram:00020f30  movhi 0x100,r0,r1
ram:00020f34  st.w r10,0x34ac[r1]
ram:00020f38  mov 0x2,r17
ram:00020f3a  movhi 0x100,r0,r1
ram:00020f3e  st.w r17,0x34a4[r1]
ram:00020f42  br 0x00020f78
ram:00020f44  LAB_ram_00020f44: mov 0x4,r6
ram:00020f46  jarl 0x00021af0,lp
ram:00020f4a  movhi 0x100,r0,r16
ram:00020f4e  ld.bu 0x34c3[r16],r16
ram:00020f52  cmp r0,r16
ram:00020f54  bne 0x00020f5a
ram:00020f56  jarl 0x0002202e,lp
ram:00020f5a  LAB_ram_00020f5a: mov 0xd,r15
ram:00020f5c  movhi 0x100,r0,r1
ram:00020f60  st.w r15,0x34a8[r1]
ram:00020f64  mov 0x2,r14
ram:00020f66  movhi 0x100,r0,r1
ram:00020f6a  st.w r14,0x34ac[r1]
ram:00020f6e  mov 0x2,r13
ram:00020f70  movhi 0x100,r0,r1
ram:00020f74  st.w r13,0x34a4[r1]
ram:00020f78  LAB_ram_00020f78: ld.w 0x8[sp],lp
ram:00020f7c  ld.w 0x0[sp],r29
ram:00020f80  ld.w 0x4[sp],r28
ram:00020f84  add 0xc,sp
ram:00020f86  jmp [lp]
*/
