// diag2_did_0F_debug_pins @ ram:00041320  (834 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Same as 03F51C */

undefined4
diag2_did_0F_debug_pins(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = DAT_ram_010801c0;
  if (param_4 == '\0') {
    *param_2 = (char)((uint)DAT_ram_010801c0 >> 0x18);
    param_2[1] = (char)((uint)uVar1 >> 0x10);
    param_2[2] = (char)((uint)uVar1 >> 8);
    param_2[3] = (char)uVar1;
    uVar1 = DAT_ram_010801c4;
    param_2[4] = (char)((uint)DAT_ram_010801c4 >> 0x18);
    param_2[5] = (char)((uint)uVar1 >> 0x10);
    param_2[6] = (char)((uint)uVar1 >> 8);
    param_2[7] = (char)uVar1;
    uVar1 = _DAT_ram_010801c8;
    param_2[8] = (char)((uint)_DAT_ram_010801c8 >> 0x18);
    param_2[9] = (char)((uint)uVar1 >> 0x10);
    param_2[10] = (char)((uint)uVar1 >> 8);
    param_2[0xb] = (char)uVar1;
    uVar1 = DAT_ram_010801cc;
    param_2[0xc] = (char)((uint)DAT_ram_010801cc >> 0x18);
    param_2[0xd] = (char)((uint)uVar1 >> 0x10);
    param_2[0xe] = (char)((uint)uVar1 >> 8);
    param_2[0xf] = (char)uVar1;
  }
  else {
    DAT_ram_010801c0 = CONCAT22(CONCAT11(*param_2,param_2[1]),CONCAT11(param_2[2],param_2[3]));
    DAT_ram_010801c4 = CONCAT22(CONCAT11(param_2[4],param_2[5]),CONCAT11(param_2[6],param_2[7]));
    _DAT_ram_010801c8 = CONCAT22(CONCAT11(param_2[8],param_2[9]),CONCAT11(param_2[10],param_2[0xb]))
    ;
    DAT_ram_010801cc =
         CONCAT22(CONCAT11(param_2[0xc],param_2[0xd]),CONCAT11(param_2[0xe],param_2[0xf]));
  }
  return 0;
}


