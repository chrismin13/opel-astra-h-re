// FUN_ram_000696ca @ ram:000696ca  (430 bytes)

void FUN_ram_000696ca(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e4 & 0x80) != 0) || (DAT_ram_01029cb8 != '\0')) {
    DAT_ram_01029cb8 = '\0';
    if (DAT_ram_01029cac == '\0') {
      if (DAT_ram_01029ca0 + 0x20000U < (uint)(DAT_ram_01029ca8 + DAT_ram_01029c9c)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_01029cac = '\x01';
        iVar1 = (DAT_ram_01029ca8 + DAT_ram_01029c9c) - DAT_ram_01029ca0;
      }
      DAT_ram_fffff092 = (ushort)((uint)DAT_ram_01029ca0 >> 0x10) & 0xfff;
      DAT_ram_fffff090 = (undefined2)DAT_ram_01029ca0;
      DAT_ram_fffff096 = (ushort)((uint)DAT_ram_01029ca4 >> 0x10) & 0xfff;
      DAT_ram_fffff094 = (undefined2)DAT_ram_01029ca4;
      DAT_ram_fffff0c4 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_01029ca0 = DAT_ram_01029ca0 + iVar1;
      DAT_ram_01029ca4 = DAT_ram_01029ca4 + iVar1;
      DAT_ram_fffff0d4 = 0x4004;
      DAT_ram_fffff0e4 = 3;
    }
    else {
      FUN_ram_00069324(DAT_ram_01029cb4);
      FUN_ram_0003a638(DAT_ram_01029cb0,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000696ca  add -0x4,sp
ram:000696cc  st.w lp,0x0[sp]
ram:000696d0  ld.bu -0xf1c[r0],r16
ram:000696d4  andi 0x80,r16,r17
ram:000696d8  cmp r0,r17
ram:000696da  bne 0x000696f2
ram:000696dc  mov 0x1029c5c,r14
ram:000696e2  addi 0x40,r14,r15
ram:000696e6  ld.bu 0x1c[r15],r13
ram:000696ea  cmp r0,r13
ram:000696ec  bne 0x000696f2
ram:000696ee  jr 0x00069870
ram:000696f2  LAB_ram_000696f2: mov 0x1029c5c,r11
ram:000696f8  addi 0x40,r11,r12
ram:000696fc  st.b r0,0x1c[r12]
ram:00069700  mov 0x1029c5c,r17
ram:00069706  addi 0x40,r17,r10
ram:0006970a  ld.bu 0x10[r10],r16
ram:0006970e  cmp r0,r16
ram:00069710  be 0x0006973e
ram:00069712  mov 0x1029c5c,r14
ram:00069718  addi 0x40,r14,r15
ram:0006971c  ld.w 0x18[r15],r6
ram:00069720  jarl 0x00069324,lp
ram:00069724  mov 0x1029c5c,r12
ram:0006972a  addi 0x40,r12,r13
ram:0006972e  ld.w 0x14[r13],r6
ram:00069732  mov 0x0,r7
ram:00069734  mov 0x0,r8
ram:00069736  jarl 0x0003a638,lp
ram:0006973a  jr 0x00069870
ram:0006973e  LAB_ram_0006973e: mov 0x1029c5c,r17
ram:00069744  addi 0x40,r17,r10
ram:00069748  ld.w 0x4[r10],r11
ram:0006974c  movhi 0x2,r0,r16
ram:00069750  add r16,r11
ram:00069752  mov 0x1029c5c,r14
ram:00069758  addi 0x40,r14,r15
ram:0006975c  mov 0x1029c5c,r10
ram:00069762  addi 0x40,r10,r12
ram:00069766  ld.w 0xc[r12],r13
ram:0006976a  ld.w 0x0[r15],r17
ram:0006976e  add r17,r13
ram:00069770  cmp r13,r11
ram:00069772  bc 0x000697b6
ram:00069774  mov 0x1029c5c,r15
ram:0006977a  addi 0x40,r15,r16
ram:0006977e  mov 0x1,r14
ram:00069780  st.b r14,0x10[r16]
ram:00069784  mov 0x1029c5c,r12
ram:0006978a  addi 0x40,r12,r13
ram:0006978e  mov 0x1029c5c,r17
ram:00069794  addi 0x40,r17,r10
ram:00069798  ld.w 0xc[r10],r11
ram:0006979c  ld.w 0x0[r13],r16
ram:000697a0  add r16,r11
ram:000697a2  mov 0x1029c5c,r14
ram:000697a8  addi 0x40,r14,r15
ram:000697ac  ld.w 0x4[r15],r13
ram:000697b0  mov r11,r9
ram:000697b2  sub r13,r9
ram:000697b4  br 0x000697ba
ram:000697b6  LAB_ram_000697b6: movhi 0x2,r0,r9
ram:000697ba  LAB_ram_000697ba: mov 0x1029c5c,r11
ram:000697c0  addi 0x40,r11,r12
ram:000697c4  ld.w 0x4[r12],r17
ram:000697c8  mov r17,r10
ram:000697ca  shr 0x10,r10
ram:000697cc  andi 0xfff,r10,r16
ram:000697d0  mov r16,r15
ram:000697d2  zxh r15
ram:000697d4  st.h r15,-0xf6e[r0]
ram:000697d8  mov 0x1029c5c,r12
ram:000697de  addi 0x40,r12,r13
ram:000697e2  ld.w 0x4[r13],r14
ram:000697e6  andi 0xffff,r14,r14
ram:000697ea  mov r14,r11
ram:000697ec  zxh r11
ram:000697ee  st.h r11,-0xf70[r0]
ram:000697f2  mov 0x1029c5c,r17
ram:000697f8  addi 0x40,r17,r10
ram:000697fc  ld.w 0x8[r10],r15
ram:00069800  mov r15,r16
ram:00069802  shr 0x10,r16
ram:00069804  andi 0xfff,r16,r14
ram:00069808  mov r14,r13
ram:0006980a  zxh r13
ram:0006980c  st.h r13,-0xf6a[r0]
ram:00069810  mov 0x1029c5c,r10
ram:00069816  addi 0x40,r10,r11
ram:0006981a  ld.w 0x8[r11],r12
ram:0006981e  andi 0xffff,r12,r12
ram:00069822  mov r12,r17
ram:00069824  zxh r17
ram:00069826  st.h r17,-0xf6c[r0]
ram:0006982a  addi -0x1,r9,r16
ram:0006982e  mov r16,r15
ram:00069830  shr 0x1,r15
ram:00069832  mov r15,r14
ram:00069834  zxh r14
ram:00069836  st.h r14,-0xf3c[r0]
ram:0006983a  mov 0x1029c5c,r12
ram:00069840  addi 0x40,r12,r13
ram:00069844  ld.w 0x4[r13],r11
ram:00069848  add r9,r11
ram:0006984a  st.w r11,0x4[r13]
ram:0006984e  mov 0x1029c5c,r17
ram:00069854  addi 0x40,r17,r10
ram:00069858  ld.w 0x8[r10],r16
ram:0006985c  add r9,r16
ram:0006985e  st.w r16,0x8[r10]
ram:00069862  movea 0x4004,r0,r15
ram:00069866  st.h r15,-0xf2c[r0]
ram:0006986a  mov 0x3,r14
ram:0006986c  st.b r14,-0xf1c[r0]
ram:00069870  LAB_ram_00069870: ld.w 0x0[sp],lp
ram:00069874  add 0x4,sp
ram:00069876  jmp [lp]
*/
