// FUN_ram_0003476a @ ram:0003476a  (412 bytes)

void FUN_ram_0003476a(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined2 uStack_12;
  uint uStack_10;
  
  *(undefined1 *)(param_1 + 0x28) = param_2[1];
  *(undefined1 *)(param_1 + 0x29) = *param_2;
  uStack_12 = CONCAT11(param_2[4],param_2[5]);
  uStack_10 = (uint)(byte)param_2[3];
  FUN_ram_00034580(param_1,(int)(uint)uStack_12 >> 1 | (uStack_10 & 3) << 0xf,param_1 + 0x20,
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
ram:0003476a  addi -0x18,sp,sp
ram:0003476e  st.w lp,0x14[sp]
ram:00034772  st.w r28,0x10[sp]
ram:00034776  st.w r29,0xc[sp]
ram:0003477a  mov r6,r28
ram:0003477c  mov r7,r29
ram:0003477e  addi 0x1,r29,r17
ram:00034782  ld.bu 0x0[r17],r16
ram:00034786  st.b r16,0x28[r28]
ram:0003478a  movea 0x28,r28,r14
ram:0003478e  addi 0x1,r14,r15
ram:00034792  ld.bu 0x0[r29],r13
ram:00034796  st.b r13,0x0[r15]
ram:0003479a  addi 0x4,r29,lp
ram:0003479e  addi 0x1,lp,r12
ram:000347a2  ld.bu 0x0[r12],r11
ram:000347a6  st.b r11,0x6[sp]
ram:000347aa  movea 0x6,sp,r17
ram:000347ae  addi 0x1,r17,r10
ram:000347b2  ld.bu 0x0[lp],r16
ram:000347b6  st.b r16,0x0[r10]
ram:000347ba  ld.hu 0x6[sp],r15
ram:000347be  mov r15,r14
ram:000347c0  sar 0x1,r14
ram:000347c2  mov r14,r13
ram:000347c4  zxh r13
ram:000347c6  st.h r13,0x6[sp]
ram:000347ca  addi 0x3,r29,r12
ram:000347ce  ld.bu 0x0[r12],r11
ram:000347d2  st.b r11,0x8[sp]
ram:000347d6  movea 0x8,sp,r17
ram:000347da  addi 0x1,r17,r10
ram:000347de  addi 0x2,r29,r16
ram:000347e2  ld.bu 0x0[r16],r15
ram:000347e6  st.b r15,0x0[r10]
ram:000347ea  movea 0x8,sp,r13
ram:000347ee  addi 0x2,r13,r14
ram:000347f2  addi 0x1,r29,r12
ram:000347f6  ld.bu 0x0[r12],r11
ram:000347fa  st.b r11,0x0[r14]
ram:000347fe  movea 0x8,sp,r17
ram:00034802  addi 0x3,r17,r10
ram:00034806  ld.bu 0x0[r29],r16
ram:0003480a  st.b r16,0x0[r10]
ram:0003480e  ld.w 0x8[sp],r15
ram:00034812  andi 0x3,r15,r15
ram:00034816  mov r15,r14
ram:00034818  shl 0xf,r14
ram:0003481a  ld.hu 0x6[sp],r13
ram:0003481e  mov r13,r12
ram:00034820  or r14,r12
ram:00034822  st.w r12,0x8[sp]
ram:00034826  mov r28,r6
ram:00034828  ld.w 0x8[sp],r7
ram:0003482c  movea 0x20,r28,r8
ram:00034830  movea 0x22,r28,r9
ram:00034834  movea 0x23,r28,r11
ram:00034838  st.w r11,0x0[sp]
ram:0003483c  jarl 0x00034580,lp
ram:00034840  addi 0x5,r29,lp
ram:00034844  addi 0x1,lp,r10
ram:00034848  ld.bu 0x0[r10],r17
ram:0003484c  st.b r17,0x6[sp]
ram:00034850  movea 0x6,sp,r15
ram:00034854  addi 0x1,r15,r16
ram:00034858  ld.bu 0x0[lp],r14
ram:0003485c  st.b r14,0x0[r16]
ram:00034860  ld.hu 0x6[sp],r13
ram:00034864  mov r13,r12
ram:00034866  sar 0x4,r12
ram:00034868  andi 0x1f,r12,r11
ram:0003486c  mov r11,r10
ram:0003486e  zxh r10
ram:00034870  st.h r10,0x6[sp]
ram:00034874  ld.bu 0x6[sp],r17
ram:00034878  st.b r17,0x24[r28]
ram:0003487c  addi 0x6,r29,lp
ram:00034880  addi 0x1,lp,r16
ram:00034884  ld.bu 0x0[r16],r15
ram:00034888  st.b r15,0x6[sp]
ram:0003488c  movea 0x6,sp,r13
ram:00034890  addi 0x1,r13,r14
ram:00034894  ld.bu 0x0[lp],r12
ram:00034898  st.b r12,0x0[r14]
ram:0003489c  ld.hu 0x6[sp],r11
ram:000348a0  mov r11,r10
ram:000348a2  sar 0x6,r10
ram:000348a4  andi 0x3f,r10,r17
ram:000348a8  mov r17,r16
ram:000348aa  zxh r16
ram:000348ac  st.h r16,0x6[sp]
ram:000348b0  ld.bu 0x6[sp],r15
ram:000348b4  st.b r15,0x25[r28]
ram:000348b8  addi 0x7,r29,r14
ram:000348bc  ld.bu 0x0[r14],r13
ram:000348c0  mov r13,r12
ram:000348c2  sar 0x5,r12
ram:000348c4  andi 0x1,r12,r11
ram:000348c8  mov r11,r10
ram:000348ca  zxb r10
ram:000348cc  mov r10,r11
ram:000348ce  addi 0x7,r29,r17
ram:000348d2  ld.bu 0x0[r17],r16
ram:000348d6  andi 0x1f,r16,r15
ram:000348da  mov r15,r14
ram:000348dc  zxb r14
ram:000348de  mov r14,r10
ram:000348e0  mov r11,r13
ram:000348e2  cmp r0,r13
ram:000348e4  be 0x000348ec
ram:000348e6  mov r10,r12
ram:000348e8  mov r12,r10
ram:000348ea  subr r0,r10
ram:000348ec  LAB_ram_000348ec: mov r10,r11
ram:000348ee  sxb r11
ram:000348f0  st.b r11,0x26[r28]
ram:000348f4  ld.w 0x14[sp],lp
ram:000348f8  ld.w 0xc[sp],r29
ram:000348fc  ld.w 0x10[sp],r28
ram:00034900  addi 0x18,sp,sp
ram:00034904  jmp [lp]
*/
