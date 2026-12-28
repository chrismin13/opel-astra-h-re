// dtc_ls_send_next @ ram:00020178  (308 bytes)

/* LS-CAN service A9: sends the next fault code */

void dtc_ls_send_next(void)

{
  int iVar1;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if ((DAT_ram_01083b4c != '\0') && (DAT_ram_01083b20 == 0)) {
    iVar1 = dtc_next(&DAT_ram_01083b3c,DAT_ram_01083b53,&local_8);
    if (iVar1 == 0) {
      DAT_ram_01083b75 = 0x81;
      DAT_ram_01083b76 = 0;
      DAT_ram_01083b77 = 0;
      DAT_ram_01083b78 = 0;
      DAT_ram_01083b79 = 0x1e;
      DAT_ram_01083b74 = 5;
      diag2_send_response();
      DAT_ram_01083b36 = 10;
      DAT_ram_01083b20 = 1;
      DAT_ram_01083b4c = '\0';
    }
    else {
      DAT_ram_01083b75 = 0x81;
      DAT_ram_01083b76 = local_8;
      DAT_ram_01083b77 = uStack_7;
      DAT_ram_01083b78 = uStack_6;
      DAT_ram_01083b79 = uStack_5;
      DAT_ram_01083b74 = 5;
      diag2_send_response();
      DAT_ram_01083b36 = 10;
      DAT_ram_01083b20 = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00020178  add -0x8,sp
ram:0002017a  st.w lp,0x4[sp]
ram:0002017e  movhi 0x108,r0,r17
ram:00020182  ld.bu 0x3b4c[r17],r17
ram:00020186  cmp r0,r17
ram:00020188  bne 0x0002018e
ram:0002018a  jr 0x000202a4
ram:0002018e  LAB_ram_0002018e: movhi 0x108,r0,r16
ram:00020192  ld.w 0x3b20[r16],r16
ram:00020196  cmp r0,r16
ram:00020198  be 0x0002019e
ram:0002019a  jr 0x000202a4
ram:0002019e  LAB_ram_0002019e: movhi 0x108,r0,r15
ram:000201a2  ld.bu 0x3b53[r15],r15
ram:000201a6  mov r15,r7
ram:000201a8  mov 0x1083b3c,r6
ram:000201ae  movea 0x0,sp,r8
ram:000201b2  jarl 0x0001e608,lp
ram:000201b6  cmp r0,r10
ram:000201b8  be 0x00020232
ram:000201ba  movea 0x81,r0,r14
ram:000201be  movhi 0x108,r0,r1
ram:000201c2  st.b r14,0x3b75[r1]
ram:000201c6  mov 0x1083b75,r12
ram:000201cc  addi 0x1,r12,r13
ram:000201d0  ld.bu 0x0[sp],r11
ram:000201d4  st.b r11,0x0[r13]
ram:000201d8  mov 0x1083b75,r17
ram:000201de  addi 0x2,r17,r10
ram:000201e2  ld.bu 0x1[sp],r16
ram:000201e6  st.b r16,0x0[r10]
ram:000201ea  mov 0x1083b75,r14
ram:000201f0  addi 0x3,r14,r15
ram:000201f4  ld.bu 0x2[sp],r13
ram:000201f8  st.b r13,0x0[r15]
ram:000201fc  mov 0x1083b75,r11
ram:00020202  addi 0x4,r11,r12
ram:00020206  ld.bu 0x3[sp],r10
ram:0002020a  st.b r10,0x0[r12]
ram:0002020e  mov 0x5,r17
ram:00020210  movhi 0x108,r0,r1
ram:00020214  st.b r17,0x3b74[r1]
ram:00020218  jarl 0x00041d90,lp
ram:0002021c  mov 0xa,r16
ram:0002021e  movhi 0x108,r0,r1
ram:00020222  st.h r16,0x3b36[r1]
ram:00020226  mov 0x1,r15
ram:00020228  movhi 0x108,r0,r1
ram:0002022c  st.w r15,0x3b20[r1]
ram:00020230  br 0x000202a4
ram:00020232  LAB_ram_00020232: movea 0x81,r0,r14
ram:00020236  movhi 0x108,r0,r1
ram:0002023a  st.b r14,0x3b75[r1]
ram:0002023e  mov 0x1083b75,r12
ram:00020244  addi 0x1,r12,r13
ram:00020248  st.b r0,0x0[r13]
ram:0002024c  mov 0x1083b75,r10
ram:00020252  addi 0x2,r10,r11
ram:00020256  st.b r0,0x0[r11]
ram:0002025a  mov 0x1083b75,r16
ram:00020260  addi 0x3,r16,r17
ram:00020264  st.b r0,0x0[r17]
ram:00020268  mov 0x1083b75,r14
ram:0002026e  addi 0x4,r14,r15
ram:00020272  movea 0x1e,r0,r13
ram:00020276  st.b r13,0x0[r15]
ram:0002027a  mov 0x5,r12
ram:0002027c  movhi 0x108,r0,r1
ram:00020280  st.b r12,0x3b74[r1]
ram:00020284  jarl 0x00041d90,lp
ram:00020288  mov 0xa,r11
ram:0002028a  movhi 0x108,r0,r1
ram:0002028e  st.h r11,0x3b36[r1]
ram:00020292  mov 0x1,r10
ram:00020294  movhi 0x108,r0,r1
ram:00020298  st.w r10,0x3b20[r1]
ram:0002029c  movhi 0x108,r0,r1
ram:000202a0  st.b r0,0x3b4c[r1]
ram:000202a4  LAB_ram_000202a4: ld.w 0x4[sp],lp
ram:000202a8  add 0x8,sp
ram:000202aa  jmp [lp]
*/
