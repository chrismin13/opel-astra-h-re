// FUN_ram_0002ccee @ ram:0002ccee  (410 bytes)

undefined4 FUN_ram_0002ccee(char *param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_2 == 0) || (*param_1 != -0x80)) {
    if ((4 < param_2) && (*param_1 == '\x10')) {
      iVar2 = FUN_ram_0002d628(param_1,3);
      if (iVar2 == 0) {
        uVar1 = FUN_ram_000aaff2(6);
        if ((uVar1 & 2) == 0) {
          FUN_ram_000aafc8(3,0x31);
        }
        else {
          FUN_ram_0002ed66(DAT_ram_010035a0,1,"Transmit buffer not ready");
        }
      }
      else {
        DAT_ram_010001a6 = CONCAT11(param_1[1],param_1[2]);
        if (DAT_ram_010001a6 < 0xd17) {
          if (DAT_ram_010001ab == '\0') {
            uVar1 = FUN_ram_000aaff2(6);
            if ((uVar1 & 2) == 0) {
              FUN_ram_000aafc8(3,0x21);
            }
            else {
              FUN_ram_0002ed66(DAT_ram_010035a0,1,"Transmit buffer not ready");
            }
          }
          else {
            uVar1 = FUN_ram_000aaff2(6);
            if ((uVar1 & 2) == 0) {
              FUN_ram_000aafc8(3,0x22);
            }
            else {
              FUN_ram_0002ed66(DAT_ram_010035a0,1,"Transmit buffer not ready");
            }
          }
          uVar3 = 1;
        }
        else {
          DAT_ram_010001a6 = 0;
          uVar1 = FUN_ram_000aaff2(6);
          if ((uVar1 & 2) == 0) {
            FUN_ram_000aafc8(3,0x32);
          }
          else {
            FUN_ram_0002ed66(DAT_ram_010035a0,1,"Transmit buffer not ready");
          }
        }
      }
    }
  }
  else {
    uVar1 = FUN_ram_000aaff2(6);
    if ((uVar1 & 2) == 0) {
      FUN_ram_000aafc8(3,0x20);
    }
    else {
      FUN_ram_0002ed66(DAT_ram_010035a0,1,"Transmit buffer not ready");
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0002ccee  add -0xc,sp
ram:0002ccf0  st.w lp,0x8[sp]
ram:0002ccf4  st.w r28,0x4[sp]
ram:0002ccf8  st.w r29,0x0[sp]
ram:0002ccfc  mov r6,r29
ram:0002ccfe  zxh r7
ram:0002cd00  mov 0x0,r28
ram:0002cd02  mov r7,r17
ram:0002cd04  cmp r0,r17
ram:0002cd06  be 0x0002cd46
ram:0002cd08  ld.bu 0x0[r29],r16
ram:0002cd0c  addi -0x80,r16,r0
ram:0002cd10  bne 0x0002cd46
ram:0002cd12  mov 0x6,r6
ram:0002cd14  jarl 0x000aaff2,lp
ram:0002cd18  andi 0x2,r10,r10
ram:0002cd1c  cmp r0,r10
ram:0002cd1e  bne 0x0002cd2c
ram:0002cd20  mov 0x3,r6
ram:0002cd22  movea 0x20,r0,r7
ram:0002cd26  jarl 0x000aafc8,lp
ram:0002cd2a  br 0x0002cd40
ram:0002cd2c  LAB_ram_0002cd2c: movhi 0x100,r0,r6
ram:0002cd30  ld.w 0x35a0[r6],r6
ram:0002cd34  mov 0x1,r7
ram:0002cd36  mov 0xc32ae,r8
ram:0002cd3c  jarl 0x0002ed66,lp
ram:0002cd40  LAB_ram_0002cd40: mov 0x1,r28
ram:0002cd42  jr 0x0002ce70
ram:0002cd46  LAB_ram_0002cd46: mov r7,r15
ram:0002cd48  cmp 0x5,r15
ram:0002cd4a  bnc 0x0002cd50
ram:0002cd4c  jr 0x0002ce70
ram:0002cd50  LAB_ram_0002cd50: ld.bu 0x0[r29],r14
ram:0002cd54  addi -0x10,r14,r0
ram:0002cd58  be 0x0002cd5e
ram:0002cd5a  jr 0x0002ce70
ram:0002cd5e  LAB_ram_0002cd5e: mov r29,r6
ram:0002cd60  mov 0x3,r7
ram:0002cd62  jarl 0x0002d628,lp
ram:0002cd66  cmp r0,r10
ram:0002cd68  be 0x0002ce42
ram:0002cd6a  addi 0x1,r29,r13
ram:0002cd6e  ld.bu 0x0[r13],r12
ram:0002cd72  mov r12,r11
ram:0002cd74  shl 0x8,r11
ram:0002cd76  addi 0x2,r29,r10
ram:0002cd7a  ld.bu 0x0[r10],r17
ram:0002cd7e  mov r17,r16
ram:0002cd80  add r11,r16
ram:0002cd82  mov r16,r15
ram:0002cd84  zxh r15
ram:0002cd86  movhi 0x100,r0,r1
ram:0002cd8a  st.h r15,0x1a6[r1]
ram:0002cd8e  movhi 0x100,r0,r14
ram:0002cd92  ld.hu 0x1a6[r14],r14
ram:0002cd96  addi -0xd17,r14,r0
ram:0002cd9a  bc 0x0002ce0a
ram:0002cd9c  movhi 0x100,r0,r13
ram:0002cda0  ld.bu 0x1ab[r13],r13
ram:0002cda4  cmp r0,r13
ram:0002cda6  be 0x0002cdd8
ram:0002cda8  mov 0x6,r6
ram:0002cdaa  jarl 0x000aaff2,lp
ram:0002cdae  andi 0x2,r10,r10
ram:0002cdb2  cmp r0,r10
ram:0002cdb4  bne 0x0002cdc2
ram:0002cdb6  mov 0x3,r6
ram:0002cdb8  movea 0x22,r0,r7
ram:0002cdbc  jarl 0x000aafc8,lp
ram:0002cdc0  br 0x0002ce06
ram:0002cdc2  LAB_ram_0002cdc2: movhi 0x100,r0,r6
ram:0002cdc6  ld.w 0x35a0[r6],r6
ram:0002cdca  mov 0x1,r7
ram:0002cdcc  mov 0xc32ae,r8
ram:0002cdd2  jarl 0x0002ed66,lp
ram:0002cdd6  br 0x0002ce06
ram:0002cdd8  LAB_ram_0002cdd8: mov 0x6,r6
ram:0002cdda  jarl 0x000aaff2,lp
ram:0002cdde  andi 0x2,r10,r10
ram:0002cde2  cmp r0,r10
ram:0002cde4  bne 0x0002cdf2
ram:0002cde6  mov 0x3,r6
ram:0002cde8  movea 0x21,r0,r7
ram:0002cdec  jarl 0x000aafc8,lp
ram:0002cdf0  br 0x0002ce06
ram:0002cdf2  LAB_ram_0002cdf2: movhi 0x100,r0,r6
ram:0002cdf6  ld.w 0x35a0[r6],r6
ram:0002cdfa  mov 0x1,r7
ram:0002cdfc  mov 0xc32ae,r8
ram:0002ce02  jarl 0x0002ed66,lp
ram:0002ce06  LAB_ram_0002ce06: mov 0x1,r28
ram:0002ce08  br 0x0002ce70
ram:0002ce0a  LAB_ram_0002ce0a: movhi 0x100,r0,r1
ram:0002ce0e  st.h r0,0x1a6[r1]
ram:0002ce12  mov 0x6,r6
ram:0002ce14  jarl 0x000aaff2,lp
ram:0002ce18  andi 0x2,r10,r10
ram:0002ce1c  cmp r0,r10
ram:0002ce1e  bne 0x0002ce2c
ram:0002ce20  mov 0x3,r6
ram:0002ce22  movea 0x32,r0,r7
ram:0002ce26  jarl 0x000aafc8,lp
ram:0002ce2a  br 0x0002ce70
ram:0002ce2c  LAB_ram_0002ce2c: movhi 0x100,r0,r6
ram:0002ce30  ld.w 0x35a0[r6],r6
ram:0002ce34  mov 0x1,r7
ram:0002ce36  mov 0xc32ae,r8
ram:0002ce3c  jarl 0x0002ed66,lp
ram:0002ce40  br 0x0002ce70
ram:0002ce42  LAB_ram_0002ce42: mov 0x6,r6
ram:0002ce44  jarl 0x000aaff2,lp
ram:0002ce48  andi 0x2,r10,r10
ram:0002ce4c  cmp r0,r10
ram:0002ce4e  bne 0x0002ce5c
ram:0002ce50  mov 0x3,r6
ram:0002ce52  movea 0x31,r0,r7
ram:0002ce56  jarl 0x000aafc8,lp
ram:0002ce5a  br 0x0002ce70
ram:0002ce5c  LAB_ram_0002ce5c: movhi 0x100,r0,r6
ram:0002ce60  ld.w 0x35a0[r6],r6
ram:0002ce64  mov 0x1,r7
ram:0002ce66  mov 0xc32ae,r8
ram:0002ce6c  jarl 0x0002ed66,lp
ram:0002ce70  LAB_ram_0002ce70: mov r28,r12
ram:0002ce72  mov r12,r11
ram:0002ce74  zxb r11
ram:0002ce76  mov r11,r10
ram:0002ce78  ld.w 0x8[sp],lp
ram:0002ce7c  ld.w 0x0[sp],r29
ram:0002ce80  ld.w 0x4[sp],r28
ram:0002ce84  add 0xc,sp
ram:0002ce86  jmp [lp]
*/
