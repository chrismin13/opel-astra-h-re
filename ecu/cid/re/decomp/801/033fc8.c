// clock_parse_rds @ ram:00033fc8  (412 bytes)

/* Unpacks 458: PI code, day, hour, minute, half-hour offset */

void clock_parse_rds(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined2 uStack_12;
  uint uStack_10;
  
  *(undefined1 *)(param_1 + 0x28) = param_2[1];
  *(undefined1 *)(param_1 + 0x29) = *param_2;
  uStack_12 = CONCAT11(param_2[4],param_2[5]);
  uStack_10 = (uint)(byte)param_2[3];
  clock_mjd_to_date(param_1,(int)(uint)uStack_12 >> 1 | (uStack_10 & 3) << 0xf,param_1 + 0x20,
                    param_1 + 0x22,param_1 + 0x23);
  uStack_12 = CONCAT11(param_2[5],param_2[6]);
  uStack_12._0_1_ = (byte)((int)(uint)uStack_12 >> 4) & 0x1f;
  *(byte *)(param_1 + 0x24) = (byte)uStack_12;
  uStack_12 = CONCAT11(param_2[6],param_2[7]);
  uStack_12._0_1_ = (byte)((int)(uint)uStack_12 >> 6) & 0x3f;
  *(byte *)(param_1 + 0x25) = (byte)uStack_12;
  bVar1 = param_2[7] & 0x1f;
  if (((int)(uint)(byte)param_2[7] >> 5 & 1U) != 0) {
    bVar1 = -bVar1;
  }
  *(byte *)(param_1 + 0x26) = bVar1;
  return;
}


