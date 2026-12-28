// FUN_ram_000241f6 @ ram:000241f6  (390 bytes)

void FUN_ram_000241f6(int param_1,char param_2)

{
  undefined1 local_1b;
  byte local_1a;
  byte local_19;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  
  local_1b = DAT_ram_000c229c;
  local_1a = DAT_ram_000c229d;
  local_19 = DAT_ram_000c229e;
  if (param_1 == 0) {
    FUN_ram_0002f008(DAT_ram_01044e10,4,"MS_CAN VN %d deactivated",param_2);
  }
  else {
    FUN_ram_0002f008(DAT_ram_01044e10,4,"LS_CAN VN %d deactivated",param_2);
    if (((((param_2 == '\x04') || (param_2 == '\b')) || (param_2 == '\x05')) ||
        ((param_2 == '\t' || (param_2 == '\x02')))) || ((param_2 == '\x01' || (param_2 == '\x03'))))
    {
      FUN_ram_0000f86c(1,&local_1b);
      FUN_ram_0002f008(DAT_ram_01044e10,4,
                       "LS_CAN VN - currentlyActiveList[0,1,2]: [0x%X, 0x%X, 0x%X]\n",local_1b,
                       local_1a,local_19);
      if (((local_1a & DAT_ram_0100018c) == 0) && ((local_19 & DAT_ram_0100018d) == 0)) {
        FUN_ram_0002f008(DAT_ram_01044e10,4,"LS_CAN VN - sending VN_DEACTIVATED\n");
        FUN_ram_0003a638(0x83,0,0);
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
    FUN_ram_0003a638(0x115,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:000241f6  addi -0x24,sp,sp
ram:000241fa  st.w lp,0x20[sp]
ram:000241fe  st.w r29,0x1c[sp]
ram:00024202  mov r7,r29
ram:00024204  zxb r29
ram:00024206  mov 0xc229c,r17
ram:0002420c  movea 0x9,sp,r16
ram:00024210  ld.b 0x0[r17],r15
ram:00024214  st.b r15,0x0[r16]
ram:00024218  ld.b 0x1[r17],r14
ram:0002421c  st.b r14,0x1[r16]
ram:00024220  ld.b 0x2[r17],r13
ram:00024224  st.b r13,0x2[r16]
ram:00024228  cmp r0,r6
ram:0002422a  bne 0x00024248
ram:0002422c  movhi 0x104,r0,r6
ram:00024230  ld.w 0x4e10[r6],r6
ram:00024234  mov r29,r12
ram:00024236  mov r12,r9
ram:00024238  mov 0x4,r7
ram:0002423a  mov 0xc2300,r8
ram:00024240  jarl 0x0002f008,lp
ram:00024244  jr 0x0002435c
ram:00024248  LAB_ram_00024248: movhi 0x104,r0,r6
ram:0002424c  ld.w 0x4e10[r6],r6
ram:00024250  mov r29,r11
ram:00024252  mov r11,r9
ram:00024254  mov 0x4,r7
ram:00024256  mov 0xc231c,r8
ram:0002425c  jarl 0x0002f008,lp
ram:00024260  mov r29,r10
ram:00024262  cmp 0x4,r10
ram:00024264  be 0x0002428a
ram:00024266  mov r29,r17
ram:00024268  cmp 0x8,r17
ram:0002426a  be 0x0002428a
ram:0002426c  mov r29,r16
ram:0002426e  cmp 0x5,r16
ram:00024270  be 0x0002428a
ram:00024272  mov r29,r15
ram:00024274  cmp 0x9,r15
ram:00024276  be 0x0002428a
ram:00024278  mov r29,r14
ram:0002427a  cmp 0x2,r14
ram:0002427c  be 0x0002428a
ram:0002427e  mov r29,r13
ram:00024280  cmp 0x1,r13
ram:00024282  be 0x0002428a
ram:00024284  mov r29,r12
ram:00024286  cmp 0x3,r12
ram:00024288  bne 0x0002435c
ram:0002428a  LAB_ram_0002428a: mov 0x1,r6
ram:0002428c  movea 0x9,sp,r7
ram:00024290  jarl 0x0000f86c,lp
ram:00024294  movhi 0x104,r0,r6
ram:00024298  ld.w 0x4e10[r6],r6
ram:0002429c  ld.bu 0x9[sp],r11
ram:000242a0  mov r11,r9
ram:000242a2  movea 0x9,sp,r17
ram:000242a6  addi 0x1,r17,r10
ram:000242aa  ld.bu 0x0[r10],r16
ram:000242ae  st.w r16,0x0[sp]
ram:000242b2  movea 0x9,sp,r14
ram:000242b6  addi 0x2,r14,r15
ram:000242ba  ld.bu 0x0[r15],r13
ram:000242be  st.w r13,0x4[sp]
ram:000242c2  mov 0x4,r7
ram:000242c4  mov 0xc22a0,r8
ram:000242ca  jarl 0x0002f008,lp
ram:000242ce  movhi 0x100,r0,r12
ram:000242d2  ld.bu 0x18c[r12],r12
ram:000242d6  movea 0x9,sp,r10
ram:000242da  addi 0x1,r10,r11
ram:000242de  ld.bu 0x0[r11],r17
ram:000242e2  mov r17,r16
ram:000242e4  and r12,r16
ram:000242e6  cmp r0,r16
ram:000242e8  bne 0x00024326
ram:000242ea  movhi 0x100,r0,r15
ram:000242ee  ld.bu 0x18d[r15],r15
ram:000242f2  movea 0x9,sp,r13
ram:000242f6  addi 0x2,r13,r14
ram:000242fa  ld.bu 0x0[r14],r12
ram:000242fe  mov r12,r11
ram:00024300  and r15,r11
ram:00024302  cmp r0,r11
ram:00024304  bne 0x00024326
ram:00024306  movhi 0x104,r0,r6
ram:0002430a  ld.w 0x4e10[r6],r6
ram:0002430e  mov 0x4,r7
ram:00024310  mov 0xc22dc,r8
ram:00024316  jarl 0x0002f008,lp
ram:0002431a  movea 0x83,r0,r6
ram:0002431e  mov 0x0,r7
ram:00024320  mov 0x0,r8
ram:00024322  jarl 0x0003a638,lp
ram:00024326  LAB_ram_00024326: mov r29,r10
ram:00024328  cmp 0x1,r10
ram:0002432a  bne 0x0002435c
ram:0002432c  movea 0x800,r0,r17
ram:00024330  st.h r17,0x14[sp]
ram:00024334  mov 0x8,r16
ram:00024336  st.w r16,0x10[sp]
ram:0002433a  mov 0x4,r15
ram:0002433c  st.w r15,0x18[sp]
ram:00024340  movea 0xc,sp,r7
ram:00024344  movea 0xbf,r0,r6
ram:00024348  movea 0x10,r0,r8
ram:0002434c  jarl 0x0003a4e6,lp
ram:00024350  movea 0xab,r0,r6
ram:00024354  mov 0x0,r7
ram:00024356  mov 0x0,r8
ram:00024358  jarl 0x0003a4e6,lp
ram:0002435c  LAB_ram_0002435c: mov r29,r14
ram:0002435e  cmp 0x3,r14
ram:00024360  bne 0x0002436e
ram:00024362  movea 0x115,r0,r6
ram:00024366  mov 0x0,r7
ram:00024368  mov 0x0,r8
ram:0002436a  jarl 0x0003a638,lp
ram:0002436e  LAB_ram_0002436e: ld.w 0x20[sp],lp
ram:00024372  ld.w 0x1c[sp],r29
ram:00024376  addi 0x24,sp,sp
ram:0002437a  jmp [lp]
*/
