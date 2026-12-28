// FUN_ram_0007aeb4 @ ram:0007aeb4  (624 bytes)

undefined4 * FUN_ram_0007aeb4(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x494), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008e6e4(param_1);
    *param_1 = &DAT_ram_000d6098;
    FUN_ram_000b61e4(param_1 + 9,0x110);
    param_1[9] = &DAT_ram_000d6038;
    param_1[9] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0x29) = 0;
    *(undefined2 *)((int)param_1 + 0x2a) = 0;
    *(undefined1 *)(param_1 + 0xb) = 1;
    param_1[9] = &DAT_ram_000d9c94;
    param_1[9] = &DAT_ram_000d9d24;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0;
    param_1[9] = &DAT_ram_000d6050;
    FUN_ram_000b61e4(param_1 + 0x4f,0x110);
    param_1[0x4f] = &DAT_ram_000d6038;
    param_1[0x4f] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 0;
    *(undefined2 *)((int)param_1 + 0x142) = 0;
    *(undefined1 *)(param_1 + 0x51) = 1;
    param_1[0x4f] = &DAT_ram_000d9c94;
    param_1[0x4f] = &DAT_ram_000d9d24;
    param_1[0x93] = 0;
    param_1[0x94] = 0;
    param_1[0x4f] = &DAT_ram_000d6050;
    FUN_ram_000b61e4(param_1 + 0x95,0x110);
    param_1[0x95] = &DAT_ram_000d6038;
    param_1[0x95] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x96) = 0;
    *(undefined1 *)((int)param_1 + 0x259) = 0;
    *(undefined2 *)((int)param_1 + 0x25a) = 0;
    *(undefined1 *)(param_1 + 0x97) = 1;
    param_1[0x95] = &DAT_ram_000d9c94;
    param_1[0x95] = &DAT_ram_000d9d24;
    param_1[0xd9] = 0;
    param_1[0xda] = 0;
    param_1[0x95] = &DAT_ram_000d6050;
    FUN_ram_000b61e4(param_1 + 0xdb,0x110);
    param_1[0xdb] = &DAT_ram_000d6038;
    param_1[0xdb] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)((int)param_1 + 0x371) = 0;
    *(undefined2 *)((int)param_1 + 0x372) = 0;
    *(undefined1 *)(param_1 + 0xdd) = 1;
    param_1[0xdb] = &DAT_ram_000d9c94;
    param_1[0xdb] = &DAT_ram_000d9d24;
    param_1[0x11f] = 0;
    param_1[0x120] = 0;
    param_1[0xdb] = &DAT_ram_000d6050;
    *(undefined1 *)(param_1 + 10) = 1;
    FUN_ram_0008c01c(param_1 + 9,0x84);
    param_1[0x4e] = param_1;
    *(undefined1 *)(param_1 + 0x50) = 2;
    FUN_ram_0008c01c(param_1 + 0x4f,0x85);
    param_1[0x94] = param_1;
    *(undefined1 *)(param_1 + 0x96) = 3;
    FUN_ram_0008c01c(param_1 + 0x95,2);
    param_1[0xda] = param_1;
    *(undefined1 *)(param_1 + 0xdc) = 4;
    FUN_ram_0008c01c(param_1 + 0xdb,3);
    param_1[0x120] = param_1;
    *(undefined1 *)((int)param_1 + 7) = 1;
    menu_set_cursor(param_1,1);
    FUN_ram_0008e788(param_1,0x100);
    FUN_ram_0008e756(param_1,param_1 + 9);
    FUN_ram_0008e756(param_1,param_1 + 0x4f);
    FUN_ram_0008e756(param_1,param_1 + 0x95);
    FUN_ram_0008e756(param_1,param_1 + 0xdb);
    param_1[0x121] = param_1 + 9;
    param_1[0x122] = param_1 + 0x4f;
    param_1[0x123] = param_1 + 0x95;
    param_1[0x124] = param_1 + 0xdb;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007aeb4  add -0x8,sp
