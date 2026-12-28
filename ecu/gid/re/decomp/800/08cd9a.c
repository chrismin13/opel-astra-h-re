// FUN_ram_0008cd9a @ ram:0008cd9a  (110 bytes)

void FUN_ram_0008cd9a(int param_1,uint param_2,char param_3,undefined4 param_4,undefined1 param_5)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008baa0(param_2 * 0x110 + param_1 + 0x114,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008baa0(param_2 * 0x110 + param_1 + 0x1ba4,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008cd9a  add -0x8,sp
ram:0008cd9c  st.w lp,0x4[sp]
ram:0008cda0  st.w r29,0x0[sp]
ram:0008cda4  mov r6,r29
ram:0008cda6  mov r7,r10
ram:0008cda8  zxb r10
ram:0008cdaa  zxb r8
ram:0008cdac  ld.bu 0x8[sp],r11
ram:0008cdb0  mov r10,r17
ram:0008cdb2  addi -0x19,r17,r0
ram:0008cdb6  bc 0x0008cdfc
ram:0008cdb8  mov r8,r16
ram:0008cdba  cmp r0,r16
ram:0008cdbc  be 0x0008cdde
ram:0008cdbe  mulhi 0x110,r10,r15
ram:0008cdc2  movea 0x1ba4,r29,r13
ram:0008cdc6  mov r15,r14
ram:0008cdc8  add r13,r14
ram:0008cdca  mov r14,r6
ram:0008cdcc  mov r9,r7
ram:0008cdce  mov r11,r12
ram:0008cdd0  mov r12,r8
ram:0008cdd2  jarl 0x0008baa0,lp
ram:0008cdd6  mov 0x1,r11
ram:0008cdd8  st.b r11,0x3663[r29]
ram:0008cddc  br 0x0008cdfc
ram:0008cdde  LAB_ram_0008cdde: mulhi 0x110,r10,r10
ram:0008cde2  movea 0x114,r29,r16
ram:0008cde6  mov r10,r17
ram:0008cde8  add r16,r17
ram:0008cdea  mov r17,r6
ram:0008cdec  mov r9,r7
ram:0008cdee  mov r11,r15
ram:0008cdf0  mov r15,r8
ram:0008cdf2  jarl 0x0008baa0,lp
ram:0008cdf6  mov 0x1,r14
ram:0008cdf8  st.b r14,0x3661[r29]
ram:0008cdfc  LAB_ram_0008cdfc: ld.w 0x4[sp],lp
ram:0008ce00  ld.w 0x0[sp],r29
ram:0008ce04  add 0x8,sp
ram:0008ce06  jmp [lp]
*/
