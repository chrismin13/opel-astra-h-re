// il_tx_start @ ram:00010798  (440 bytes)

/* (channel) Sending on: every cyclic frame gets its start delay */

void il_tx_start(int param_1)

{
  uint uVar1;
  
  if (((&DAT_ram_010d4ba2)[param_1] & 2) == 0) {
    for (uVar1 = (uint)*(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + param_1 * 2);
        uVar1 < *(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + (param_1 + 1) * 2);
        uVar1 = uVar1 + 1) {
      (&il_tx_flags)[uVar1] = *(undefined1 *)((int)&PTR_DAT_ram_01010101_ram_000bbd5c + uVar1);
      (&DAT_ram_010d4b8a)[uVar1] = 0;
      (&DAT_ram_010838c1)[uVar1] = (&il_tx_pause)[uVar1] + '\x01';
    }
    bits_clear_range_be(&vn_tx_active,(&DAT_ram_000bbfc4)[param_1],
                        (int)(short)((byte)(&DAT_ram_000bbfc5)[param_1] - 1));
    bits_clear_range_le(&DAT_ram_010d4c20,
                        (int)*(short *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 + param_1 * 2),
                        (int)(short)(*(short *)((int)&PTR_DAT_ram_00130000_ram_000bbbd0 +
                                               (param_1 + 1) * 2) + -1));
    il_clear(&DAT_ram_010d4bfb + *(ushort *)((int)&PTR_DAT_ram_00120000_ram_000bbbe8 + param_1 * 2),
             *(short *)((int)&PTR_DAT_ram_00120000_ram_000bbbe8 + (param_1 + 1) * 2) -
             *(short *)((int)&PTR_DAT_ram_00120000_ram_000bbbe8 + param_1 * 2) & 0xff);
    (&DAT_ram_010d4ba2)[param_1] = (&DAT_ram_010d4ba2)[param_1] & 0xfe | 2;
  }
  return;
}


