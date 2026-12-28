// FUN_ram_0008cfc4 @ ram:0008cfc4  (162 bytes)

void FUN_ram_0008cfc4(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008b59a(param_2 * 0x110 + param_1 + 0x114,0,0);
      FUN_ram_0008b94c(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008b59a(param_2 * 0x110 + param_1 + 0x1ba4,0,0);
      FUN_ram_0008b94c(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008cfc4  add -0x10,sp
ram:0008cfc6  st.w lp,0xc[sp]
ram:0008cfca  st.w r27,0x8[sp]
ram:0008cfce  st.w r28,0x4[sp]
ram:0008cfd2  st.w r29,0x0[sp]
ram:0008cfd6  mov r6,r28
ram:0008cfd8  mov r7,r29
ram:0008cfda  zxb r29
ram:0008cfdc  zxb r8
ram:0008cfde  mov r9,r27
ram:0008cfe0  mov r29,r17
ram:0008cfe2  addi -0x19,r17,r0
ram:0008cfe6  bc 0x0008d050
ram:0008cfe8  mov r8,r16
ram:0008cfea  cmp r0,r16
ram:0008cfec  be 0x0008d020
ram:0008cfee  mulhi 0x110,r29,r15
ram:0008cff2  movea 0x1ba4,r28,r13
ram:0008cff6  mov r15,r14
ram:0008cff8  add r13,r14
ram:0008cffa  mov r14,r6
ram:0008cffc  mov 0x0,r7
ram:0008cffe  mov 0x0,r8
ram:0008d000  jarl 0x0008b59a,lp
ram:0008d004  mulhi 0x110,r29,r12
ram:0008d008  movea 0x1ba4,r28,r10
ram:0008d00c  mov r12,r11
ram:0008d00e  add r10,r11
ram:0008d010  mov r11,r6
ram:0008d012  mov r27,r7
ram:0008d014  jarl 0x0008b94c,lp
ram:0008d018  mov 0x1,r17
ram:0008d01a  st.b r17,0x3663[r28]
ram:0008d01e  br 0x0008d050
ram:0008d020  LAB_ram_0008d020: mulhi 0x110,r29,r16
ram:0008d024  movea 0x114,r28,r14
ram:0008d028  mov r16,r15
ram:0008d02a  add r14,r15
ram:0008d02c  mov r15,r6
ram:0008d02e  mov 0x0,r7
ram:0008d030  mov 0x0,r8
ram:0008d032  jarl 0x0008b59a,lp
ram:0008d036  mulhi 0x110,r29,r13
ram:0008d03a  movea 0x114,r28,r11
ram:0008d03e  mov r13,r12
ram:0008d040  add r11,r12
ram:0008d042  mov r12,r6
ram:0008d044  mov r27,r7
ram:0008d046  jarl 0x0008b94c,lp
ram:0008d04a  mov 0x1,r10
ram:0008d04c  st.b r10,0x3661[r28]
ram:0008d050  LAB_ram_0008d050: ld.w 0xc[sp],lp
ram:0008d054  ld.w 0x0[sp],r29
ram:0008d058  ld.w 0x4[sp],r28
ram:0008d05c  ld.w 0x8[sp],r27
ram:0008d060  addi 0x10,sp,sp
ram:0008d064  jmp [lp]
*/