ram:0007aeb6  st.w lp,0x4[sp]
ram:0007aeba  st.w r29,0x0[sp]
ram:0007aebe  mov r6,r29
ram:0007aec0  cmp r0,r29
ram:0007aec2  bne 0x0007aed8
ram:0007aec4  movea 0x494,r0,r6
ram:0007aec8  jarl 0x000b6166,lp
ram:0007aecc  mov r10,r11
ram:0007aece  mov r11,r29
ram:0007aed0  cmp r0,r29
ram:0007aed2  bne 0x0007aed8
ram:0007aed4  jr 0x0007b114
ram:0007aed8  LAB_ram_0007aed8: mov r29,r6
ram:0007aeda  jarl 0x0008e6e4,lp
ram:0007aede  mov 0xd6098,r17
ram:0007aee4  st.w r17,0x0[r29]
ram:0007aee8  movea 0x24,r29,r6
ram:0007aeec  movea 0x110,r0,r7
ram:0007aef0  jarl 0x000b61e4,lp
ram:0007aef4  mov 0xd6038,r16
ram:0007aefa  st.w r16,0x24[r29]
ram:0007aefe  mov 0xd9b94,r15
ram:0007af04  st.w r15,0x24[r29]
ram:0007af08  st.b r0,0x28[r29]
ram:0007af0c  st.b r0,0x29[r29]
ram:0007af10  st.h r0,0x2a[r29]
ram:0007af14  mov 0x1,r14
ram:0007af16  st.b r14,0x2c[r29]
ram:0007af1a  mov 0xd9c94,r13
ram:0007af20  st.w r13,0x24[r29]
ram:0007af24  mov 0xd9d24,r12
ram:0007af2a  st.w r12,0x24[r29]
ram:0007af2e  st.w r0,0x134[r29]
ram:0007af32  st.w r0,0x138[r29]
ram:0007af36  mov 0xd6050,r11
ram:0007af3c  st.w r11,0x24[r29]
ram:0007af40  movea 0x13c,r29,r6
ram:0007af44  movea 0x110,r0,r7
ram:0007af48  jarl 0x000b61e4,lp
ram:0007af4c  mov 0xd6038,r10
ram:0007af52  st.w r10,0x13c[r29]
ram:0007af56  mov 0xd9b94,r17
ram:0007af5c  st.w r17,0x13c[r29]
ram:0007af60  st.b r0,0x140[r29]
ram:0007af64  st.b r0,0x141[r29]
ram:0007af68  st.h r0,0x142[r29]
ram:0007af6c  mov 0x1,r16
ram:0007af6e  st.b r16,0x144[r29]
ram:0007af72  mov 0xd9c94,r15
ram:0007af78  st.w r15,0x13c[r29]
ram:0007af7c  mov 0xd9d24,r14
ram:0007af82  st.w r14,0x13c[r29]
ram:0007af86  st.w r0,0x24c[r29]
ram:0007af8a  st.w r0,0x250[r29]
ram:0007af8e  mov 0xd6050,r13
ram:0007af94  st.w r13,0x13c[r29]
ram:0007af98  movea 0x254,r29,r6
ram:0007af9c  movea 0x110,r0,r7
ram:0007afa0  jarl 0x000b61e4,lp
ram:0007afa4  mov 0xd6038,r12
ram:0007afaa  st.w r12,0x254[r29]
ram:0007afae  mov 0xd9b94,r11
ram:0007afb4  st.w r11,0x254[r29]
ram:0007afb8  st.b r0,0x258[r29]
ram:0007afbc  st.b r0,0x259[r29]
ram:0007afc0  st.h r0,0x25a[r29]
ram:0007afc4  mov 0x1,r10
ram:0007afc6  st.b r10,0x25c[r29]
ram:0007afca  mov 0xd9c94,r17
ram:0007afd0  st.w r17,0x254[r29]
ram:0007afd4  mov 0xd9d24,r16
ram:0007afda  st.w r16,0x254[r29]
ram:0007afde  st.w r0,0x364[r29]
ram:0007afe2  st.w r0,0x368[r29]
ram:0007afe6  mov 0xd6050,r15
ram:0007afec  st.w r15,0x254[r29]
ram:0007aff0  movea 0x36c,r29,r6
ram:0007aff4  movea 0x110,r0,r7
ram:0007aff8  jarl 0x000b61e4,lp
ram:0007affc  mov 0xd6038,r14
ram:0007b002  st.w r14,0x36c[r29]
ram:0007b006  mov 0xd9b94,r13
ram:0007b00c  st.w r13,0x36c[r29]
ram:0007b010  st.b r0,0x370[r29]
ram:0007b014  st.b r0,0x371[r29]
ram:0007b018  st.h r0,0x372[r29]
ram:0007b01c  mov 0x1,r12
ram:0007b01e  st.b r12,0x374[r29]
ram:0007b022  mov 0xd9c94,r11
ram:0007b028  st.w r11,0x36c[r29]
ram:0007b02c  mov 0xd9d24,r10
ram:0007b032  st.w r10,0x36c[r29]
ram:0007b036  st.w r0,0x47c[r29]
ram:0007b03a  st.w r0,0x480[r29]
ram:0007b03e  mov 0xd6050,r17
ram:0007b044  st.w r17,0x36c[r29]
ram:0007b048  mov 0x1,r16
ram:0007b04a  st.b r16,0x28[r29]
ram:0007b04e  movea 0x24,r29,r6
ram:0007b052  movea 0x84,r0,r7
ram:0007b056  jarl 0x0008c01c,lp
ram:0007b05a  st.w r29,0x138[r29]
ram:0007b05e  mov 0x2,r15
ram:0007b060  st.b r15,0x140[r29]
ram:0007b064  movea 0x13c,r29,r6
ram:0007b068  movea 0x85,r0,r7
ram:0007b06c  jarl 0x0008c01c,lp
ram:0007b070  st.w r29,0x250[r29]
ram:0007b074  mov 0x3,r14
ram:0007b076  st.b r14,0x258[r29]
ram:0007b07a  movea 0x254,r29,r6
ram:0007b07e  mov 0x2,r7
ram:0007b080  jarl 0x0008c01c,lp
ram:0007b084  st.w r29,0x368[r29]
ram:0007b088  mov 0x4,r13
ram:0007b08a  st.b r13,0x370[r29]
ram:0007b08e  movea 0x36c,r29,r6
ram:0007b092  mov 0x3,r7
ram:0007b094  jarl 0x0008c01c,lp
ram:0007b098  st.w r29,0x480[r29]
ram:0007b09c  mov 0x1,r12
ram:0007b09e  st.b r12,0x7[r29]
ram:0007b0a2  mov r29,r6
ram:0007b0a4  mov 0x1,r7
ram:0007b0a6  jarl 0x0008e7a0,lp
ram:0007b0aa  mov r29,r6
ram:0007b0ac  movea 0x100,r0,r7
ram:0007b0b0  jarl 0x0008e788,lp
ram:0007b0b4  mov r29,r6
ram:0007b0b6  movea 0x24,r29,r7
ram:0007b0ba  jarl 0x0008e756,lp
ram:0007b0be  mov r29,r6
ram:0007b0c0  movea 0x13c,r29,r7
ram:0007b0c4  jarl 0x0008e756,lp
ram:0007b0c8  mov r29,r6
ram:0007b0ca  movea 0x254,r29,r7
ram:0007b0ce  jarl 0x0008e756,lp
ram:0007b0d2  mov r29,r6
ram:0007b0d4  movea 0x36c,r29,r7
ram:0007b0d8  jarl 0x0008e756,lp
ram:0007b0dc  movea 0x24,r29,r11
ram:0007b0e0  st.w r11,0x484[r29]
ram:0007b0e4  movea 0x484,r29,r17
ram:0007b0e8  addi 0x4,r17,r10
ram:0007b0ec  movea 0x13c,r29,r16
ram:0007b0f0  st.w r16,0x0[r10]
ram:0007b0f4  movea 0x484,r29,r14
ram:0007b0f8  addi 0x8,r14,r15
ram:0007b0fc  movea 0x254,r29,r13
ram:0007b100  st.w r13,0x0[r15]
ram:0007b104  movea 0x484,r29,r11
ram:0007b108  addi 0xc,r11,r12
ram:0007b10c  movea 0x36c,r29,r10
ram:0007b110  st.w r10,0x0[r12]
ram:0007b114  LAB_ram_0007b114: mov r29,r11
ram:0007b116  mov r11,r10
ram:0007b118  ld.w 0x4[sp],lp
ram:0007b11c  ld.w 0x0[sp],r29
ram:0007b120  add 0x8,sp
ram:0007b122  jmp [lp]
*/