/* ---- disassembly ----
ram:00010798  add -0x8,sp
ram:0001079a  st.w lp,0x4[sp]
ram:0001079e  st.w r29,0x0[sp]
ram:000107a2  mov r6,r29
ram:000107a4  mov 0x10d4ba2,r16
ram:000107aa  mov r29,r17
ram:000107ac  add r16,r17
ram:000107ae  ld.bu 0x0[r17],r14
ram:000107b2  andi 0x2,r14,r15
ram:000107b6  cmp r0,r15
ram:000107b8  be 0x000107be
ram:000107ba  jr 0x00010944
ram:000107be  LAB_ram_000107be: mov r29,r12
ram:000107c0  shl 0x1,r12
ram:000107c2  mov r12,r13
ram:000107c4  mov 0xbbbd0,r10
ram:000107ca  mov r13,r11
ram:000107cc  add r10,r11
ram:000107ce  ld.hu 0x0[r11],r9
ram:000107d2  br 0x00010824
ram:000107d4  LAB_ram_000107d4: mov 0x10d4b72,r16
ram:000107da  mov r9,r17
ram:000107dc  add r16,r17
ram:000107de  mov 0xbbd5c,r14
ram:000107e4  mov r9,r15
ram:000107e6  add r14,r15
ram:000107e8  ld.bu 0x0[r15],r13
ram:000107ec  st.b r13,0x0[r17]
ram:000107f0  mov 0x10d4b8a,r11
ram:000107f6  mov r9,r12
ram:000107f8  add r11,r12
ram:000107fa  st.b r0,0x0[r12]
ram:000107fe  mov 0x10838c1,r17
ram:00010804  mov r9,r10
ram:00010806  add r17,r10
ram:00010808  mov 0xbc198,r15
ram:0001080e  mov r9,r16
ram:00010810  add r15,r16
ram:00010812  ld.bu 0x0[r16],r14
ram:00010816  addi 0x1,r14,r13
ram:0001081a  mov r13,r12
ram:0001081c  zxb r12
ram:0001081e  st.b r12,0x0[r10]
ram:00010822  add 0x1,r9
ram:00010824  LAB_ram_00010824: addi 0x1,r29,r11
ram:00010828  mov r11,r17
ram:0001082a  shl 0x1,r17
ram:0001082c  mov r17,r10
ram:0001082e  mov 0xbbbd0,r15
ram:00010834  mov r10,r16
ram:00010836  add r15,r16
ram:00010838  ld.hu 0x0[r16],r14
ram:0001083c  cmp r14,r9
ram:0001083e  bc 0x000107d4
ram:00010840  addi 0x1,r29,r13
ram:00010844  mov 0xbbfc4,r11
ram:0001084a  mov r13,r12
ram:0001084c  add r11,r12
ram:0001084e  ld.bu 0x0[r12],r10
ram:00010852  addi -0x1,r10,r17
ram:00010856  mov r17,r16
ram:00010858  sxh r16
ram:0001085a  mov r16,r11
ram:0001085c  mov 0xbbfc4,r14
ram:00010862  mov r29,r15
ram:00010864  add r14,r15
ram:00010866  ld.bu 0x0[r15],r13
ram:0001086a  mov r13,r12
ram:0001086c  mov r12,r7
ram:0001086e  mov r11,r8
ram:00010870  mov 0x10d4c1a,r6
ram:00010876  jarl 0x0000fd6e,lp
ram:0001087a  addi 0x1,r29,r10
ram:0001087e  mov r10,r16
ram:00010880  shl 0x1,r16
ram:00010882  mov r16,r17
ram:00010884  mov 0xbbbd0,r14
ram:0001088a  mov r17,r15
ram:0001088c  add r14,r15
ram:0001088e  ld.hu 0x0[r15],r13
ram:00010892  addi -0x1,r13,r12
ram:00010896  mov r12,r11
ram:00010898  sxh r11
ram:0001089a  mov r29,r17
ram:0001089c  shl 0x1,r17
ram:0001089e  mov r17,r10
ram:000108a0  mov 0xbbbd0,r15
ram:000108a6  mov r10,r16
ram:000108a8  add r15,r16
ram:000108aa  ld.h 0x0[r16],r14
ram:000108ae  mov r14,r13
ram:000108b0  mov r13,r7
ram:000108b2  mov r11,r12
ram:000108b4  mov r12,r8
ram:000108b6  mov 0x10d4c20,r6
ram:000108bc  jarl 0x0000fccc,lp
ram:000108c0  mov r29,r10
ram:000108c2  shl 0x1,r10
ram:000108c4  mov r10,r11
ram:000108c6  mov 0xbbbe8,r16
ram:000108cc  mov r11,r17
ram:000108ce  add r16,r17
ram:000108d0  ld.hu 0x0[r17],r14
ram:000108d4  mov 0x10d4bfb,r13
ram:000108da  mov r14,r15
ram:000108dc  add r13,r15
ram:000108de  mov r15,r6
ram:000108e0  addi 0x1,r29,r12
ram:000108e4  mov r12,r10
ram:000108e6  shl 0x1,r10
ram:000108e8  mov r10,r11
ram:000108ea  mov 0xbbbe8,r16
ram:000108f0  mov r11,r17
ram:000108f2  add r16,r17
ram:000108f4  ld.hu 0x0[r17],r15
ram:000108f8  mov r29,r13
ram:000108fa  shl 0x1,r13
ram:000108fc  mov r13,r14
ram:000108fe  mov 0xbbbe8,r11
ram:00010904  mov r14,r12
ram:00010906  add r11,r12
ram:00010908  ld.hu 0x0[r12],r10
ram:0001090c  mov r15,r17
ram:0001090e  sub r10,r17
ram:00010910  mov r17,r16
ram:00010912  zxb r16
ram:00010914  mov r16,r15
ram:00010916  mov r15,r7
ram:00010918  jarl 0x0000fe5c,lp
ram:0001091c  mov 0x10d4ba2,r13
ram:00010922  mov r29,r14
ram:00010924  add r13,r14
ram:00010926  mov 0x10d4ba2,r11
ram:0001092c  mov r29,r12
ram:0001092e  add r11,r12
ram:00010930  ld.bu 0x0[r12],r10
ram:00010934  andi 0xfe,r10,r17
ram:00010938  ori 0x2,r17,r16
ram:0001093c  mov r16,r15
ram:0001093e  zxb r15
ram:00010940  st.b r15,0x0[r14]
ram:00010944  LAB_ram_00010944: ld.w 0x4[sp],lp
ram:00010948  ld.w 0x0[sp],r29
ram:0001094c  add 0x8,sp
ram:0001094e  jmp [lp]
*/
