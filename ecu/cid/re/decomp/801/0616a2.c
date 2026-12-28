// CCGIStore_Update @ ram:000616a2  (170 bytes)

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
ram:000616a2  add -0x10,sp
ram:000616a4  st.w lp,0xc[sp]
ram:000616a8  st.w r27,0x8[sp]
ram:000616ac  st.w r28,0x4[sp]
ram:000616b0  st.w r29,0x0[sp]
ram:000616b4  zxb r7
ram:000616b6  mov r8,r27
ram:000616b8  mov r6,r28
ram:000616ba  mov r7,r29
ram:000616bc  jarl 0x000611a8,lp
ram:000616c0  cmp r0,r10
ram:000616c2  be 0x00061736
ram:000616c4  ld.bu 0xf[r10],r16
ram:000616c8  cmp r0,r16
ram:000616ca  be 0x00061736
ram:000616cc  ld.bu 0xe[r10],r15
ram:000616d0  cmp r0,r15
ram:000616d2  be 0x00061728
ram:000616d4  ld.bu 0x0[r10],r13
ram:000616d8  ld.bu 0x1[r10],r14
ram:000616dc  cmp r13,r14
ram:000616de  bne 0x000616ec
ram:000616e0  mov r28,r6
ram:000616e2  mov r29,r7
ram:000616e4  mov r27,r8
ram:000616e6  jarl 0x000614e0,lp
ram:000616ea  br 0x00061736
ram:000616ec  LAB_ram_000616ec: cmp r0,r27
ram:000616ee  be 0x00061700
ram:000616f0  mov r28,r6
ram:000616f2  mov r29,r7
ram:000616f4  mov r27,r8
ram:000616f6  jarl 0x00061598,lp
ram:000616fa  st.b r0,0xe[r10]
ram:000616fe  br 0x00061736
ram:00061700  LAB_ram_00061700: mov r27,r29
ram:00061702  zxb r29
ram:00061704  LAB_ram_00061704: mov r29,r16
ram:00061706  shl 0x2,r16
ram:00061708  add r28,r16
ram:0006170a  ld.w 0x4[r16],r12
ram:0006170e  mov r28,r6
ram:00061710  addi 0x80,r29,r7
ram:00061714  zxh r7
ram:00061716  st.b r0,0xf[r12]
ram:0006171a  jarl 0x00061638,lp
ram:0006171e  add 0x1,r29
ram:00061720  zxb r29
ram:00061722  cmp 0x8,r29
ram:00061724  bc 0x00061704
ram:00061726  br 0x00061736
ram:00061728  LAB_ram_00061728: cmp r0,r27
ram:0006172a  be 0x00061736
ram:0006172c  mov r28,r6
ram:0006172e  mov r29,r7
ram:00061730  mov r27,r8
ram:00061732  jarl 0x00061598,lp
ram:00061736  LAB_ram_00061736: ld.w 0x8[sp],r27
ram:0006173a  ld.w 0x4[sp],r28
ram:0006173e  ld.w 0x0[sp],r29
ram:00061742  ld.w 0xc[sp],lp
ram:00061746  addi 0x10,sp,sp
ram:0006174a  jmp [lp]
*/