/* ---- disassembly ----
ram:00033fc8  addi -0x18,sp,sp
ram:00033fcc  st.w lp,0x14[sp]
ram:00033fd0  st.w r28,0x10[sp]
ram:00033fd4  st.w r29,0xc[sp]
ram:00033fd8  mov r6,r28
ram:00033fda  mov r7,r29
ram:00033fdc  addi 0x1,r29,r17
ram:00033fe0  ld.bu 0x0[r17],r16
ram:00033fe4  st.b r16,0x28[r28]
ram:00033fe8  movea 0x28,r28,r14
ram:00033fec  addi 0x1,r14,r15
ram:00033ff0  ld.bu 0x0[r29],r13
ram:00033ff4  st.b r13,0x0[r15]
ram:00033ff8  addi 0x4,r29,lp
ram:00033ffc  addi 0x1,lp,r12
ram:00034000  ld.bu 0x0[r12],r11
ram:00034004  st.b r11,0x6[sp]
ram:00034008  movea 0x6,sp,r17
ram:0003400c  addi 0x1,r17,r10
ram:00034010  ld.bu 0x0[lp],r16
ram:00034014  st.b r16,0x0[r10]
ram:00034018  ld.hu 0x6[sp],r15
ram:0003401c  mov r15,r14
ram:0003401e  sar 0x1,r14
ram:00034020  mov r14,r13
ram:00034022  zxh r13
ram:00034024  st.h r13,0x6[sp]
ram:00034028  addi 0x3,r29,r12
ram:0003402c  ld.bu 0x0[r12],r11
ram:00034030  st.b r11,0x8[sp]
ram:00034034  movea 0x8,sp,r17
ram:00034038  addi 0x1,r17,r10
ram:0003403c  addi 0x2,r29,r16
ram:00034040  ld.bu 0x0[r16],r15
ram:00034044  st.b r15,0x0[r10]
ram:00034048  movea 0x8,sp,r13
ram:0003404c  addi 0x2,r13,r14
ram:00034050  addi 0x1,r29,r12
ram:00034054  ld.bu 0x0[r12],r11
ram:00034058  st.b r11,0x0[r14]
ram:0003405c  movea 0x8,sp,r17
ram:00034060  addi 0x3,r17,r10
ram:00034064  ld.bu 0x0[r29],r16
ram:00034068  st.b r16,0x0[r10]
ram:0003406c  ld.w 0x8[sp],r15
ram:00034070  andi 0x3,r15,r15
ram:00034074  mov r15,r14
ram:00034076  shl 0xf,r14
ram:00034078  ld.hu 0x6[sp],r13
ram:0003407c  mov r13,r12
ram:0003407e  or r14,r12
ram:00034080  st.w r12,0x8[sp]
ram:00034084  mov r28,r6
ram:00034086  ld.w 0x8[sp],r7
ram:0003408a  movea 0x20,r28,r8
ram:0003408e  movea 0x22,r28,r9
ram:00034092  movea 0x23,r28,r11
ram:00034096  st.w r11,0x0[sp]
ram:0003409a  jarl 0x00033dde,lp
ram:0003409e  addi 0x5,r29,lp
ram:000340a2  addi 0x1,lp,r10
ram:000340a6  ld.bu 0x0[r10],r17
ram:000340aa  st.b r17,0x6[sp]
ram:000340ae  movea 0x6,sp,r15
ram:000340b2  addi 0x1,r15,r16
ram:000340b6  ld.bu 0x0[lp],r14
ram:000340ba  st.b r14,0x0[r16]
ram:000340be  ld.hu 0x6[sp],r13
ram:000340c2  mov r13,r12
ram:000340c4  sar 0x4,r12
ram:000340c6  andi 0x1f,r12,r11
ram:000340ca  mov r11,r10
ram:000340cc  zxh r10
ram:000340ce  st.h r10,0x6[sp]
ram:000340d2  ld.bu 0x6[sp],r17
ram:000340d6  st.b r17,0x24[r28]
ram:000340da  addi 0x6,r29,lp
ram:000340de  addi 0x1,lp,r16
ram:000340e2  ld.bu 0x0[r16],r15
ram:000340e6  st.b r15,0x6[sp]
ram:000340ea  movea 0x6,sp,r13
ram:000340ee  addi 0x1,r13,r14
ram:000340f2  ld.bu 0x0[lp],r12
ram:000340f6  st.b r12,0x0[r14]
ram:000340fa  ld.hu 0x6[sp],r11
ram:000340fe  mov r11,r10
ram:00034100  sar 0x6,r10
ram:00034102  andi 0x3f,r10,r17
ram:00034106  mov r17,r16
ram:00034108  zxh r16
ram:0003410a  st.h r16,0x6[sp]
ram:0003410e  ld.bu 0x6[sp],r15
ram:00034112  st.b r15,0x25[r28]
ram:00034116  addi 0x7,r29,r14
ram:0003411a  ld.bu 0x0[r14],r13
ram:0003411e  mov r13,r12
ram:00034120  sar 0x5,r12
ram:00034122  andi 0x1,r12,r11
ram:00034126  mov r11,r10
ram:00034128  zxb r10
ram:0003412a  mov r10,r11
ram:0003412c  addi 0x7,r29,r17
ram:00034130  ld.bu 0x0[r17],r16
ram:00034134  andi 0x1f,r16,r15
ram:00034138  mov r15,r14
ram:0003413a  zxb r14
ram:0003413c  mov r14,r10
ram:0003413e  mov r11,r13
ram:00034140  cmp r0,r13
ram:00034142  be 0x0003414a
ram:00034144  mov r10,r12
ram:00034146  mov r12,r10
ram:00034148  subr r0,r10
ram:0003414a  LAB_ram_0003414a: mov r10,r11
ram:0003414c  sxb r11
ram:0003414e  st.b r11,0x26[r28]
ram:00034152  ld.w 0x14[sp],lp
ram:00034156  ld.w 0xc[sp],r29
ram:0003415a  ld.w 0x10[sp],r28
ram:0003415e  addi 0x18,sp,sp
ram:00034162  jmp [lp]
*/
