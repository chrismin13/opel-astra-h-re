// FUN_ram_000396b4 @ ram:000396b4  (212 bytes)

void FUN_ram_000396b4(int param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  
  *(ushort *)(param_1 + 0x14) = param_2 & 0xff;
  if (*(ushort *)(param_1 + 0x14) < 6) {
    for (uVar2 = 0; piVar1 = DAT_ram_010579b0, uVar2 < *(ushort *)(param_1 + 0x14);
        uVar2 = uVar2 + 1 & 0xffff) {
      if (DAT_ram_010579b0 == (int *)0x0) {
        FUN_ram_0002ebe2("CPool: Unable to allocate pool element. (elementsize=%d, nrElements=%d)",
                         0x68,200);
      }
      else {
        DAT_ram_010579b0 = (int *)*DAT_ram_010579b0;
        DAT_ram_010579b4 = DAT_ram_010579b4 + 1;
        DAT_ram_010579b6 =
             DAT_ram_010579b4 * (DAT_ram_010579b6 <= DAT_ram_010579b4) +
             DAT_ram_010579b6 * (DAT_ram_010579b6 > DAT_ram_010579b4);
      }
      *(int **)(uVar2 * 4 + param_1) = piVar1;
      *(undefined2 *)(*(int *)(uVar2 * 4 + param_1) + 0x66) = 0;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x16) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000396b4  add -0x10,sp
ram:000396b6  st.w lp,0xc[sp]
ram:000396ba  st.w r27,0x8[sp]
ram:000396be  st.w r28,0x4[sp]
ram:000396c2  st.w r29,0x0[sp]
ram:000396c6  mov r6,r28
ram:000396c8  zxb r7
ram:000396ca  mov r7,r17
ram:000396cc  st.h r17,0x14[r28]
ram:000396d0  ld.hu 0x14[r28],r16
ram:000396d4  cmp 0x5,r16
ram:000396d6  bh 0x0003976a
ram:000396d8  mov 0x0,r29
ram:000396da  br 0x0003975e
ram:000396dc  LAB_ram_000396dc: movhi 0x105,r0,r27
ram:000396e0  ld.w 0x79b0[r27],r27
ram:000396e4  cmp r0,r27
ram:000396e6  be 0x00039724
ram:000396e8  ld.w 0x0[r27],r15
ram:000396ec  movhi 0x105,r0,r1
ram:000396f0  st.w r15,0x79b0[r1]
ram:000396f4  mov 0x1052870,r10
ram:000396fa  ld.hu 0x5144[r10],r14
ram:000396fe  add 0x1,r14
ram:00039700  st.h r14,0x5144[r10]
ram:00039704  movhi 0x105,r0,r13
ram:00039708  ld.hu 0x79b4[r13],r13
ram:0003970c  movhi 0x105,r0,r12
ram:00039710  ld.hu 0x79b6[r12],r12
ram:00039714  cmp r13,r12
ram:00039716  cmovle r13,r12,r11
ram:0003971a  movhi 0x105,r0,r1
ram:0003971e  st.h r11,0x79b6[r1]
ram:00039722  br 0x00039736
ram:00039724  LAB_ram_00039724: mov 0xc6e54,r6
ram:0003972a  movea 0x68,r0,r7
ram:0003972e  movea 0xc8,r0,r8
ram:00039732  jarl 0x0002ebe2,lp
ram:00039736  LAB_ram_00039736: mov r29,r17
ram:00039738  shl 0x2,r17
ram:0003973a  mov r17,r10
ram:0003973c  mov r10,r16
ram:0003973e  add r28,r16
ram:00039740  st.w r27,0x0[r16]
ram:00039744  mov r29,r14
ram:00039746  shl 0x2,r14
ram:00039748  mov r14,r15
ram:0003974a  mov r15,r13
ram:0003974c  add r28,r13
ram:0003974e  ld.w 0x0[r13],r10
ram:00039752  addi 0x66,r10,r12
ram:00039756  st.h r0,0x0[r12]
ram:0003975a  add 0x1,r29
ram:0003975c  zxh r29
ram:0003975e  LAB_ram_0003975e: mov r29,r11
ram:00039760  ld.hu 0x14[r28],r10
ram:00039764  cmp r10,r11
ram:00039766  bc 0x000396dc
ram:00039768  br 0x00039772
ram:0003976a  LAB_ram_0003976a: st.h r0,0x14[r28]
ram:0003976e  st.h r0,0x16[r28]
ram:00039772  LAB_ram_00039772: ld.w 0xc[sp],lp
ram:00039776  ld.w 0x0[sp],r29
ram:0003977a  ld.w 0x4[sp],r28
ram:0003977e  ld.w 0x8[sp],r27
ram:00039782  addi 0x10,sp,sp
ram:00039786  jmp [lp]
*/
