// FUN_ram_0000fe82 @ ram:0000fe82  (1248 bytes)

void FUN_ram_0000fe82(int param_1)

{
  int iVar1;
  uint uVar2;
  
  (&DAT_ram_010462ba)[param_1] = 0;
  for (uVar2 = (uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + param_1 * 2);
      uVar2 < *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + (param_1 + 1) * 2);
      uVar2 = uVar2 + 1) {
    if (*(int *)(&DAT_ram_000c24b0 + uVar2 * 4) == 0) {
      FUN_ram_0000fdb4((&PTR_DAT_ram_010458a8_ram_000c1d78)[uVar2],(&DAT_ram_000c1d28)[uVar2]);
    }
    else {
      FUN_ram_0000fd68((&PTR_DAT_ram_010458a8_ram_000c1d78)[uVar2],
                       *(undefined4 *)(&DAT_ram_000c24b0 + uVar2 * 4),(&DAT_ram_000c1d28)[uVar2]);
    }
  }
  iVar1 = (int)(short)(*(short *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + (param_1 + 1) * 2) + -1)
  ;
  FUN_ram_0000fc24(&DAT_ram_010462bc,
                   (int)*(short *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + param_1 * 2),iVar1);
  FUN_ram_0000fc24(&DAT_ram_010462c2,
                   (int)*(short *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + param_1 * 2),iVar1);
  FUN_ram_00012244(param_1);
  FUN_ram_0000fdb4(&DAT_ram_010462c8 + *(ushort *)(&DAT_ram_000c2440 + param_1 * 2),
                   *(short *)(&DAT_ram_000c2440 + (param_1 + 1) * 2) -
                   *(short *)(&DAT_ram_000c2440 + param_1 * 2) & 0xff);
  FUN_ram_0000fdb4(&DAT_ram_010462cb + *(ushort *)(&DAT_ram_000c2418 + param_1 * 2),
                   *(short *)(&DAT_ram_000c2418 + (param_1 + 1) * 2) -
                   *(short *)(&DAT_ram_000c2418 + param_1 * 2) & 0xff);
  FUN_ram_0000fdb4(&DAT_ram_010462e2 + *(ushort *)(&DAT_ram_000c2420 + param_1 * 2),
                   *(short *)(&DAT_ram_000c2420 + (param_1 + 1) * 2) -
                   *(short *)(&DAT_ram_000c2420 + param_1 * 2) & 0xff);
  FUN_ram_0000fdb4(&DAT_ram_010462f9 + *(ushort *)(&DAT_ram_000c2430 + param_1 * 2),
                   *(short *)(&DAT_ram_000c2430 + (param_1 + 1) * 2) -
                   *(short *)(&DAT_ram_000c2430 + param_1 * 2) & 0xff);
  for (uVar2 = (uint)*(ushort *)(&DAT_ram_000c23f8 + param_1 * 2);
      uVar2 < *(ushort *)(&DAT_ram_000c23f8 + (param_1 + 1) * 2); uVar2 = uVar2 + 1) {
    FUN_ram_0000fdb4((&PTR_DAT_ram_010457d0_ram_000c19dc)
                     [*(ushort *)(&DAT_ram_000c2554 + uVar2 * 2)],
                     (&DAT_ram_000c19b4)[*(ushort *)(&DAT_ram_000c2554 + uVar2 * 2)]);
    (&DAT_ram_0104628a)[uVar2] = 0;
    (&DAT_ram_010462a2)[uVar2] = 0;
    (&DAT_ram_010030d9)[uVar2] = 0;
  }
  FUN_ram_0000fdb4(&DAT_ram_01046313 + *(ushort *)((int)&PTR_PTR_ram_000c2410 + param_1 * 2),
                   *(short *)((int)&PTR_PTR_ram_000c2410 + (param_1 + 1) * 2) -
                   *(short *)((int)&PTR_PTR_ram_000c2410 + param_1 * 2) & 0xff);
  uVar2 = 0;
  do {
    (&DAT_ram_01046329)[uVar2] = (&DAT_ram_000c2848)[uVar2];
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  uVar2 = 0;
  do {
    (&DAT_ram_0104632c)[uVar2] = (&DAT_ram_000c28a8)[uVar2];
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  iVar1 = (int)(short)((byte)(&DAT_ram_000c27ed)[param_1] - 1);
  FUN_ram_0000fcc6(&DAT_ram_01046332,(&DAT_ram_000c27ec)[param_1],iVar1);
  FUN_ram_0000fcc6(&DAT_ram_01046334,(&DAT_ram_000c27ec)[param_1],iVar1);
  FUN_ram_0000fcc6(&DAT_ram_01046336,(&DAT_ram_000c27ec)[param_1],iVar1);
  FUN_ram_0000fc24(&DAT_ram_01046338,(int)*(short *)(&DAT_ram_000c23f8 + param_1 * 2),
                   (int)(short)(*(short *)(&DAT_ram_000c23f8 + (param_1 + 1) * 2) + -1));
  FUN_ram_0000dc66(param_1);
  return;
}


/* ---- disassembly ----
ram:0000fe82  add -0xc,sp
ram:0000fe84  st.w lp,0x8[sp]
ram:0000fe88  st.w r28,0x4[sp]
ram:0000fe8c  st.w r29,0x0[sp]
ram:0000fe90  mov r6,r29
ram:0000fe92  mov 0x10462ba,r16
ram:0000fe98  mov r29,r17
ram:0000fe9a  add r16,r17
ram:0000fe9c  st.b r0,0x0[r17]
ram:0000fea0  mov r29,r14
ram:0000fea2  shl 0x1,r14
ram:0000fea4  mov r14,r15
ram:0000fea6  mov 0xc2400,r12
ram:0000feac  mov r15,r13
ram:0000feae  add r12,r13
ram:0000feb0  ld.hu 0x0[r13],r28
ram:0000feb4  br 0x0000ff36
ram:0000feb6  LAB_ram_0000feb6: mov r28,r10
ram:0000feb8  shl 0x2,r10
ram:0000feba  mov r10,r11
ram:0000febc  mov 0xc24b0,r16
ram:0000fec2  mov r11,r17
ram:0000fec4  add r16,r17
ram:0000fec6  ld.w 0x0[r17],r15
ram:0000feca  cmp r0,r15
ram:0000fecc  be 0x0000ff0c
ram:0000fece  mov r28,r13
ram:0000fed0  shl 0x2,r13
ram:0000fed2  mov r13,r14
ram:0000fed4  mov 0xc1d78,r11
ram:0000feda  mov r14,r12
ram:0000fedc  add r11,r12
ram:0000fede  ld.w 0x0[r12],r6
ram:0000fee2  mov r28,r17
ram:0000fee4  shl 0x2,r17
ram:0000fee6  mov r17,r10
ram:0000fee8  mov 0xc24b0,r15
ram:0000feee  mov r10,r16
ram:0000fef0  add r15,r16
ram:0000fef2  ld.w 0x0[r16],r7
ram:0000fef6  mov 0xc1d28,r13
ram:0000fefc  mov r28,r14
ram:0000fefe  add r13,r14
ram:0000ff00  ld.bu 0x0[r14],r12
ram:0000ff04  mov r12,r8
ram:0000ff06  jarl 0x0000fd68,lp
ram:0000ff0a  br 0x0000ff34
ram:0000ff0c  LAB_ram_0000ff0c: mov r28,r10
ram:0000ff0e  shl 0x2,r10
ram:0000ff10  mov r10,r11
ram:0000ff12  mov 0xc1d78,r16
ram:0000ff18  mov r11,r17
ram:0000ff1a  add r16,r17
ram:0000ff1c  ld.w 0x0[r17],r6
ram:0000ff20  mov 0xc1d28,r14
ram:0000ff26  mov r28,r15
ram:0000ff28  add r14,r15
ram:0000ff2a  ld.bu 0x0[r15],r13
ram:0000ff2e  mov r13,r7
ram:0000ff30  jarl 0x0000fdb4,lp
ram:0000ff34  LAB_ram_0000ff34: add 0x1,r28
ram:0000ff36  LAB_ram_0000ff36: addi 0x1,r29,r12
ram:0000ff3a  mov r12,r10
ram:0000ff3c  shl 0x1,r10
ram:0000ff3e  mov r10,r11
ram:0000ff40  mov 0xc2400,r16
ram:0000ff46  mov r11,r17
ram:0000ff48  add r16,r17
ram:0000ff4a  ld.hu 0x0[r17],r15
ram:0000ff4e  cmp r15,r28
ram:0000ff50  bc 0x0000feb6
ram:0000ff52  addi 0x1,r29,r14
ram:0000ff56  mov r14,r12
ram:0000ff58  shl 0x1,r12
ram:0000ff5a  mov r12,r13
ram:0000ff5c  mov 0xc2400,r10
ram:0000ff62  mov r13,r11
ram:0000ff64  add r10,r11
ram:0000ff66  ld.hu 0x0[r11],r17
ram:0000ff6a  addi -0x1,r17,r16
ram:0000ff6e  mov r16,r15
ram:0000ff70  sxh r15
ram:0000ff72  mov r15,r28
ram:0000ff74  mov r29,r13
ram:0000ff76  shl 0x1,r13
ram:0000ff78  mov r13,r14
ram:0000ff7a  mov 0xc2400,r11
ram:0000ff80  mov r14,r12
ram:0000ff82  add r11,r12
ram:0000ff84  ld.h 0x0[r12],r10
ram:0000ff88  mov r10,r17
ram:0000ff8a  mov r17,r7
ram:0000ff8c  mov r28,r16
ram:0000ff8e  mov r16,r8
ram:0000ff90  mov 0x10462bc,r6
ram:0000ff96  jarl 0x0000fc24,lp
ram:0000ff9a  mov r29,r14
ram:0000ff9c  shl 0x1,r14
ram:0000ff9e  mov r14,r15
ram:0000ffa0  mov 0xc2400,r12
ram:0000ffa6  mov r15,r13
ram:0000ffa8  add r12,r13
ram:0000ffaa  ld.h 0x0[r13],r11
ram:0000ffae  mov r11,r10
ram:0000ffb0  mov r10,r7
ram:0000ffb2  mov r28,r17
ram:0000ffb4  mov r17,r8
ram:0000ffb6  mov 0x10462c2,r6
ram:0000ffbc  jarl 0x0000fc24,lp
ram:0000ffc0  mov r29,r6
ram:0000ffc2  jarl 0x00012244,lp
ram:0000ffc6  mov r29,r15
ram:0000ffc8  shl 0x1,r15
ram:0000ffca  mov r15,r16
ram:0000ffcc  mov 0xc2440,r13
ram:0000ffd2  mov r16,r14
ram:0000ffd4  add r13,r14
ram:0000ffd6  ld.hu 0x0[r14],r11
ram:0000ffda  mov 0x10462c8,r10
ram:0000ffe0  mov r11,r12
ram:0000ffe2  add r10,r12
ram:0000ffe4  mov r12,r6
ram:0000ffe6  addi 0x1,r29,r17
ram:0000ffea  mov r17,r15
ram:0000ffec  shl 0x1,r15
ram:0000ffee  mov r15,r16
ram:0000fff0  mov 0xc2440,r13
ram:0000fff6  mov r16,r14
ram:0000fff8  add r13,r14
ram:0000fffa  ld.hu 0x0[r14],r12
ram:0000fffe  mov r29,r10
ram:00010000  shl 0x1,r10
ram:00010002  mov r10,r11
ram:00010004  mov 0xc2440,r16
ram:0001000a  mov r11,r17
ram:0001000c  add r16,r17
ram:0001000e  ld.hu 0x0[r17],r15
ram:00010012  mov r12,r14
ram:00010014  sub r15,r14
ram:00010016  mov r14,r13
ram:00010018  zxb r13
ram:0001001a  mov r13,r12
ram:0001001c  mov r12,r7
ram:0001001e  jarl 0x0000fdb4,lp
ram:00010022  mov r29,r10
ram:00010024  shl 0x1,r10
ram:00010026  mov r10,r11
ram:00010028  mov 0xc2418,r16
ram:0001002e  mov r11,r17
ram:00010030  add r16,r17
ram:00010032  ld.hu 0x0[r17],r14
ram:00010036  mov 0x10462cb,r13
ram:0001003c  mov r14,r15
ram:0001003e  add r13,r15
ram:00010040  mov r15,r6
ram:00010042  addi 0x1,r29,r12
ram:00010046  mov r12,r10
ram:00010048  shl 0x1,r10
ram:0001004a  mov r10,r11
ram:0001004c  mov 0xc2418,r16
ram:00010052  mov r11,r17
ram:00010054  add r16,r17
ram:00010056  ld.hu 0x0[r17],r15
ram:0001005a  mov r29,r13
ram:0001005c  shl 0x1,r13
ram:0001005e  mov r13,r14
ram:00010060  mov 0xc2418,r11
ram:00010066  mov r14,r12
ram:00010068  add r11,r12
ram:0001006a  ld.hu 0x0[r12],r10
ram:0001006e  mov r15,r17
ram:00010070  sub r10,r17
ram:00010072  mov r17,r16
ram:00010074  zxb r16
ram:00010076  mov r16,r15
ram:00010078  mov r15,r7
ram:0001007a  jarl 0x0000fdb4,lp
ram:0001007e  mov r29,r13
ram:00010080  shl 0x1,r13
ram:00010082  mov r13,r14
ram:00010084  mov 0xc2420,r11
ram:0001008a  mov r14,r12
ram:0001008c  add r11,r12
ram:0001008e  ld.hu 0x0[r12],r17
ram:00010092  mov 0x10462e2,r16
ram:00010098  mov r17,r10
ram:0001009a  add r16,r10
ram:0001009c  mov r10,r6
ram:0001009e  addi 0x1,r29,r15
ram:000100a2  mov r15,r13
ram:000100a4  shl 0x1,r13
ram:000100a6  mov r13,r14
ram:000100a8  mov 0xc2420,r11
ram:000100ae  mov r14,r12
ram:000100b0  add r11,r12
ram:000100b2  ld.hu 0x0[r12],r10
ram:000100b6  mov r29,r16
ram:000100b8  shl 0x1,r16
ram:000100ba  mov r16,r17
ram:000100bc  mov 0xc2420,r14
ram:000100c2  mov r17,r15
ram:000100c4  add r14,r15
ram:000100c6  ld.hu 0x0[r15],r13
ram:000100ca  mov r10,r12
ram:000100cc  sub r13,r12
ram:000100ce  mov r12,r11
ram:000100d0  zxb r11
ram:000100d2  mov r11,r10
ram:000100d4  mov r10,r7
ram:000100d6  jarl 0x0000fdb4,lp
ram:000100da  mov r29,r16
ram:000100dc  shl 0x1,r16
ram:000100de  mov r16,r17
ram:000100e0  mov 0xc2430,r14
ram:000100e6  mov r17,r15
ram:000100e8  add r14,r15
ram:000100ea  ld.hu 0x0[r15],r12
ram:000100ee  mov 0x10462f9,r11
ram:000100f4  mov r12,r13
ram:000100f6  add r11,r13
ram:000100f8  mov r13,r6
ram:000100fa  addi 0x1,r29,r10
ram:000100fe  mov r10,r16
ram:00010100  shl 0x1,r16
ram:00010102  mov r16,r17
ram:00010104  mov 0xc2430,r14
ram:0001010a  mov r17,r15
ram:0001010c  add r14,r15
ram:0001010e  ld.hu 0x0[r15],r13
ram:00010112  mov r29,r11
ram:00010114  shl 0x1,r11
ram:00010116  mov r11,r12
ram:00010118  mov 0xc2430,r17
ram:0001011e  mov r12,r10
ram:00010120  add r17,r10
ram:00010122  ld.hu 0x0[r10],r16
ram:00010126  mov r13,r15
ram:00010128  sub r16,r15
ram:0001012a  mov r15,r14
ram:0001012c  zxb r14
ram:0001012e  mov r14,r13
ram:00010130  mov r13,r7
ram:00010132  jarl 0x0000fdb4,lp
ram:00010136  mov r29,r11
ram:00010138  shl 0x1,r11
ram:0001013a  mov r11,r12
ram:0001013c  mov 0xc23f8,r17
ram:00010142  mov r12,r10
ram:00010144  add r17,r10
ram:00010146  ld.hu 0x0[r10],r28
ram:0001014a  br 0x000101c8
ram:0001014c  LAB_ram_0001014c: mov r28,r15
ram:0001014e  shl 0x1,r15
ram:00010150  mov r15,r16
ram:00010152  mov 0xc2554,r13
ram:00010158  mov r16,r14
ram:0001015a  add r13,r14
ram:0001015c  ld.hu 0x0[r14],r10
ram:00010160  mov r10,r11
ram:00010162  shl 0x2,r11
ram:00010164  mov r11,r12
ram:00010166  mov 0xc19dc,r16
ram:0001016c  mov r12,r17
ram:0001016e  add r16,r17
ram:00010170  ld.w 0x0[r17],r6
ram:00010174  mov r28,r14
ram:00010176  shl 0x1,r14
ram:00010178  mov r14,r15
ram:0001017a  mov 0xc2554,r12
ram:00010180  mov r15,r13
ram:00010182  add r12,r13
ram:00010184  ld.hu 0x0[r13],r10
ram:00010188  mov 0xc19b4,r17
ram:0001018e  mov r10,r11
ram:00010190  add r17,r11
ram:00010192  ld.bu 0x0[r11],r16
ram:00010196  mov r16,r7
ram:00010198  jarl 0x0000fdb4,lp
ram:0001019c  mov 0x104628a,r14
ram:000101a2  mov r28,r15
ram:000101a4  add r14,r15
ram:000101a6  st.b r0,0x0[r15]
ram:000101aa  mov 0x10462a2,r12
ram:000101b0  mov r28,r13
ram:000101b2  add r12,r13
ram:000101b4  st.b r0,0x0[r13]
ram:000101b8  mov 0x10030d9,r10
ram:000101be  mov r28,r11
ram:000101c0  add r10,r11
ram:000101c2  st.b r0,0x0[r11]
ram:000101c6  add 0x1,r28
ram:000101c8  LAB_ram_000101c8: addi 0x1,r29,r17
ram:000101cc  mov r17,r15
ram:000101ce  shl 0x1,r15
ram:000101d0  mov r15,r16
ram:000101d2  mov 0xc23f8,r13
ram:000101d8  mov r16,r14
ram:000101da  add r13,r14
ram:000101dc  ld.hu 0x0[r14],r12
ram:000101e0  cmp r12,r28
ram:000101e2  bc 0x0001014c
ram:000101e4  mov r29,r10
ram:000101e6  shl 0x1,r10
ram:000101e8  mov r10,r11
ram:000101ea  mov 0xc2410,r16
ram:000101f0  mov r11,r17
ram:000101f2  add r16,r17
ram:000101f4  ld.hu 0x0[r17],r14
ram:000101f8  mov 0x1046313,r13
ram:000101fe  mov r14,r15
ram:00010200  add r13,r15
ram:00010202  mov r15,r6
ram:00010204  addi 0x1,r29,r12
ram:00010208  mov r12,r10
ram:0001020a  shl 0x1,r10
ram:0001020c  mov r10,r11
ram:0001020e  mov 0xc2410,r16
ram:00010214  mov r11,r17
ram:00010216  add r16,r17
ram:00010218  ld.hu 0x0[r17],r15
ram:0001021c  mov r29,r13
ram:0001021e  shl 0x1,r13
ram:00010220  mov r13,r14
ram:00010222  mov 0xc2410,r11
ram:00010228  mov r14,r12
ram:0001022a  add r11,r12
ram:0001022c  ld.hu 0x0[r12],r10
ram:00010230  mov r15,r17
ram:00010232  sub r10,r17
ram:00010234  mov r17,r16
ram:00010236  zxb r16
ram:00010238  mov r16,r15
ram:0001023a  mov r15,r7
ram:0001023c  jarl 0x0000fdb4,lp
ram:00010240  mov 0x0,r28
ram:00010242  LAB_ram_00010242: mov 0x1046329,r13
ram:00010248  mov r28,r14
ram:0001024a  add r13,r14
ram:0001024c  mov 0xc2848,r11
ram:00010252  mov r28,r12
ram:00010254  add r11,r12
ram:00010256  ld.bu 0x0[r12],r10
ram:0001025a  st.b r10,0x0[r14]
ram:0001025e  add 0x1,r28
ram:00010260  cmp 0x3,r28
ram:00010262  bc 0x00010242
ram:00010264  mov 0x0,r28
ram:00010266  LAB_ram_00010266: mov 0x104632c,r16
ram:0001026c  mov r28,r17
ram:0001026e  add r16,r17
ram:00010270  mov 0xc28a8,r14
ram:00010276  mov r28,r15
ram:00010278  add r14,r15
ram:0001027a  ld.bu 0x0[r15],r13
ram:0001027e  st.b r13,0x0[r17]
ram:00010282  add 0x1,r28
ram:00010284  cmp 0x6,r28
ram:00010286  bc 0x00010266
ram:00010288  addi 0x1,r29,r12
ram:0001028c  mov 0xc27ec,r10
ram:00010292  mov r12,r11
ram:00010294  add r10,r11
ram:00010296  ld.bu 0x0[r11],r17
ram:0001029a  addi -0x1,r17,r16
ram:0001029e  mov r16,r15
ram:000102a0  sxh r15
ram:000102a2  mov r15,r28
ram:000102a4  mov 0xc27ec,r13
ram:000102aa  mov r29,r14
ram:000102ac  add r13,r14
ram:000102ae  ld.bu 0x0[r14],r12
ram:000102b2  mov r12,r11
ram:000102b4  mov r11,r7
ram:000102b6  mov r28,r10
ram:000102b8  mov r10,r8
ram:000102ba  mov 0x1046332,r6
ram:000102c0  jarl 0x0000fcc6,lp
ram:000102c4  mov 0xc27ec,r16
ram:000102ca  mov r29,r17
ram:000102cc  add r16,r17
ram:000102ce  ld.bu 0x0[r17],r15
ram:000102d2  mov r15,r14
ram:000102d4  mov r14,r7
ram:000102d6  mov r28,r13
ram:000102d8  mov r13,r8
ram:000102da  mov 0x1046334,r6
ram:000102e0  jarl 0x0000fcc6,lp
ram:000102e4  mov 0xc27ec,r11
ram:000102ea  mov r29,r12
ram:000102ec  add r11,r12
ram:000102ee  ld.bu 0x0[r12],r10
ram:000102f2  mov r10,r17
ram:000102f4  mov r17,r7
ram:000102f6  mov r28,r16
ram:000102f8  mov r16,r8
ram:000102fa  mov 0x1046336,r6
ram:00010300  jarl 0x0000fcc6,lp
ram:00010304  addi 0x1,r29,r15
ram:00010308  mov r15,r13
ram:0001030a  shl 0x1,r13
ram:0001030c  mov r13,r14
ram:0001030e  mov 0xc23f8,r11
ram:00010314  mov r14,r12
ram:00010316  add r11,r12
ram:00010318  ld.hu 0x0[r12],r10
ram:0001031c  addi -0x1,r10,r17
ram:00010320  mov r17,r16
ram:00010322  sxh r16
ram:00010324  mov r16,r28
ram:00010326  mov r29,r14
ram:00010328  shl 0x1,r14
ram:0001032a  mov r14,r15
ram:0001032c  mov 0xc23f8,r12
ram:00010332  mov r15,r13
ram:00010334  add r12,r13
ram:00010336  ld.h 0x0[r13],r11
ram:0001033a  mov r11,r10
ram:0001033c  mov r10,r7
ram:0001033e  mov r28,r17
ram:00010340  mov r17,r8
ram:00010342  mov 0x1046338,r6
ram:00010348  jarl 0x0000fc24,lp
ram:0001034c  mov r29,r6
ram:0001034e  jarl 0x0000dc66,lp
ram:00010352  ld.w 0x8[sp],lp
ram:00010356  ld.w 0x0[sp],r29
ram:0001035a  ld.w 0x4[sp],r28
ram:0001035e  add 0xc,sp
ram:00010360  jmp [lp]
*/
