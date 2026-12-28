// FUN_ram_0002422e @ ram:0002422e  (390 bytes)

void FUN_ram_0002422e(int param_1,char param_2)

{
  undefined1 local_1b;
  byte local_1a;
  byte local_19;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  
  local_1b = DAT_ram_000c3178;
  local_1a = DAT_ram_000c3179;
  local_19 = DAT_ram_000c317a;
  if (param_1 == 0) {
    FUN_ram_0002ed66(DAT_ram_01045738,4,"MS_CAN VN %d deactivated",param_2);
  }
  else {
    FUN_ram_0002ed66(DAT_ram_01045738,4,"LS_CAN VN %d deactivated",param_2);
    if (((((param_2 == '\x04') || (param_2 == '\b')) || (param_2 == '\x05')) ||
        ((param_2 == '\t' || (param_2 == '\x02')))) || ((param_2 == '\x01' || (param_2 == '\x03'))))
    {
      FUN_ram_0000f86c(1,&local_1b);
      FUN_ram_0002ed66(DAT_ram_01045738,4,
                       "LS_CAN VN - currentlyActiveList[0,1,2]: [0x%X, 0x%X, 0x%X]\n",local_1b,
                       local_1a,local_19);
      if (((local_1a & DAT_ram_0100018c) == 0) && ((local_19 & DAT_ram_0100018d) == 0)) {
        FUN_ram_0002ed66(DAT_ram_01045738,4,"LS_CAN VN - sending VN_DEACTIVATED\n");
        FUN_ram_0003a3a2(0x83,0,0);
      }
      if (param_2 == '\x01') {
        uStack_10 = 0x800;
        uStack_14 = 8;
        uStack_c = 4;
        cs_post_message(0xbf,auStack_18,0x10);
        cs_post_message(0xab,0,0);
      }
    }
  }
  if (param_2 == '\x03') {
    FUN_ram_0003a3a2(0x115,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:0002422e  addi -0x24,sp,sp
ram:00024232  st.w lp,0x20[sp]
ram:00024236  st.w r29,0x1c[sp]
ram:0002423a  mov r7,r29
ram:0002423c  zxb r29
ram:0002423e  mov 0xc3178,r17
ram:00024244  movea 0x9,sp,r16
ram:00024248  ld.b 0x0[r17],r15
ram:0002424c  st.b r15,0x0[r16]
ram:00024250  ld.b 0x1[r17],r14
ram:00024254  st.b r14,0x1[r16]
ram:00024258  ld.b 0x2[r17],r13
ram:0002425c  st.b r13,0x2[r16]
ram:00024260  cmp r0,r6
ram:00024262  bne 0x00024280
ram:00024264  movhi 0x104,r0,r6
ram:00024268  ld.w 0x5738[r6],r6
ram:0002426c  mov r29,r12
ram:0002426e  mov r12,r9
ram:00024270  mov 0x4,r7
ram:00024272  mov 0xc31dc,r8
ram:00024278  jarl 0x0002ed66,lp
ram:0002427c  jr 0x00024394
ram:00024280  LAB_ram_00024280: movhi 0x104,r0,r6
ram:00024284  ld.w 0x5738[r6],r6
ram:00024288  mov r29,r11
ram:0002428a  mov r11,r9
ram:0002428c  mov 0x4,r7
ram:0002428e  mov 0xc31f8,r8
ram:00024294  jarl 0x0002ed66,lp
ram:00024298  mov r29,r10
ram:0002429a  cmp 0x4,r10
ram:0002429c  be 0x000242c2
ram:0002429e  mov r29,r17
ram:000242a0  cmp 0x8,r17
ram:000242a2  be 0x000242c2
ram:000242a4  mov r29,r16
ram:000242a6  cmp 0x5,r16
ram:000242a8  be 0x000242c2
ram:000242aa  mov r29,r15
ram:000242ac  cmp 0x9,r15
ram:000242ae  be 0x000242c2
ram:000242b0  mov r29,r14
ram:000242b2  cmp 0x2,r14
ram:000242b4  be 0x000242c2
ram:000242b6  mov r29,r13
ram:000242b8  cmp 0x1,r13
ram:000242ba  be 0x000242c2
ram:000242bc  mov r29,r12
ram:000242be  cmp 0x3,r12
ram:000242c0  bne 0x00024394
ram:000242c2  LAB_ram_000242c2: mov 0x1,r6
ram:000242c4  movea 0x9,sp,r7
ram:000242c8  jarl 0x0000f86c,lp
ram:000242cc  movhi 0x104,r0,r6
ram:000242d0  ld.w 0x5738[r6],r6
ram:000242d4  ld.bu 0x9[sp],r11
ram:000242d8  mov r11,r9
ram:000242da  movea 0x9,sp,r17
ram:000242de  addi 0x1,r17,r10
ram:000242e2  ld.bu 0x0[r10],r16
ram:000242e6  st.w r16,0x0[sp]
ram:000242ea  movea 0x9,sp,r14
ram:000242ee  addi 0x2,r14,r15
ram:000242f2  ld.bu 0x0[r15],r13
ram:000242f6  st.w r13,0x4[sp]
ram:000242fa  mov 0x4,r7
ram:000242fc  mov 0xc317c,r8
ram:00024302  jarl 0x0002ed66,lp
ram:00024306  movhi 0x100,r0,r12
ram:0002430a  ld.bu 0x18c[r12],r12
ram:0002430e  movea 0x9,sp,r10
ram:00024312  addi 0x1,r10,r11
ram:00024316  ld.bu 0x0[r11],r17
ram:0002431a  mov r17,r16
ram:0002431c  and r12,r16
ram:0002431e  cmp r0,r16
ram:00024320  bne 0x0002435e
ram:00024322  movhi 0x100,r0,r15
ram:00024326  ld.bu 0x18d[r15],r15
ram:0002432a  movea 0x9,sp,r13
ram:0002432e  addi 0x2,r13,r14
ram:00024332  ld.bu 0x0[r14],r12
ram:00024336  mov r12,r11
ram:00024338  and r15,r11
ram:0002433a  cmp r0,r11
ram:0002433c  bne 0x0002435e
ram:0002433e  movhi 0x104,r0,r6
ram:00024342  ld.w 0x5738[r6],r6
ram:00024346  mov 0x4,r7
ram:00024348  mov 0xc31b8,r8
ram:0002434e  jarl 0x0002ed66,lp
ram:00024352  movea 0x83,r0,r6
ram:00024356  mov 0x0,r7
ram:00024358  mov 0x0,r8
ram:0002435a  jarl 0x0003a3a2,lp
ram:0002435e  LAB_ram_0002435e: mov r29,r10
ram:00024360  cmp 0x1,r10
ram:00024362  bne 0x00024394
ram:00024364  movea 0x800,r0,r17
ram:00024368  st.h r17,0x14[sp]
ram:0002436c  mov 0x8,r16
ram:0002436e  st.w r16,0x10[sp]
ram:00024372  mov 0x4,r15
ram:00024374  st.w r15,0x18[sp]
ram:00024378  movea 0xc,sp,r7
ram:0002437c  movea 0xbf,r0,r6
ram:00024380  movea 0x10,r0,r8
ram:00024384  jarl 0x0003a250,lp
ram:00024388  movea 0xab,r0,r6
ram:0002438c  mov 0x0,r7
ram:0002438e  mov 0x0,r8
ram:00024390  jarl 0x0003a250,lp
ram:00024394  LAB_ram_00024394: mov r29,r14
ram:00024396  cmp 0x3,r14
ram:00024398  bne 0x000243a6
ram:0002439a  movea 0x115,r0,r6
ram:0002439e  mov 0x0,r7
ram:000243a0  mov 0x0,r8
ram:000243a2  jarl 0x0003a3a2,lp
ram:000243a6  LAB_ram_000243a6: ld.w 0x20[sp],lp
ram:000243aa  ld.w 0x1c[sp],r29
ram:000243ae  addi 0x24,sp,sp
ram:000243b2  jmp [lp]
*/
