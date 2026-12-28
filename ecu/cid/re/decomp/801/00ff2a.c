// il_init @ ram:0000ff2a  (1248 bytes)

/* (channel) Receive buffers = defaults of 0xC1588, transmit buffers = 0, all timers stopped */

void il_init(int param_1)

{
  int iVar1;
  uint uVar2;
  
  (&DAT_ram_010d54ca)[param_1] = 0;
  for (uVar2 = (uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + param_1 * 2);
      uVar2 < *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + (param_1 + 1) * 2);
      uVar2 = uVar2 + 1) {
    if (*(int *)(&DAT_ram_000bcb38 + uVar2 * 4) == 0) {
      il_clear((&PTR_DAT_ram_010d4a74_ram_000bc400)[uVar2],(&DAT_ram_000bc3b0)[uVar2]);
    }
    else {
      il_copy_rom((&PTR_DAT_ram_010d4a74_ram_000bc400)[uVar2],
                  *(undefined4 *)(&DAT_ram_000bcb38 + uVar2 * 4),(&DAT_ram_000bc3b0)[uVar2]);
    }
  }
  iVar1 = (int)(short)(*(short *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + (param_1 + 1) * 2) + -1)
  ;
  bits_clear_range_le(&DAT_ram_010d54cc,
                      (int)*(short *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + param_1 * 2),iVar1);
  bits_clear_range_le(&DAT_ram_010d54d2,
                      (int)*(short *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + param_1 * 2),iVar1);
  il_clear_timeout_flags(param_1);
  il_clear(&DAT_ram_010d54d8 + *(ushort *)(&DAT_ram_000bcac8 + param_1 * 2),
           *(short *)(&DAT_ram_000bcac8 + (param_1 + 1) * 2) -
           *(short *)(&DAT_ram_000bcac8 + param_1 * 2) & 0xff);
  il_clear(&DAT_ram_010d54db + *(ushort *)(&DAT_ram_000bcaa0 + param_1 * 2),
           *(short *)(&DAT_ram_000bcaa0 + (param_1 + 1) * 2) -
           *(short *)(&DAT_ram_000bcaa0 + param_1 * 2) & 0xff);
  il_clear(&DAT_ram_010d54f2 + *(ushort *)(&DAT_ram_000bcaa8 + param_1 * 2),
           *(short *)(&DAT_ram_000bcaa8 + (param_1 + 1) * 2) -
           *(short *)(&DAT_ram_000bcaa8 + param_1 * 2) & 0xff);
  il_clear(&DAT_ram_010d5509 + *(ushort *)(&DAT_ram_000bcab8 + param_1 * 2),
           *(short *)(&DAT_ram_000bcab8 + (param_1 + 1) * 2) -
           *(short *)(&DAT_ram_000bcab8 + param_1 * 2) & 0xff);
  for (uVar2 = (uint)*(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bca80 + param_1 * 2);
      uVar2 < *(ushort *)((int)&PTR_DAT_ram_00130000_ram_000bca80 + (param_1 + 1) * 2);
      uVar2 = uVar2 + 1) {
    il_clear((&PTR_DAT_ram_010d499c_ram_000bc064)[*(ushort *)(&il_tx_numbers + uVar2 * 2)],
             (&DAT_ram_000bc03c)[*(ushort *)(&il_tx_numbers + uVar2 * 2)]);
    (&il_tx_flags)[uVar2] = 0;
    (&DAT_ram_010d54b2)[uVar2] = 0;
    (&DAT_ram_010838c1)[uVar2] = 0;
  }
  il_clear(&DAT_ram_010d5523 + *(ushort *)((int)&PTR_DAT_ram_00120000_ram_000bca98 + param_1 * 2),
           *(short *)((int)&PTR_DAT_ram_00120000_ram_000bca98 + (param_1 + 1) * 2) -
           *(short *)((int)&PTR_DAT_ram_00120000_ram_000bca98 + param_1 * 2) & 0xff);
  uVar2 = 0;
  do {
    (&DAT_ram_010d5539)[uVar2] = (&DAT_ram_000bced0)[uVar2];
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  uVar2 = 0;
  do {
    (&DAT_ram_010d553c)[uVar2] = (&DAT_ram_000bcf30)[uVar2];
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  iVar1 = (int)(short)((byte)(&DAT_ram_000bce75)[param_1] - 1);
  bits_clear_range_be(&vn_tx_active,(&DAT_ram_000bce74)[param_1],iVar1);
  bits_clear_range_be(&vn_rx_active,(&DAT_ram_000bce74)[param_1],iVar1);
  bits_clear_range_be(&vn_timeout_active,(&DAT_ram_000bce74)[param_1],iVar1);
  bits_clear_range_le(&DAT_ram_010d5548,
                      (int)*(short *)((int)&PTR_DAT_ram_00130000_ram_000bca80 + param_1 * 2),
                      (int)(short)(*(short *)((int)&PTR_DAT_ram_00130000_ram_000bca80 +
                                             (param_1 + 1) * 2) + -1));
  vn_init(param_1);
  return;
}


/* ---- disassembly ----
ram:0000ff2a  add -0xc,sp
ram:0000ff2c  st.w lp,0x8[sp]
ram:0000ff30  st.w r28,0x4[sp]
ram:0000ff34  st.w r29,0x0[sp]
ram:0000ff38  mov r6,r29
ram:0000ff3a  mov 0x10d54ca,r16
ram:0000ff40  mov r29,r17
ram:0000ff42  add r16,r17
ram:0000ff44  st.b r0,0x0[r17]
ram:0000ff48  mov r29,r14
ram:0000ff4a  shl 0x1,r14
ram:0000ff4c  mov r14,r15
ram:0000ff4e  mov 0xbca88,r12
ram:0000ff54  mov r15,r13
ram:0000ff56  add r12,r13
ram:0000ff58  ld.hu 0x0[r13],r28
ram:0000ff5c  br 0x0000ffde
ram:0000ff5e  LAB_ram_0000ff5e: mov r28,r10
ram:0000ff60  shl 0x2,r10
ram:0000ff62  mov r10,r11
ram:0000ff64  mov 0xbcb38,r16
ram:0000ff6a  mov r11,r17
ram:0000ff6c  add r16,r17
ram:0000ff6e  ld.w 0x0[r17],r15
ram:0000ff72  cmp r0,r15
ram:0000ff74  be 0x0000ffb4
ram:0000ff76  mov r28,r13
ram:0000ff78  shl 0x2,r13
ram:0000ff7a  mov r13,r14
ram:0000ff7c  mov 0xbc400,r11
ram:0000ff82  mov r14,r12
ram:0000ff84  add r11,r12
ram:0000ff86  ld.w 0x0[r12],r6
ram:0000ff8a  mov r28,r17
ram:0000ff8c  shl 0x2,r17
ram:0000ff8e  mov r17,r10
ram:0000ff90  mov 0xbcb38,r15
ram:0000ff96  mov r10,r16
ram:0000ff98  add r15,r16
ram:0000ff9a  ld.w 0x0[r16],r7
ram:0000ff9e  mov 0xbc3b0,r13
ram:0000ffa4  mov r28,r14
ram:0000ffa6  add r13,r14
ram:0000ffa8  ld.bu 0x0[r14],r12
ram:0000ffac  mov r12,r8
ram:0000ffae  jarl 0x0000fe10,lp
ram:0000ffb2  br 0x0000ffdc
ram:0000ffb4  LAB_ram_0000ffb4: mov r28,r10
ram:0000ffb6  shl 0x2,r10
ram:0000ffb8  mov r10,r11
ram:0000ffba  mov 0xbc400,r16
ram:0000ffc0  mov r11,r17
ram:0000ffc2  add r16,r17
ram:0000ffc4  ld.w 0x0[r17],r6
ram:0000ffc8  mov 0xbc3b0,r14
ram:0000ffce  mov r28,r15
ram:0000ffd0  add r14,r15
ram:0000ffd2  ld.bu 0x0[r15],r13
ram:0000ffd6  mov r13,r7
ram:0000ffd8  jarl 0x0000fe5c,lp
ram:0000ffdc  LAB_ram_0000ffdc: add 0x1,r28
ram:0000ffde  LAB_ram_0000ffde: addi 0x1,r29,r12
ram:0000ffe2  mov r12,r10
ram:0000ffe4  shl 0x1,r10
ram:0000ffe6  mov r10,r11
ram:0000ffe8  mov 0xbca88,r16
ram:0000ffee  mov r11,r17
ram:0000fff0  add r16,r17
ram:0000fff2  ld.hu 0x0[r17],r15
ram:0000fff6  cmp r15,r28
ram:0000fff8  bc 0x0000ff5e
ram:0000fffa  addi 0x1,r29,r14
ram:0000fffe  mov r14,r12
ram:00010000  shl 0x1,r12
ram:00010002  mov r12,r13
ram:00010004  mov 0xbca88,r10
ram:0001000a  mov r13,r11
ram:0001000c  add r10,r11
ram:0001000e  ld.hu 0x0[r11],r17
ram:00010012  addi -0x1,r17,r16
ram:00010016  mov r16,r15
ram:00010018  sxh r15
ram:0001001a  mov r15,r28
ram:0001001c  mov r29,r13
ram:0001001e  shl 0x1,r13
ram:00010020  mov r13,r14
ram:00010022  mov 0xbca88,r11
ram:00010028  mov r14,r12
ram:0001002a  add r11,r12
ram:0001002c  ld.h 0x0[r12],r10
ram:00010030  mov r10,r17
ram:00010032  mov r17,r7
ram:00010034  mov r28,r16
ram:00010036  mov r16,r8
ram:00010038  mov 0x10d54cc,r6
ram:0001003e  jarl 0x0000fccc,lp
ram:00010042  mov r29,r14
ram:00010044  shl 0x1,r14
ram:00010046  mov r14,r15
ram:00010048  mov 0xbca88,r12
ram:0001004e  mov r15,r13
ram:00010050  add r12,r13
ram:00010052  ld.h 0x0[r13],r11
ram:00010056  mov r11,r10
ram:00010058  mov r10,r7
ram:0001005a  mov r28,r17
ram:0001005c  mov r17,r8
ram:0001005e  mov 0x10d54d2,r6
ram:00010064  jarl 0x0000fccc,lp
ram:00010068  mov r29,r6
ram:0001006a  jarl 0x000122ec,lp
ram:0001006e  mov r29,r15
ram:00010070  shl 0x1,r15
ram:00010072  mov r15,r16
ram:00010074  mov 0xbcac8,r13
ram:0001007a  mov r16,r14
ram:0001007c  add r13,r14
ram:0001007e  ld.hu 0x0[r14],r11
ram:00010082  mov 0x10d54d8,r10
ram:00010088  mov r11,r12
ram:0001008a  add r10,r12
ram:0001008c  mov r12,r6
ram:0001008e  addi 0x1,r29,r17
ram:00010092  mov r17,r15
ram:00010094  shl 0x1,r15
ram:00010096  mov r15,r16
ram:00010098  mov 0xbcac8,r13
ram:0001009e  mov r16,r14
ram:000100a0  add r13,r14
ram:000100a2  ld.hu 0x0[r14],r12
ram:000100a6  mov r29,r10
ram:000100a8  shl 0x1,r10
ram:000100aa  mov r10,r11
ram:000100ac  mov 0xbcac8,r16
ram:000100b2  mov r11,r17
ram:000100b4  add r16,r17
ram:000100b6  ld.hu 0x0[r17],r15
ram:000100ba  mov r12,r14
ram:000100bc  sub r15,r14
ram:000100be  mov r14,r13
ram:000100c0  zxb r13
ram:000100c2  mov r13,r12
ram:000100c4  mov r12,r7
ram:000100c6  jarl 0x0000fe5c,lp
ram:000100ca  mov r29,r10
ram:000100cc  shl 0x1,r10
ram:000100ce  mov r10,r11
ram:000100d0  mov 0xbcaa0,r16
ram:000100d6  mov r11,r17
ram:000100d8  add r16,r17
ram:000100da  ld.hu 0x0[r17],r14
ram:000100de  mov 0x10d54db,r13
ram:000100e4  mov r14,r15
ram:000100e6  add r13,r15
ram:000100e8  mov r15,r6
ram:000100ea  addi 0x1,r29,r12
ram:000100ee  mov r12,r10
ram:000100f0  shl 0x1,r10
ram:000100f2  mov r10,r11
ram:000100f4  mov 0xbcaa0,r16
ram:000100fa  mov r11,r17
ram:000100fc  add r16,r17
ram:000100fe  ld.hu 0x0[r17],r15
ram:00010102  mov r29,r13
ram:00010104  shl 0x1,r13
ram:00010106  mov r13,r14
ram:00010108  mov 0xbcaa0,r11
ram:0001010e  mov r14,r12
ram:00010110  add r11,r12
ram:00010112  ld.hu 0x0[r12],r10
ram:00010116  mov r15,r17
ram:00010118  sub r10,r17
ram:0001011a  mov r17,r16
ram:0001011c  zxb r16
ram:0001011e  mov r16,r15
ram:00010120  mov r15,r7
ram:00010122  jarl 0x0000fe5c,lp
ram:00010126  mov r29,r13
ram:00010128  shl 0x1,r13
ram:0001012a  mov r13,r14
ram:0001012c  mov 0xbcaa8,r11
ram:00010132  mov r14,r12
ram:00010134  add r11,r12
ram:00010136  ld.hu 0x0[r12],r17
ram:0001013a  mov 0x10d54f2,r16
ram:00010140  mov r17,r10
ram:00010142  add r16,r10
ram:00010144  mov r10,r6
ram:00010146  addi 0x1,r29,r15
ram:0001014a  mov r15,r13
ram:0001014c  shl 0x1,r13
ram:0001014e  mov r13,r14
ram:00010150  mov 0xbcaa8,r11
ram:00010156  mov r14,r12
ram:00010158  add r11,r12
ram:0001015a  ld.hu 0x0[r12],r10
ram:0001015e  mov r29,r16
ram:00010160  shl 0x1,r16
ram:00010162  mov r16,r17
ram:00010164  mov 0xbcaa8,r14
ram:0001016a  mov r17,r15
ram:0001016c  add r14,r15
ram:0001016e  ld.hu 0x0[r15],r13
ram:00010172  mov r10,r12
ram:00010174  sub r13,r12
ram:00010176  mov r12,r11
ram:00010178  zxb r11
ram:0001017a  mov r11,r10
ram:0001017c  mov r10,r7
ram:0001017e  jarl 0x0000fe5c,lp
ram:00010182  mov r29,r16
ram:00010184  shl 0x1,r16
ram:00010186  mov r16,r17
ram:00010188  mov 0xbcab8,r14
ram:0001018e  mov r17,r15
ram:00010190  add r14,r15
ram:00010192  ld.hu 0x0[r15],r12
ram:00010196  mov 0x10d5509,r11
ram:0001019c  mov r12,r13
ram:0001019e  add r11,r13
ram:000101a0  mov r13,r6
ram:000101a2  addi 0x1,r29,r10
ram:000101a6  mov r10,r16
ram:000101a8  shl 0x1,r16
ram:000101aa  mov r16,r17
ram:000101ac  mov 0xbcab8,r14
ram:000101b2  mov r17,r15
ram:000101b4  add r14,r15
ram:000101b6  ld.hu 0x0[r15],r13
ram:000101ba  mov r29,r11
ram:000101bc  shl 0x1,r11
ram:000101be  mov r11,r12
ram:000101c0  mov 0xbcab8,r17
ram:000101c6  mov r12,r10
ram:000101c8  add r17,r10
ram:000101ca  ld.hu 0x0[r10],r16
ram:000101ce  mov r13,r15
ram:000101d0  sub r16,r15
ram:000101d2  mov r15,r14
ram:000101d4  zxb r14
ram:000101d6  mov r14,r13
ram:000101d8  mov r13,r7
ram:000101da  jarl 0x0000fe5c,lp
ram:000101de  mov r29,r11
ram:000101e0  shl 0x1,r11
ram:000101e2  mov r11,r12
ram:000101e4  mov 0xbca80,r17
ram:000101ea  mov r12,r10
ram:000101ec  add r17,r10
ram:000101ee  ld.hu 0x0[r10],r28
ram:000101f2  br 0x00010270
ram:000101f4  LAB_ram_000101f4: mov r28,r15
ram:000101f6  shl 0x1,r15
ram:000101f8  mov r15,r16
ram:000101fa  mov 0xbcbdc,r13
ram:00010200  mov r16,r14
ram:00010202  add r13,r14
ram:00010204  ld.hu 0x0[r14],r10
ram:00010208  mov r10,r11
ram:0001020a  shl 0x2,r11
ram:0001020c  mov r11,r12
ram:0001020e  mov 0xbc064,r16
ram:00010214  mov r12,r17
ram:00010216  add r16,r17
ram:00010218  ld.w 0x0[r17],r6
ram:0001021c  mov r28,r14
ram:0001021e  shl 0x1,r14
ram:00010220  mov r14,r15
ram:00010222  mov 0xbcbdc,r12
ram:00010228  mov r15,r13
ram:0001022a  add r12,r13
ram:0001022c  ld.hu 0x0[r13],r10
ram:00010230  mov 0xbc03c,r17
ram:00010236  mov r10,r11
ram:00010238  add r17,r11
ram:0001023a  ld.bu 0x0[r11],r16
ram:0001023e  mov r16,r7
ram:00010240  jarl 0x0000fe5c,lp
ram:00010244  mov 0x10d549a,r14
ram:0001024a  mov r28,r15
ram:0001024c  add r14,r15
ram:0001024e  st.b r0,0x0[r15]
ram:00010252  mov 0x10d54b2,r12
ram:00010258  mov r28,r13
ram:0001025a  add r12,r13
ram:0001025c  st.b r0,0x0[r13]
ram:00010260  mov 0x10838c1,r10
ram:00010266  mov r28,r11
ram:00010268  add r10,r11
ram:0001026a  st.b r0,0x0[r11]
ram:0001026e  add 0x1,r28
ram:00010270  LAB_ram_00010270: addi 0x1,r29,r17
ram:00010274  mov r17,r15
ram:00010276  shl 0x1,r15
ram:00010278  mov r15,r16
ram:0001027a  mov 0xbca80,r13
ram:00010280  mov r16,r14
ram:00010282  add r13,r14
ram:00010284  ld.hu 0x0[r14],r12
ram:00010288  cmp r12,r28
ram:0001028a  bc 0x000101f4
ram:0001028c  mov r29,r10
ram:0001028e  shl 0x1,r10
ram:00010290  mov r10,r11
ram:00010292  mov 0xbca98,r16
ram:00010298  mov r11,r17
ram:0001029a  add r16,r17
ram:0001029c  ld.hu 0x0[r17],r14
ram:000102a0  mov 0x10d5523,r13
ram:000102a6  mov r14,r15
ram:000102a8  add r13,r15
ram:000102aa  mov r15,r6
ram:000102ac  addi 0x1,r29,r12
ram:000102b0  mov r12,r10
ram:000102b2  shl 0x1,r10
ram:000102b4  mov r10,r11
ram:000102b6  mov 0xbca98,r16
ram:000102bc  mov r11,r17
ram:000102be  add r16,r17
ram:000102c0  ld.hu 0x0[r17],r15
ram:000102c4  mov r29,r13
ram:000102c6  shl 0x1,r13
ram:000102c8  mov r13,r14
ram:000102ca  mov 0xbca98,r11
ram:000102d0  mov r14,r12
ram:000102d2  add r11,r12
ram:000102d4  ld.hu 0x0[r12],r10
ram:000102d8  mov r15,r17
ram:000102da  sub r10,r17
ram:000102dc  mov r17,r16
ram:000102de  zxb r16
ram:000102e0  mov r16,r15
ram:000102e2  mov r15,r7
ram:000102e4  jarl 0x0000fe5c,lp
ram:000102e8  mov 0x0,r28
ram:000102ea  LAB_ram_000102ea: mov 0x10d5539,r13
ram:000102f0  mov r28,r14
ram:000102f2  add r13,r14
ram:000102f4  mov 0xbced0,r11
ram:000102fa  mov r28,r12
ram:000102fc  add r11,r12
ram:000102fe  ld.bu 0x0[r12],r10
ram:00010302  st.b r10,0x0[r14]
ram:00010306  add 0x1,r28
ram:00010308  cmp 0x3,r28
ram:0001030a  bc 0x000102ea
ram:0001030c  mov 0x0,r28
ram:0001030e  LAB_ram_0001030e: mov 0x10d553c,r16
ram:00010314  mov r28,r17
ram:00010316  add r16,r17
ram:00010318  mov 0xbcf30,r14
ram:0001031e  mov r28,r15
ram:00010320  add r14,r15
ram:00010322  ld.bu 0x0[r15],r13
ram:00010326  st.b r13,0x0[r17]
ram:0001032a  add 0x1,r28
ram:0001032c  cmp 0x6,r28
ram:0001032e  bc 0x0001030e
ram:00010330  addi 0x1,r29,r12
ram:00010334  mov 0xbce74,r10
ram:0001033a  mov r12,r11
ram:0001033c  add r10,r11
ram:0001033e  ld.bu 0x0[r11],r17
ram:00010342  addi -0x1,r17,r16
ram:00010346  mov r16,r15
ram:00010348  sxh r15
ram:0001034a  mov r15,r28
ram:0001034c  mov 0xbce74,r13
ram:00010352  mov r29,r14
ram:00010354  add r13,r14
ram:00010356  ld.bu 0x0[r14],r12
ram:0001035a  mov r12,r11
ram:0001035c  mov r11,r7
ram:0001035e  mov r28,r10
ram:00010360  mov r10,r8
ram:00010362  mov 0x10d5542,r6
ram:00010368  jarl 0x0000fd6e,lp
ram:0001036c  mov 0xbce74,r16
ram:00010372  mov r29,r17
ram:00010374  add r16,r17
ram:00010376  ld.bu 0x0[r17],r15
ram:0001037a  mov r15,r14
ram:0001037c  mov r14,r7
ram:0001037e  mov r28,r13
ram:00010380  mov r13,r8
ram:00010382  mov 0x10d5544,r6
ram:00010388  jarl 0x0000fd6e,lp
ram:0001038c  mov 0xbce74,r11
ram:00010392  mov r29,r12
ram:00010394  add r11,r12
ram:00010396  ld.bu 0x0[r12],r10
ram:0001039a  mov r10,r17
ram:0001039c  mov r17,r7
ram:0001039e  mov r28,r16
ram:000103a0  mov r16,r8
ram:000103a2  mov 0x10d5546,r6
ram:000103a8  jarl 0x0000fd6e,lp
ram:000103ac  addi 0x1,r29,r15
ram:000103b0  mov r15,r13
ram:000103b2  shl 0x1,r13
ram:000103b4  mov r13,r14
ram:000103b6  mov 0xbca80,r11
ram:000103bc  mov r14,r12
ram:000103be  add r11,r12
ram:000103c0  ld.hu 0x0[r12],r10
ram:000103c4  addi -0x1,r10,r17
ram:000103c8  mov r17,r16
ram:000103ca  sxh r16
ram:000103cc  mov r16,r28
ram:000103ce  mov r29,r14
ram:000103d0  shl 0x1,r14
ram:000103d2  mov r14,r15
ram:000103d4  mov 0xbca80,r12
ram:000103da  mov r15,r13
ram:000103dc  add r12,r13
ram:000103de  ld.h 0x0[r13],r11
ram:000103e2  mov r11,r10
ram:000103e4  mov r10,r7
ram:000103e6  mov r28,r17
ram:000103e8  mov r17,r8
ram:000103ea  mov 0x10d5548,r6
ram:000103f0  jarl 0x0000fccc,lp
ram:000103f4  mov r29,r6
ram:000103f6  jarl 0x0000dd0e,lp
ram:000103fa  ld.w 0x8[sp],lp
ram:000103fe  ld.w 0x0[sp],r29
ram:00010402  ld.w 0x4[sp],r28
ram:00010406  add 0xc,sp
ram:00010408  jmp [lp]
*/
