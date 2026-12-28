// CCGIStore_Update @ ram:00061580  (170 bytes)

/* position and pixels may come in either order */

void CCGIStore_Update(int param_1,undefined1 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = (char *)CCGIStore_Object();
  if ((pcVar1 != (char *)0x0) && (pcVar1[0xf] != '\0')) {
    if (pcVar1[0xe] == '\0') {
      if (param_3 != 0) {
        CCGIStore_StoreRaw(param_1,param_2,param_3);
      }
    }
    else if (pcVar1[1] == *pcVar1) {
      CCGIStore_StoreConverted(param_1,param_2,param_3);
    }
    else if (param_3 == 0) {
      uVar3 = 0;
      do {
        *(undefined1 *)(*(int *)(uVar3 * 4 + param_1 + 4) + 0xf) = 0;
        CCGIStore_StoreHeader(param_1,uVar3 + 0x80);
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < 8);
    }
    else {
      iVar2 = CCGIStore_StoreRaw(param_1,param_2,param_3);
      *(undefined1 *)(iVar2 + 0xe) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00061580  add -0x10,sp
ram:00061582  st.w lp,0xc[sp]
ram:00061586  st.w r27,0x8[sp]
ram:0006158a  st.w r28,0x4[sp]
ram:0006158e  st.w r29,0x0[sp]
ram:00061592  zxb r7
ram:00061594  mov r8,r27
ram:00061596  mov r6,r28
ram:00061598  mov r7,r29
ram:0006159a  jarl 0x00061086,lp
ram:0006159e  cmp r0,r10
ram:000615a0  be 0x00061614
ram:000615a2  ld.bu 0xf[r10],r16
ram:000615a6  cmp r0,r16
ram:000615a8  be 0x00061614
ram:000615aa  ld.bu 0xe[r10],r15
ram:000615ae  cmp r0,r15
ram:000615b0  be 0x00061606
ram:000615b2  ld.bu 0x0[r10],r13
ram:000615b6  ld.bu 0x1[r10],r14
ram:000615ba  cmp r13,r14
ram:000615bc  bne 0x000615ca
ram:000615be  mov r28,r6
ram:000615c0  mov r29,r7
ram:000615c2  mov r27,r8
ram:000615c4  jarl 0x000613be,lp
ram:000615c8  br 0x00061614
ram:000615ca  LAB_ram_000615ca: cmp r0,r27
ram:000615cc  be 0x000615de
ram:000615ce  mov r28,r6
ram:000615d0  mov r29,r7
ram:000615d2  mov r27,r8
ram:000615d4  jarl 0x00061476,lp
ram:000615d8  st.b r0,0xe[r10]
ram:000615dc  br 0x00061614
ram:000615de  LAB_ram_000615de: mov r27,r29
ram:000615e0  zxb r29
ram:000615e2  LAB_ram_000615e2: mov r29,r16
ram:000615e4  shl 0x2,r16
ram:000615e6  add r28,r16
ram:000615e8  ld.w 0x4[r16],r12
ram:000615ec  mov r28,r6
ram:000615ee  addi 0x80,r29,r7
ram:000615f2  zxh r7
ram:000615f4  st.b r0,0xf[r12]
ram:000615f8  jarl 0x00061516,lp
ram:000615fc  add 0x1,r29
ram:000615fe  zxb r29
ram:00061600  cmp 0x8,r29
ram:00061602  bc 0x000615e2
ram:00061604  br 0x00061614
ram:00061606  LAB_ram_00061606: cmp r0,r27
ram:00061608  be 0x00061614
ram:0006160a  mov r28,r6
ram:0006160c  mov r29,r7
ram:0006160e  mov r27,r8
ram:00061610  jarl 0x00061476,lp
ram:00061614  LAB_ram_00061614: ld.w 0x8[sp],r27
ram:00061618  ld.w 0x4[sp],r28
ram:0006161c  ld.w 0x0[sp],r29
ram:00061620  ld.w 0xc[sp],lp
ram:00061624  addi 0x10,sp,sp
ram:00061628  jmp [lp]
*/