/* ---- disassembly ----
ram:00041320  zxb r9
ram:00041322  mov r9,r17
ram:00041324  cmp r0,r17
ram:00041326  bne 0x0004132c
ram:00041328  jr 0x0004144e
ram:0004132c  LAB_ram_0004132c: ld.bu 0x0[r7],r16
ram:00041330  mov r16,r15
ram:00041332  mov r15,r14
ram:00041334  shl 0x8,r14
ram:00041336  addi 0x1,r7,r13
ram:0004133a  ld.bu 0x0[r13],r12
ram:0004133e  mov r12,r11
ram:00041340  or r14,r11
ram:00041342  mov r11,r10
ram:00041344  shl 0x10,r10
ram:00041346  addi 0x2,r7,r17
ram:0004134a  ld.bu 0x0[r17],r16
ram:0004134e  mov r16,r15
ram:00041350  mov r15,r14
ram:00041352  shl 0x8,r14
ram:00041354  addi 0x3,r7,r13
ram:00041358  ld.bu 0x0[r13],r12
ram:0004135c  mov r12,r11
ram:0004135e  or r14,r11
ram:00041360  mov r11,r9
ram:00041362  or r10,r9
ram:00041364  movhi 0x108,r0,r1
ram:00041368  st.w r9,0x1c0[r1]
ram:0004136c  addi 0x4,r7,r10
ram:00041370  ld.bu 0x0[r10],r17
ram:00041374  mov r17,r16
ram:00041376  mov r16,r15
ram:00041378  shl 0x8,r15
ram:0004137a  addi 0x5,r7,r14
ram:0004137e  ld.bu 0x0[r14],r13
ram:00041382  mov r13,r12
ram:00041384  or r15,r12
ram:00041386  mov r12,r11
ram:00041388  shl 0x10,r11
ram:0004138a  addi 0x6,r7,r10
ram:0004138e  ld.bu 0x0[r10],r17
ram:00041392  mov r17,r16
ram:00041394  mov r16,r15
ram:00041396  shl 0x8,r15
ram:00041398  addi 0x7,r7,r14
ram:0004139c  ld.bu 0x0[r14],r13
ram:000413a0  mov r13,r12
ram:000413a2  or r15,r12
ram:000413a4  mov r12,r9
ram:000413a6  or r11,r9
ram:000413a8  mov 0x10801c0,r10
ram:000413ae  addi 0x4,r10,r11
ram:000413b2  st.w r9,0x0[r11]
ram:000413b6  addi 0x8,r7,r17
ram:000413ba  ld.bu 0x0[r17],r16
ram:000413be  mov r16,r15
ram:000413c0  mov r15,r14
ram:000413c2  shl 0x8,r14
ram:000413c4  addi 0x9,r7,r13
ram:000413c8  ld.bu 0x0[r13],r12
ram:000413cc  mov r12,r11
ram:000413ce  or r14,r11
ram:000413d0  mov r11,r10
ram:000413d2  shl 0x10,r10
ram:000413d4  addi 0xa,r7,r17
ram:000413d8  ld.bu 0x0[r17],r16
ram:000413dc  mov r16,r15
ram:000413de  mov r15,r14
ram:000413e0  shl 0x8,r14
ram:000413e2  addi 0xb,r7,r13
ram:000413e6  ld.bu 0x0[r13],r12
ram:000413ea  mov r12,r11
ram:000413ec  or r14,r11
ram:000413ee  mov r11,r9
ram:000413f0  or r10,r9
ram:000413f2  mov 0x10801c0,r17
ram:000413f8  addi 0x8,r17,r10
ram:000413fc  st.w r9,0x0[r10]
ram:00041400  addi 0xc,r7,r16
ram:00041404  ld.bu 0x0[r16],r15
ram:00041408  mov r15,r14
ram:0004140a  mov r14,r13
ram:0004140c  shl 0x8,r13
ram:0004140e  addi 0xd,r7,r12
ram:00041412  ld.bu 0x0[r12],r11
ram:00041416  mov r11,r10
ram:00041418  or r13,r10
ram:0004141a  mov r10,r17
ram:0004141c  shl 0x10,r17
ram:0004141e  addi 0xe,r7,r16
ram:00041422  ld.bu 0x0[r16],r15
ram:00041426  mov r15,r14
ram:00041428  mov r14,r13
ram:0004142a  shl 0x8,r13
ram:0004142c  addi 0xf,r7,r12
ram:00041430  ld.bu 0x0[r12],r11
ram:00041434  mov r11,r10
ram:00041436  or r13,r10
ram:00041438  mov r10,r9
ram:0004143a  or r17,r9
ram:0004143c  mov 0x10801c0,r16
ram:00041442  addi 0xc,r16,r17
ram:00041446  st.w r9,0x0[r17]
ram:0004144a  jr 0x0004165c
ram:0004144e  LAB_ram_0004144e: movhi 0x108,r0,r9
ram:00041452  ld.w 0x1c0[r9],r9
ram:00041456  mov r9,r15
ram:00041458  shr 0x10,r15
ram:0004145a  andi 0xffff,r15,r14
ram:0004145e  mov r14,r13
ram:00041460  zxh r13
ram:00041462  mov r13,r12
ram:00041464  mov r12,r11
ram:00041466  sar 0x8,r11
ram:00041468  andi 0xff,r11,r10
ram:0004146c  mov r10,r17
ram:0004146e  zxb r17
ram:00041470  st.b r17,0x0[r7]
ram:00041474  addi 0x1,r7,r16
ram:00041478  mov r9,r15
ram:0004147a  shr 0x10,r15
ram:0004147c  andi 0xffff,r15,r14
ram:00041480  mov r14,r13
ram:00041482  zxh r13
ram:00041484  mov r13,r12
ram:00041486  andi 0xff,r12,r11
ram:0004148a  mov r11,r10
ram:0004148c  zxb r10
ram:0004148e  st.b r10,0x0[r16]
ram:00041492  addi 0x2,r7,r17
ram:00041496  andi 0xffff,r9,r16
ram:0004149a  mov r16,r15
ram:0004149c  zxh r15
ram:0004149e  mov r15,r14
ram:000414a0  mov r14,r13
ram:000414a2  sar 0x8,r13
ram:000414a4  andi 0xff,r13,r12
ram:000414a8  mov r12,r11
ram:000414aa  zxb r11
ram:000414ac  st.b r11,0x0[r17]
ram:000414b0  addi 0x3,r7,r10
ram:000414b4  andi 0xffff,r9,r17
ram:000414b8  mov r17,r16
ram:000414ba  zxh r16
ram:000414bc  mov r16,r15
ram:000414be  andi 0xff,r15,r14
ram:000414c2  mov r14,r13
ram:000414c4  zxb r13
ram:000414c6  st.b r13,0x0[r10]
ram:000414ca  mov 0x10801c0,r11
ram:000414d0  addi 0x4,r11,r12
ram:000414d4  ld.w 0x0[r12],r9
ram:000414d8  addi 0x4,r7,r10
ram:000414dc  mov r9,r17
ram:000414de  shr 0x10,r17
ram:000414e0  andi 0xffff,r17,r16
ram:000414e4  mov r16,r15
ram:000414e6  zxh r15
ram:000414e8  mov r15,r14
ram:000414ea  mov r14,r13
ram:000414ec  sar 0x8,r13
ram:000414ee  andi 0xff,r13,r12
ram:000414f2  mov r12,r11
ram:000414f4  zxb r11
ram:000414f6  st.b r11,0x0[r10]
ram:000414fa  addi 0x5,r7,r10
ram:000414fe  mov r9,r17
ram:00041500  shr 0x10,r17
ram:00041502  andi 0xffff,r17,r16
ram:00041506  mov r16,r15
ram:00041508  zxh r15
ram:0004150a  mov r15,r14
ram:0004150c  andi 0xff,r14,r13
ram:00041510  mov r13,r12
ram:00041512  zxb r12
ram:00041514  st.b r12,0x0[r10]
ram:00041518  addi 0x6,r7,r11
ram:0004151c  andi 0xffff,r9,r10
ram:00041520  mov r10,r17
ram:00041522  zxh r17
ram:00041524  mov r17,r16
ram:00041526  mov r16,r15
ram:00041528  sar 0x8,r15
ram:0004152a  andi 0xff,r15,r14
ram:0004152e  mov r14,r13
ram:00041530  zxb r13
ram:00041532  st.b r13,0x0[r11]
ram:00041536  addi 0x7,r7,r12
ram:0004153a  andi 0xffff,r9,r11
ram:0004153e  mov r11,r10
ram:00041540  zxh r10
ram:00041542  mov r10,r17
ram:00041544  andi 0xff,r17,r16
ram:00041548  mov r16,r15
ram:0004154a  zxb r15
ram:0004154c  st.b r15,0x0[r12]
ram:00041550  mov 0x10801c0,r13
ram:00041556  addi 0x8,r13,r14
ram:0004155a  ld.w 0x0[r14],r9
ram:0004155e  addi 0x8,r7,r12
ram:00041562  mov r9,r11
ram:00041564  shr 0x10,r11
ram:00041566  andi 0xffff,r11,r10
ram:0004156a  mov r10,r17
ram:0004156c  zxh r17
ram:0004156e  mov r17,r16
ram:00041570  mov r16,r15
ram:00041572  sar 0x8,r15
ram:00041574  andi 0xff,r15,r14
ram:00041578  mov r14,r13
ram:0004157a  zxb r13
ram:0004157c  st.b r13,0x0[r12]
ram:00041580  addi 0x9,r7,r12
ram:00041584  mov r9,r11
ram:00041586  shr 0x10,r11
ram:00041588  andi 0xffff,r11,r10
ram:0004158c  mov r10,r17
ram:0004158e  zxh r17
ram:00041590  mov r17,r16
ram:00041592  andi 0xff,r16,r15
ram:00041596  mov r15,r14
ram:00041598  zxb r14
ram:0004159a  st.b r14,0x0[r12]
ram:0004159e  addi 0xa,r7,r13
ram:000415a2  andi 0xffff,r9,r12
ram:000415a6  mov r12,r11
ram:000415a8  zxh r11
ram:000415aa  mov r11,r10
ram:000415ac  mov r10,r17
ram:000415ae  sar 0x8,r17
ram:000415b0  andi 0xff,r17,r16
ram:000415b4  mov r16,r15
ram:000415b6  zxb r15
ram:000415b8  st.b r15,0x0[r13]
ram:000415bc  addi 0xb,r7,r14
ram:000415c0  andi 0xffff,r9,r13
ram:000415c4  mov r13,r12
ram:000415c6  zxh r12
ram:000415c8  mov r12,r11
ram:000415ca  andi 0xff,r11,r10
ram:000415ce  mov r10,r17
ram:000415d0  zxb r17
ram:000415d2  st.b r17,0x0[r14]
ram:000415d6  mov 0x10801c0,r15
ram:000415dc  addi 0xc,r15,r16
ram:000415e0  ld.w 0x0[r16],r9
ram:000415e4  addi 0xc,r7,r14
ram:000415e8  mov r9,r13
ram:000415ea  shr 0x10,r13
ram:000415ec  andi 0xffff,r13,r12
ram:000415f0  mov r12,r11
ram:000415f2  zxh r11
ram:000415f4  mov r11,r10
ram:000415f6  mov r10,r17
ram:000415f8  sar 0x8,r17
ram:000415fa  andi 0xff,r17,r16
ram:000415fe  mov r16,r15
ram:00041600  zxb r15
ram:00041602  st.b r15,0x0[r14]
ram:00041606  addi 0xd,r7,r14
ram:0004160a  mov r9,r13
ram:0004160c  shr 0x10,r13
ram:0004160e  andi 0xffff,r13,r12
ram:00041612  mov r12,r11
ram:00041614  zxh r11
ram:00041616  mov r11,r10
ram:00041618  andi 0xff,r10,r17
ram:0004161c  mov r17,r16
ram:0004161e  zxb r16
ram:00041620  st.b r16,0x0[r14]
ram:00041624  addi 0xe,r7,r15
ram:00041628  andi 0xffff,r9,r14
ram:0004162c  mov r14,r13
ram:0004162e  zxh r13
ram:00041630  mov r13,r12
ram:00041632  mov r12,r11
ram:00041634  sar 0x8,r11
ram:00041636  andi 0xff,r11,r10
ram:0004163a  mov r10,r17
ram:0004163c  zxb r17
ram:0004163e  st.b r17,0x0[r15]
ram:00041642  addi 0xf,r7,r16
ram:00041646  andi 0xffff,r9,r15
ram:0004164a  mov r15,r14
ram:0004164c  zxh r14
ram:0004164e  mov r14,r13
ram:00041650  andi 0xff,r13,r12
ram:00041654  mov r12,r11
ram:00041656  zxb r11
ram:00041658  st.b r11,0x0[r16]
ram:0004165c  LAB_ram_0004165c: mov 0x0,r11
ram:0004165e  mov r11,r10
ram:00041660  jmp [lp]
*/
