// FUN_ram_0008f9d2 @ ram:0008f9d2  (78 bytes)

void FUN_ram_0008f9d2(int param_1,undefined1 param_2)

{
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  uStack_6 = 0;
  uStack_b = *(undefined1 *)(param_1 + 0x58);
  uStack_a = 0x14;
  uStack_7 = 0;
  local_c = 0x46;
  uStack_5 = 0;
  uStack_9 = param_2;
  uStack_8 = param_2;
  cs_post_message(0x77,&local_c,8);
  return;
}


/* ---- disassembly ----
ram:0008f9d2  add -0xc,sp
ram:0008f9d4  st.w lp,0x8[sp]
ram:0008f9d8  mov r6,r11
ram:0008f9da  mov r7,r10
ram:0008f9dc  zxb r10
ram:0008f9de  st.b r0,0x6[sp]
ram:0008f9e2  ld.bu 0x58[r11],r17
ram:0008f9e6  st.b r17,0x1[sp]
ram:0008f9ea  st.b r10,0x4[sp]
ram:0008f9ee  st.b r10,0x3[sp]
ram:0008f9f2  movea 0x14,r0,r16
ram:0008f9f6  st.b r16,0x2[sp]
ram:0008f9fa  st.b r0,0x5[sp]
ram:0008f9fe  movea 0x46,r0,r15
ram:0008fa02  st.b r15,0x0[sp]
ram:0008fa06  st.b r0,0x7[sp]
ram:0008fa0a  movea 0x0,sp,r7
ram:0008fa0e  movea 0x77,r0,r6
ram:0008fa12  mov 0x8,r8
ram:0008fa14  jarl 0x0003a4e6,lp
ram:0008fa18  ld.w 0x8[sp],lp
ram:0008fa1c  add 0xc,sp
ram:0008fa1e  jmp [lp]
*/
