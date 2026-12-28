// FUN_ram_000b9ea0 @ ram:000b9ea0  (216 bytes)

void FUN_ram_000b9ea0(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if ((iVar2 != 0) && (iVar1 = FUN_ram_000b9cf6(iVar2), iVar1 != 0)) {
    iVar1 = FUN_ram_000baa34(iVar2);
    FUN_ram_000b9d32();
    if (DAT_ram_01045932 == iVar2) {
      DAT_ram_01045932 = 0;
    }
    if (DAT_ram_01045934 == iVar2) {
      DAT_ram_01045934 = 0;
    }
    FUN_ram_000b9d3c(iVar2);
    FUN_ram_000ba06c(iVar2,7);
    FUN_ram_000b9d60((int)*(short *)(iVar1 + 0x18));
    FUN_ram_000b8c3e(iVar2,0xb);
    FUN_ram_000b9e0e(iVar2);
    FUN_ram_000b9e50(iVar2);
    if ((*(ushort *)(iVar1 + 0x1c) & 1) != 0) {
      DAT_ram_01045764 = DAT_ram_01045764 + -1;
    }
    if ((*(ushort *)(iVar1 + 0x1c) & 0x20) != 0) {
      DAT_ram_0104592a = DAT_ram_0104592a + -1;
    }
    DAT_ram_0104592e = DAT_ram_0104592e + -1;
    FUN_ram_000ba8fe(iVar2);
    FUN_ram_000b8928((int)DAT_ram_01045926);
  }
  return;
}


/* ---- disassembly ----
ram:000b9ea0  add -0xc,sp
ram:000b9ea2  st.w lp,0x8[sp]
ram:000b9ea6  st.w r28,0x4[sp]
ram:000b9eaa  st.w r29,0x0[sp]
ram:000b9eae  mov r6,r29
ram:000b9eb0  shl 0x10,r29
ram:000b9eb2  sar 0x10,r29
ram:000b9eb4  be 0x000b9f68
ram:000b9eb6  mov r29,r6
ram:000b9eb8  jarl 0x000b9cf6,lp
ram:000b9ebc  cmp r0,r10
ram:000b9ebe  be 0x000b9f68
ram:000b9ec0  mov r29,r6
ram:000b9ec2  jarl 0x000baa34,lp
ram:000b9ec6  mov r10,r28
ram:000b9ec8  jarl 0x000b9d32,lp
ram:000b9ecc  movhi 0x104,r0,r14
ram:000b9ed0  ld.h 0x5932[r14],r14
ram:000b9ed4  cmp r29,r14
ram:000b9ed6  bne 0x000b9ee0
ram:000b9ed8  movhi 0x104,r0,r1
ram:000b9edc  st.h r0,0x5932[r1]
ram:000b9ee0  LAB_ram_000b9ee0: movhi 0x104,r0,r12
ram:000b9ee4  ld.h 0x5934[r12],r12
ram:000b9ee8  cmp r29,r12
ram:000b9eea  bne 0x000b9ef4
ram:000b9eec  movhi 0x104,r0,r1
ram:000b9ef0  st.h r0,0x5934[r1]
ram:000b9ef4  LAB_ram_000b9ef4: mov r29,r6
ram:000b9ef6  jarl 0x000b9d3c,lp
ram:000b9efa  mov r29,r6
ram:000b9efc  mov 0x7,r7
ram:000b9efe  jarl 0x000ba06c,lp
ram:000b9f02  ld.h 0x18[r28],r6
ram:000b9f06  jarl 0x000b9d60,lp
ram:000b9f0a  mov r29,r6
ram:000b9f0c  mov 0xb,r7
ram:000b9f0e  jarl 0x000b8c3e,lp
ram:000b9f12  mov r29,r6
ram:000b9f14  jarl 0x000b9e0e,lp
ram:000b9f18  mov r29,r6
ram:000b9f1a  jarl 0x000b9e50,lp
ram:000b9f1e  ld.h 0x1c[r28],r11
ram:000b9f22  andi 0x1,r11,r10
ram:000b9f26  be 0x000b9f36
ram:000b9f28  movhi 0x104,r0,r10
ram:000b9f2c  ld.w 0x5764[r10],r16
ram:000b9f30  add -0x1,r16
ram:000b9f32  st.w r16,0x5764[r10]
ram:000b9f36  LAB_ram_000b9f36: shr 0x6,r11
ram:000b9f38  bnc 0x000b9f48
ram:000b9f3a  movhi 0x104,r0,r10
ram:000b9f3e  ld.h 0x592a[r10],r12
ram:000b9f42  add -0x1,r12
ram:000b9f44  st.h r12,0x592a[r10]
ram:000b9f48  LAB_ram_000b9f48: movhi 0x104,r0,r10
ram:000b9f4c  ld.h 0x592e[r10],r11
ram:000b9f50  mov r29,r6
ram:000b9f52  add -0x1,r11
ram:000b9f54  st.h r11,0x592e[r10]
ram:000b9f58  jarl 0x000ba8fe,lp
ram:000b9f5c  movhi 0x104,r0,r6
ram:000b9f60  ld.h 0x5926[r6],r6
ram:000b9f64  jarl 0x000b8928,lp
ram:000b9f68  LAB_ram_000b9f68: ld.w 0x4[sp],r28
ram:000b9f6c  ld.w 0x0[sp],r29
ram:000b9f70  ld.w 0x8[sp],lp
ram:000b9f74  add 0xc,sp
ram:000b9f76  jmp [lp]
*/
