// theft_020e34 @ ram:00020edc  (340 bytes)

/* Theft protection, not analysed */

void theft_020e34(short param_1,int param_2)

{
  bool bVar1;
  
  if (DAT_ram_01083c94 == 10) {
    theft_021af0(4);
  }
  else if (DAT_ram_01083c94 == 0xd) {
    if (DAT_ram_01083c90 == 2) {
      bVar1 = false;
      if ((DAT_ram_01082be0 == 0) && (DAT_ram_01082be4 == 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        DAT_ram_01083ca4 = 0xdc;
        DAT_ram_01083c94 = 3;
        DAT_ram_01083c9c = param_2;
        DAT_ram_01083ca0 = param_1;
      }
      else if (((param_2 == DAT_ram_01082be0) && (param_1 == DAT_ram_01082be4)) &&
              (DAT_ram_01083caf == '\0')) {
        theft_0221b6();
        DAT_ram_01083c94 = 0xd;
        DAT_ram_01083c98 = 2;
        DAT_ram_01083c90 = 2;
      }
      else {
        theft_021af0(4);
        if (DAT_ram_01083caf == '\0') {
          theft_02202e();
        }
        DAT_ram_01083c94 = 0xd;
        DAT_ram_01083c98 = 2;
        DAT_ram_01083c90 = 2;
      }
    }
    else if (((DAT_ram_01083c90 == 0xc) && (theft_021af0(4), DAT_ram_01083caf == '\0')) &&
            ((param_2 != DAT_ram_01082be0 || (param_1 != DAT_ram_01082be4)))) {
      theft_02202e();
    }
  }
  return;
}


/* ---- disassembly ----
ram:00020edc  add -0xc,sp
ram:00020ede  st.w lp,0x8[sp]
ram:00020ee2  st.w r28,0x4[sp]
ram:00020ee6  st.w r29,0x0[sp]
ram:00020eea  mov r6,r29
ram:00020eec  zxh r29
ram:00020eee  mov r7,r28
ram:00020ef0  movhi 0x108,r0,r10
ram:00020ef4  ld.w 0x3c94[r10],r10
ram:00020ef8  cmp 0xa,r10
ram:00020efa  be 0x00020f04
ram:00020efc  cmp 0xd,r10
ram:00020efe  be 0x00020f0e
ram:00020f00  jr 0x00021020
ram:00020f04  LAB_ram_00020f04: mov 0x4,r6
ram:00020f06  jarl 0x00021b98,lp
ram:00020f0a  jr 0x00021020
ram:00020f0e  LAB_ram_00020f0e: movhi 0x108,r0,r10
ram:00020f12  ld.w 0x3c90[r10],r10
ram:00020f16  cmp 0x2,r10
ram:00020f18  be 0x00020f54
ram:00020f1a  cmp 0xc,r10
ram:00020f1c  be 0x00020f22
ram:00020f1e  jr 0x00021020
ram:00020f22  LAB_ram_00020f22: mov 0x4,r6
ram:00020f24  jarl 0x00021b98,lp
ram:00020f28  movhi 0x108,r0,r17
ram:00020f2c  ld.bu 0x3caf[r17],r17
ram:00020f30  cmp r0,r17
ram:00020f32  bne 0x00021020
ram:00020f34  movhi 0x108,r0,r16
ram:00020f38  ld.w 0x2be0[r16],r16
ram:00020f3c  cmp r16,r28
ram:00020f3e  bne 0x00020f4e
ram:00020f40  mov r29,r15
ram:00020f42  movhi 0x108,r0,r14
ram:00020f46  ld.hu 0x2be4[r14],r14
ram:00020f4a  cmp r14,r15
ram:00020f4c  be 0x00021020
ram:00020f4e  LAB_ram_00020f4e: jarl 0x000220d6,lp
ram:00020f52  br 0x00021020
ram:00020f54  LAB_ram_00020f54: mov 0x0,r10
ram:00020f56  movhi 0x108,r0,r13
ram:00020f5a  ld.w 0x2be0[r13],r13
ram:00020f5e  cmp r0,r13
ram:00020f60  bne 0x00020f70
ram:00020f62  movhi 0x108,r0,r12
ram:00020f66  ld.hu 0x2be4[r12],r12
ram:00020f6a  cmp r0,r12
ram:00020f6c  bne 0x00020f70
ram:00020f6e  mov 0x1,r10
ram:00020f70  LAB_ram_00020f70: mov r10,r11
ram:00020f72  zxb r11
ram:00020f74  mov r11,r10
ram:00020f76  cmp r0,r10
ram:00020f78  be 0x00020fa2
ram:00020f7a  movhi 0x108,r0,r1
ram:00020f7e  st.w r28,0x3c9c[r1]
ram:00020f82  movhi 0x108,r0,r1
ram:00020f86  st.h r29,0x3ca0[r1]
ram:00020f8a  movea 0xdc,r0,r17
ram:00020f8e  movhi 0x108,r0,r1
ram:00020f92  st.h r17,0x3ca4[r1]
ram:00020f96  mov 0x3,r16
ram:00020f98  movhi 0x108,r0,r1
ram:00020f9c  st.w r16,0x3c94[r1]
ram:00020fa0  br 0x00021020
ram:00020fa2  LAB_ram_00020fa2: movhi 0x108,r0,r15
ram:00020fa6  ld.w 0x2be0[r15],r15
ram:00020faa  cmp r15,r28
ram:00020fac  bne 0x00020fec
ram:00020fae  mov r29,r14
ram:00020fb0  movhi 0x108,r0,r13
ram:00020fb4  ld.hu 0x2be4[r13],r13
ram:00020fb8  cmp r13,r14
ram:00020fba  bne 0x00020fec
ram:00020fbc  movhi 0x108,r0,r12
ram:00020fc0  ld.bu 0x3caf[r12],r12
ram:00020fc4  cmp r0,r12
ram:00020fc6  bne 0x00020fec
ram:00020fc8  jarl 0x0002225e,lp
ram:00020fcc  mov 0xd,r11
ram:00020fce  movhi 0x108,r0,r1
ram:00020fd2  st.w r11,0x3c94[r1]
ram:00020fd6  mov 0x2,r10
ram:00020fd8  movhi 0x108,r0,r1
ram:00020fdc  st.w r10,0x3c98[r1]
ram:00020fe0  mov 0x2,r17
ram:00020fe2  movhi 0x108,r0,r1
ram:00020fe6  st.w r17,0x3c90[r1]
ram:00020fea  br 0x00021020
ram:00020fec  LAB_ram_00020fec: mov 0x4,r6
ram:00020fee  jarl 0x00021b98,lp
ram:00020ff2  movhi 0x108,r0,r16
ram:00020ff6  ld.bu 0x3caf[r16],r16
ram:00020ffa  cmp r0,r16
ram:00020ffc  bne 0x00021002
ram:00020ffe  jarl 0x000220d6,lp
ram:00021002  LAB_ram_00021002: mov 0xd,r15
ram:00021004  movhi 0x108,r0,r1
ram:00021008  st.w r15,0x3c94[r1]
ram:0002100c  mov 0x2,r14
ram:0002100e  movhi 0x108,r0,r1
ram:00021012  st.w r14,0x3c98[r1]
ram:00021016  mov 0x2,r13
ram:00021018  movhi 0x108,r0,r1
ram:0002101c  st.w r13,0x3c90[r1]
ram:00021020  LAB_ram_00021020: ld.w 0x8[sp],lp
ram:00021024  ld.w 0x0[sp],r29
ram:00021028  ld.w 0x4[sp],r28
ram:0002102c  add 0xc,sp
ram:0002102e  jmp [lp]
*/
