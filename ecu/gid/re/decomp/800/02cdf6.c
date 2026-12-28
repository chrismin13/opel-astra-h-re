// FUN_ram_0002cdf6 @ ram:0002cdf6  (410 bytes)

undefined4 FUN_ram_0002cdf6(char *param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_2 == 0) || (*param_1 != -0x80)) {
    if ((4 < param_2) && (*param_1 == '\x10')) {
      iVar2 = FUN_ram_0002d8ca(param_1,3);
      if (iVar2 == 0) {
        uVar1 = FUN_ram_000aa134(6);
        if ((uVar1 & 2) == 0) {
          FUN_ram_000aa10a(3,0x31);
        }
        else {
          FUN_ram_0002f008(DAT_ram_0100359c,1,"Transmit buffer not ready");
        }
      }
      else {
        DAT_ram_010001a6 = CONCAT11(param_1[1],param_1[2]);
        if (DAT_ram_010001a6 < 0xd17) {
          if (DAT_ram_010001ab == '\0') {
            uVar1 = FUN_ram_000aa134(6);
            if ((uVar1 & 2) == 0) {
              FUN_ram_000aa10a(3,0x21);
            }
            else {
              FUN_ram_0002f008(DAT_ram_0100359c,1,"Transmit buffer not ready");
            }
          }
          else {
            uVar1 = FUN_ram_000aa134(6);
            if ((uVar1 & 2) == 0) {
              FUN_ram_000aa10a(3,0x22);
            }
            else {
              FUN_ram_0002f008(DAT_ram_0100359c,1,"Transmit buffer not ready");
            }
          }
          uVar3 = 1;
        }
        else {
          DAT_ram_010001a6 = 0;
          uVar1 = FUN_ram_000aa134(6);
          if ((uVar1 & 2) == 0) {
            FUN_ram_000aa10a(3,0x32);
          }
          else {
            FUN_ram_0002f008(DAT_ram_0100359c,1,"Transmit buffer not ready");
          }
        }
      }
    }
  }
  else {
    uVar1 = FUN_ram_000aa134(6);
    if ((uVar1 & 2) == 0) {
      FUN_ram_000aa10a(3,0x20);
    }
    else {
      FUN_ram_0002f008(DAT_ram_0100359c,1,"Transmit buffer not ready");
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0002cdf6  add -0xc,sp
ram:0002cdf8  st.w lp,0x8[sp]
ram:0002cdfc  st.w r28,0x4[sp]
ram:0002ce00  st.w r29,0x0[sp]
ram:0002ce04  mov r6,r29
ram:0002ce06  zxh r7
ram:0002ce08  mov 0x0,r28
ram:0002ce0a  mov r7,r17
ram:0002ce0c  cmp r0,r17
ram:0002ce0e  be 0x0002ce4e
ram:0002ce10  ld.bu 0x0[r29],r16
ram:0002ce14  addi -0x80,r16,r0
ram:0002ce18  bne 0x0002ce4e
ram:0002ce1a  mov 0x6,r6
ram:0002ce1c  jarl 0x000aa134,lp
ram:0002ce20  andi 0x2,r10,r10
ram:0002ce24  cmp r0,r10
ram:0002ce26  bne 0x0002ce34
ram:0002ce28  mov 0x3,r6
ram:0002ce2a  movea 0x20,r0,r7
ram:0002ce2e  jarl 0x000aa10a,lp
ram:0002ce32  br 0x0002ce48
ram:0002ce34  LAB_ram_0002ce34: movhi 0x100,r0,r6
ram:0002ce38  ld.w 0x359c[r6],r6
ram:0002ce3c  mov 0x1,r7
ram:0002ce3e  mov 0xc2456,r8
ram:0002ce44  jarl 0x0002f008,lp
ram:0002ce48  LAB_ram_0002ce48: mov 0x1,r28
ram:0002ce4a  jr 0x0002cf78
ram:0002ce4e  LAB_ram_0002ce4e: mov r7,r15
ram:0002ce50  cmp 0x5,r15
ram:0002ce52  bnc 0x0002ce58
ram:0002ce54  jr 0x0002cf78
ram:0002ce58  LAB_ram_0002ce58: ld.bu 0x0[r29],r14
ram:0002ce5c  addi -0x10,r14,r0
ram:0002ce60  be 0x0002ce66
ram:0002ce62  jr 0x0002cf78
ram:0002ce66  LAB_ram_0002ce66: mov r29,r6
ram:0002ce68  mov 0x3,r7
ram:0002ce6a  jarl 0x0002d8ca,lp
ram:0002ce6e  cmp r0,r10
ram:0002ce70  be 0x0002cf4a
ram:0002ce72  addi 0x1,r29,r13
ram:0002ce76  ld.bu 0x0[r13],r12
ram:0002ce7a  mov r12,r11
ram:0002ce7c  shl 0x8,r11
ram:0002ce7e  addi 0x2,r29,r10
ram:0002ce82  ld.bu 0x0[r10],r17
ram:0002ce86  mov r17,r16
ram:0002ce88  add r11,r16
ram:0002ce8a  mov r16,r15
ram:0002ce8c  zxh r15
ram:0002ce8e  movhi 0x100,r0,r1
ram:0002ce92  st.h r15,0x1a6[r1]
ram:0002ce96  movhi 0x100,r0,r14
ram:0002ce9a  ld.hu 0x1a6[r14],r14
ram:0002ce9e  addi -0xd17,r14,r0
ram:0002cea2  bc 0x0002cf12
ram:0002cea4  movhi 0x100,r0,r13
ram:0002cea8  ld.bu 0x1ab[r13],r13
ram:0002ceac  cmp r0,r13
ram:0002ceae  be 0x0002cee0
ram:0002ceb0  mov 0x6,r6
ram:0002ceb2  jarl 0x000aa134,lp
ram:0002ceb6  andi 0x2,r10,r10
ram:0002ceba  cmp r0,r10
ram:0002cebc  bne 0x0002ceca
ram:0002cebe  mov 0x3,r6
ram:0002cec0  movea 0x22,r0,r7
ram:0002cec4  jarl 0x000aa10a,lp
ram:0002cec8  br 0x0002cf0e
ram:0002ceca  LAB_ram_0002ceca: movhi 0x100,r0,r6
ram:0002cece  ld.w 0x359c[r6],r6
ram:0002ced2  mov 0x1,r7
ram:0002ced4  mov 0xc2456,r8
ram:0002ceda  jarl 0x0002f008,lp
ram:0002cede  br 0x0002cf0e
ram:0002cee0  LAB_ram_0002cee0: mov 0x6,r6
ram:0002cee2  jarl 0x000aa134,lp
ram:0002cee6  andi 0x2,r10,r10
ram:0002ceea  cmp r0,r10
ram:0002ceec  bne 0x0002cefa
ram:0002ceee  mov 0x3,r6
ram:0002cef0  movea 0x21,r0,r7
ram:0002cef4  jarl 0x000aa10a,lp
ram:0002cef8  br 0x0002cf0e
ram:0002cefa  LAB_ram_0002cefa: movhi 0x100,r0,r6
ram:0002cefe  ld.w 0x359c[r6],r6
ram:0002cf02  mov 0x1,r7
ram:0002cf04  mov 0xc2456,r8
ram:0002cf0a  jarl 0x0002f008,lp
ram:0002cf0e  LAB_ram_0002cf0e: mov 0x1,r28
ram:0002cf10  br 0x0002cf78
ram:0002cf12  LAB_ram_0002cf12: movhi 0x100,r0,r1
ram:0002cf16  st.h r0,0x1a6[r1]
ram:0002cf1a  mov 0x6,r6
ram:0002cf1c  jarl 0x000aa134,lp
ram:0002cf20  andi 0x2,r10,r10
ram:0002cf24  cmp r0,r10
ram:0002cf26  bne 0x0002cf34
ram:0002cf28  mov 0x3,r6
ram:0002cf2a  movea 0x32,r0,r7
ram:0002cf2e  jarl 0x000aa10a,lp
ram:0002cf32  br 0x0002cf78
ram:0002cf34  LAB_ram_0002cf34: movhi 0x100,r0,r6
ram:0002cf38  ld.w 0x359c[r6],r6
ram:0002cf3c  mov 0x1,r7
ram:0002cf3e  mov 0xc2456,r8
ram:0002cf44  jarl 0x0002f008,lp
ram:0002cf48  br 0x0002cf78
ram:0002cf4a  LAB_ram_0002cf4a: mov 0x6,r6
ram:0002cf4c  jarl 0x000aa134,lp
ram:0002cf50  andi 0x2,r10,r10
ram:0002cf54  cmp r0,r10
ram:0002cf56  bne 0x0002cf64
ram:0002cf58  mov 0x3,r6
ram:0002cf5a  movea 0x31,r0,r7
ram:0002cf5e  jarl 0x000aa10a,lp
ram:0002cf62  br 0x0002cf78
ram:0002cf64  LAB_ram_0002cf64: movhi 0x100,r0,r6
ram:0002cf68  ld.w 0x359c[r6],r6
ram:0002cf6c  mov 0x1,r7
ram:0002cf6e  mov 0xc2456,r8
ram:0002cf74  jarl 0x0002f008,lp
ram:0002cf78  LAB_ram_0002cf78: mov r28,r12
ram:0002cf7a  mov r12,r11
ram:0002cf7c  zxb r11
ram:0002cf7e  mov r11,r10
ram:0002cf80  ld.w 0x8[sp],lp
ram:0002cf84  ld.w 0x0[sp],r29
ram:0002cf88  ld.w 0x4[sp],r28
ram:0002cf8c  add 0xc,sp
ram:0002cf8e  jmp [lp]
*/
