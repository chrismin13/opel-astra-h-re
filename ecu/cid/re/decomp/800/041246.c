// diag2_did_0F_debug_pins @ ram:00041246  (834 bytes)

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
ram:00041246  zxb r9
ram:00041248  mov r9,r17
ram:0004124a  cmp r0,r17
ram:0004124c  bne 0x00041252
ram:0004124e  jr 0x00041374
ram:00041252  LAB_ram_00041252: ld.bu 0x0[r7],r16
ram:00041256  mov r16,r15
ram:00041258  mov r15,r14
ram:0004125a  shl 0x8,r14
ram:0004125c  addi 0x1,r7,r13
ram:00041260  ld.bu 0x0[r13],r12
ram:00041264  mov r12,r11
ram:00041266  or r14,r11
ram:00041268  mov r11,r10
ram:0004126a  shl 0x10,r10
ram:0004126c  addi 0x2,r7,r17
ram:00041270  ld.bu 0x0[r17],r16
ram:00041274  mov r16,r15
ram:00041276  mov r15,r14
ram:00041278  shl 0x8,r14
ram:0004127a  addi 0x3,r7,r13
ram:0004127e  ld.bu 0x0[r13],r12
ram:00041282  mov r12,r11
ram:00041284  or r14,r11
ram:00041286  mov r11,r9
ram:00041288  or r10,r9
ram:0004128a  movhi 0x108,r0,r1
ram:0004128e  st.w r9,0x1c0[r1]
ram:00041292  addi 0x4,r7,r10
ram:00041296  ld.bu 0x0[r10],r17
ram:0004129a  mov r17,r16
ram:0004129c  mov r16,r15
ram:0004129e  shl 0x8,r15
ram:000412a0  addi 0x5,r7,r14
ram:000412a4  ld.bu 0x0[r14],r13
ram:000412a8  mov r13,r12
ram:000412aa  or r15,r12
ram:000412ac  mov r12,r11
ram:000412ae  shl 0x10,r11
ram:000412b0  addi 0x6,r7,r10
ram:000412b4  ld.bu 0x0[r10],r17
ram:000412b8  mov r17,r16
ram:000412ba  mov r16,r15
ram:000412bc  shl 0x8,r15
ram:000412be  addi 0x7,r7,r14
ram:000412c2  ld.bu 0x0[r14],r13
ram:000412c6  mov r13,r12
ram:000412c8  or r15,r12
ram:000412ca  mov r12,r9
ram:000412cc  or r11,r9
ram:000412ce  mov 0x10801c0,r10
ram:000412d4  addi 0x4,r10,r11
ram:000412d8  st.w r9,0x0[r11]
ram:000412dc  addi 0x8,r7,r17
ram:000412e0  ld.bu 0x0[r17],r16
ram:000412e4  mov r16,r15
ram:000412e6  mov r15,r14
ram:000412e8  shl 0x8,r14
ram:000412ea  addi 0x9,r7,r13
ram:000412ee  ld.bu 0x0[r13],r12
ram:000412f2  mov r12,r11
ram:000412f4  or r14,r11
ram:000412f6  mov r11,r10
ram:000412f8  shl 0x10,r10
ram:000412fa  addi 0xa,r7,r17
ram:000412fe  ld.bu 0x0[r17],r16
ram:00041302  mov r16,r15
ram:00041304  mov r15,r14
ram:00041306  shl 0x8,r14
ram:00041308  addi 0xb,r7,r13
ram:0004130c  ld.bu 0x0[r13],r12
ram:00041310  mov r12,r11
ram:00041312  or r14,r11
ram:00041314  mov r11,r9
ram:00041316  or r10,r9
ram:00041318  mov 0x10801c0,r17
ram:0004131e  addi 0x8,r17,r10
ram:00041322  st.w r9,0x0[r10]
ram:00041326  addi 0xc,r7,r16
ram:0004132a  ld.bu 0x0[r16],r15
ram:0004132e  mov r15,r14
ram:00041330  mov r14,r13
ram:00041332  shl 0x8,r13
ram:00041334  addi 0xd,r7,r12
ram:00041338  ld.bu 0x0[r12],r11
ram:0004133c  mov r11,r10
ram:0004133e  or r13,r10
ram:00041340  mov r10,r17
ram:00041342  shl 0x10,r17
ram:00041344  addi 0xe,r7,r16
ram:00041348  ld.bu 0x0[r16],r15
ram:0004134c  mov r15,r14
ram:0004134e  mov r14,r13
ram:00041350  shl 0x8,r13
ram:00041352  addi 0xf,r7,r12
ram:00041356  ld.bu 0x0[r12],r11
ram:0004135a  mov r11,r10
ram:0004135c  or r13,r10
ram:0004135e  mov r10,r9
ram:00041360  or r17,r9
ram:00041362  mov 0x10801c0,r16
ram:00041368  addi 0xc,r16,r17
ram:0004136c  st.w r9,0x0[r17]
ram:00041370  jr 0x00041582
ram:00041374  LAB_ram_00041374: movhi 0x108,r0,r9
ram:00041378  ld.w 0x1c0[r9],r9
ram:0004137c  mov r9,r15
ram:0004137e  shr 0x10,r15
ram:00041380  andi 0xffff,r15,r14
ram:00041384  mov r14,r13
ram:00041386  zxh r13
ram:00041388  mov r13,r12
ram:0004138a  mov r12,r11
ram:0004138c  sar 0x8,r11
ram:0004138e  andi 0xff,r11,r10
ram:00041392  mov r10,r17
ram:00041394  zxb r17
ram:00041396  st.b r17,0x0[r7]
ram:0004139a  addi 0x1,r7,r16
ram:0004139e  mov r9,r15
ram:000413a0  shr 0x10,r15
ram:000413a2  andi 0xffff,r15,r14
ram:000413a6  mov r14,r13
ram:000413a8  zxh r13
ram:000413aa  mov r13,r12
ram:000413ac  andi 0xff,r12,r11
ram:000413b0  mov r11,r10
ram:000413b2  zxb r10
ram:000413b4  st.b r10,0x0[r16]
ram:000413b8  addi 0x2,r7,r17
ram:000413bc  andi 0xffff,r9,r16
ram:000413c0  mov r16,r15
ram:000413c2  zxh r15
ram:000413c4  mov r15,r14
ram:000413c6  mov r14,r13
ram:000413c8  sar 0x8,r13
ram:000413ca  andi 0xff,r13,r12
ram:000413ce  mov r12,r11
ram:000413d0  zxb r11
ram:000413d2  st.b r11,0x0[r17]
ram:000413d6  addi 0x3,r7,r10
ram:000413da  andi 0xffff,r9,r17
ram:000413de  mov r17,r16
ram:000413e0  zxh r16
ram:000413e2  mov r16,r15
ram:000413e4  andi 0xff,r15,r14
ram:000413e8  mov r14,r13
ram:000413ea  zxb r13
ram:000413ec  st.b r13,0x0[r10]
ram:000413f0  mov 0x10801c0,r11
ram:000413f6  addi 0x4,r11,r12
ram:000413fa  ld.w 0x0[r12],r9
ram:000413fe  addi 0x4,r7,r10
ram:00041402  mov r9,r17
ram:00041404  shr 0x10,r17
ram:00041406  andi 0xffff,r17,r16
ram:0004140a  mov r16,r15
ram:0004140c  zxh r15
ram:0004140e  mov r15,r14
ram:00041410  mov r14,r13
ram:00041412  sar 0x8,r13
ram:00041414  andi 0xff,r13,r12
ram:00041418  mov r12,r11
ram:0004141a  zxb r11
ram:0004141c  st.b r11,0x0[r10]
ram:00041420  addi 0x5,r7,r10
ram:00041424  mov r9,r17
ram:00041426  shr 0x10,r17
ram:00041428  andi 0xffff,r17,r16
ram:0004142c  mov r16,r15
ram:0004142e  zxh r15
ram:00041430  mov r15,r14
ram:00041432  andi 0xff,r14,r13
ram:00041436  mov r13,r12
ram:00041438  zxb r12
ram:0004143a  st.b r12,0x0[r10]
ram:0004143e  addi 0x6,r7,r11
ram:00041442  andi 0xffff,r9,r10
ram:00041446  mov r10,r17
ram:00041448  zxh r17
ram:0004144a  mov r17,r16
ram:0004144c  mov r16,r15
ram:0004144e  sar 0x8,r15
ram:00041450  andi 0xff,r15,r14
ram:00041454  mov r14,r13
ram:00041456  zxb r13
ram:00041458  st.b r13,0x0[r11]
ram:0004145c  addi 0x7,r7,r12
ram:00041460  andi 0xffff,r9,r11
ram:00041464  mov r11,r10
ram:00041466  zxh r10
ram:00041468  mov r10,r17
ram:0004146a  andi 0xff,r17,r16
ram:0004146e  mov r16,r15
ram:00041470  zxb r15
ram:00041472  st.b r15,0x0[r12]
ram:00041476  mov 0x10801c0,r13
ram:0004147c  addi 0x8,r13,r14
ram:00041480  ld.w 0x0[r14],r9
ram:00041484  addi 0x8,r7,r12
ram:00041488  mov r9,r11
ram:0004148a  shr 0x10,r11
ram:0004148c  andi 0xffff,r11,r10
ram:00041490  mov r10,r17
ram:00041492  zxh r17
ram:00041494  mov r17,r16
ram:00041496  mov r16,r15
ram:00041498  sar 0x8,r15
ram:0004149a  andi 0xff,r15,r14
ram:0004149e  mov r14,r13
ram:000414a0  zxb r13
ram:000414a2  st.b r13,0x0[r12]
ram:000414a6  addi 0x9,r7,r12
ram:000414aa  mov r9,r11
ram:000414ac  shr 0x10,r11
ram:000414ae  andi 0xffff,r11,r10
ram:000414b2  mov r10,r17
ram:000414b4  zxh r17
ram:000414b6  mov r17,r16
ram:000414b8  andi 0xff,r16,r15
ram:000414bc  mov r15,r14
ram:000414be  zxb r14
ram:000414c0  st.b r14,0x0[r12]
ram:000414c4  addi 0xa,r7,r13
ram:000414c8  andi 0xffff,r9,r12
ram:000414cc  mov r12,r11
ram:000414ce  zxh r11
ram:000414d0  mov r11,r10
ram:000414d2  mov r10,r17
ram:000414d4  sar 0x8,r17
ram:000414d6  andi 0xff,r17,r16
ram:000414da  mov r16,r15
ram:000414dc  zxb r15
ram:000414de  st.b r15,0x0[r13]
ram:000414e2  addi 0xb,r7,r14
ram:000414e6  andi 0xffff,r9,r13
ram:000414ea  mov r13,r12
ram:000414ec  zxh r12
ram:000414ee  mov r12,r11
ram:000414f0  andi 0xff,r11,r10
ram:000414f4  mov r10,r17
ram:000414f6  zxb r17
ram:000414f8  st.b r17,0x0[r14]
ram:000414fc  mov 0x10801c0,r15
ram:00041502  addi 0xc,r15,r16
ram:00041506  ld.w 0x0[r16],r9
ram:0004150a  addi 0xc,r7,r14
ram:0004150e  mov r9,r13
ram:00041510  shr 0x10,r13
ram:00041512  andi 0xffff,r13,r12
ram:00041516  mov r12,r11
ram:00041518  zxh r11
ram:0004151a  mov r11,r10
ram:0004151c  mov r10,r17
ram:0004151e  sar 0x8,r17
ram:00041520  andi 0xff,r17,r16
ram:00041524  mov r16,r15
ram:00041526  zxb r15
ram:00041528  st.b r15,0x0[r14]
ram:0004152c  addi 0xd,r7,r14
ram:00041530  mov r9,r13
ram:00041532  shr 0x10,r13
ram:00041534  andi 0xffff,r13,r12
ram:00041538  mov r12,r11
ram:0004153a  zxh r11
ram:0004153c  mov r11,r10
ram:0004153e  andi 0xff,r10,r17
ram:00041542  mov r17,r16
ram:00041544  zxb r16
ram:00041546  st.b r16,0x0[r14]
ram:0004154a  addi 0xe,r7,r15
ram:0004154e  andi 0xffff,r9,r14
ram:00041552  mov r14,r13
ram:00041554  zxh r13
ram:00041556  mov r13,r12
ram:00041558  mov r12,r11
ram:0004155a  sar 0x8,r11
ram:0004155c  andi 0xff,r11,r10
ram:00041560  mov r10,r17
ram:00041562  zxb r17
ram:00041564  st.b r17,0x0[r15]
ram:00041568  addi 0xf,r7,r16
ram:0004156c  andi 0xffff,r9,r15
ram:00041570  mov r15,r14
ram:00041572  zxh r14
ram:00041574  mov r14,r13
ram:00041576  andi 0xff,r13,r12
ram:0004157a  mov r12,r11
ram:0004157c  zxb r11
ram:0004157e  st.b r11,0x0[r16]
ram:00041582  LAB_ram_00041582: mov 0x0,r11
ram:00041584  mov r11,r10
ram:00041586  jmp [lp]
*/
