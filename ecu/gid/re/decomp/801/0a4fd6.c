// FUN_ram_000a4fd6 @ ram:000a4fd6  (328 bytes)

void FUN_ram_000a4fd6(void)

{
  int iVar1;
  
  if (DAT_ram_01041e11 == '\0') {
    iVar1 = FUN_ram_000a532a();
    if (iVar1 == 0) {
      FUN_ram_0003a9fe(0xbd,0xd);
      FUN_ram_0003a9fe(0xbe,0xd);
      FUN_ram_000a4ed8();
    }
    else {
      DAT_ram_01041e11 = '\x01';
      DAT_ram_01041e0c = FUN_ram_000a532a();
      FUN_ram_000a4e84(DAT_ram_01041e0c);
      if ((DAT_ram_01041e0c != 0x83) && (DAT_ram_01041e0c != 0x93)) {
        FUN_ram_0003a7de(0xbd,100,0xd);
        FUN_ram_0003a7de(0xbe,0xfa,0xd);
      }
    }
  }
  else {
    iVar1 = FUN_ram_000a532a();
    if (DAT_ram_01041e0c == iVar1) {
      if ((DAT_ram_01041e0c == 0x83) || (DAT_ram_01041e0c == 0x93)) {
        FUN_ram_000a4e84(DAT_ram_01041e0c);
      }
      else {
        FUN_ram_0003a7de(0xbe,0xfa,0xd);
      }
    }
    else {
      FUN_ram_000a4ed8();
      iVar1 = FUN_ram_000a532a();
      if (iVar1 != 0) {
        DAT_ram_01041e11 = '\x01';
        DAT_ram_01041e0c = FUN_ram_000a532a();
        FUN_ram_000a4e84(DAT_ram_01041e0c);
        if ((DAT_ram_01041e0c != 0x83) && (DAT_ram_01041e0c != 0x93)) {
          FUN_ram_0003a7de(0xbd,100,0xd);
          FUN_ram_0003a7de(0xbe,0xfa,0xd);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a4fd6  add -0x4,sp
ram:000a4fd8  st.w lp,0x0[sp]
ram:000a4fdc  movhi 0x104,r0,r17
ram:000a4fe0  ld.bu 0x1e11[r17],r17
ram:000a4fe4  cmp r0,r17
ram:000a4fe6  be 0x000a509a
ram:000a4fe8  jarl 0x000a532a,lp
ram:000a4fec  movhi 0x104,r0,r11
ram:000a4ff0  ld.w 0x1e0c[r11],r11
ram:000a4ff4  cmp r10,r11
ram:000a4ff6  bne 0x000a5032
ram:000a4ff8  movhi 0x104,r0,r16
ram:000a4ffc  ld.w 0x1e0c[r16],r16
ram:000a5000  addi -0x83,r16,r0
ram:000a5004  be 0x000a5014
ram:000a5006  movhi 0x104,r0,r15
ram:000a500a  ld.w 0x1e0c[r15],r15
ram:000a500e  addi -0x93,r15,r0
ram:000a5012  bne 0x000a5022
ram:000a5014  LAB_ram_000a5014: movhi 0x104,r0,r6
ram:000a5018  ld.w 0x1e0c[r6],r6
ram:000a501c  jarl 0x000a4e84,lp
ram:000a5020  br 0x000a5116
ram:000a5022  LAB_ram_000a5022: movea 0xbe,r0,r6
ram:000a5026  movea 0xfa,r0,r7
ram:000a502a  mov 0xd,r8
ram:000a502c  jarl 0x0003a7de,lp
ram:000a5030  br 0x000a5116
ram:000a5032  LAB_ram_000a5032: jarl 0x000a4ed8,lp
ram:000a5036  jarl 0x000a532a,lp
ram:000a503a  cmp r0,r10
ram:000a503c  be 0x000a5116
ram:000a503e  mov 0x1,r14
ram:000a5040  movhi 0x104,r0,r1
ram:000a5044  st.b r14,0x1e11[r1]
ram:000a5048  jarl 0x000a532a,lp
ram:000a504c  movhi 0x104,r0,r1
ram:000a5050  st.w r10,0x1e0c[r1]
ram:000a5054  movhi 0x104,r0,r6
ram:000a5058  ld.w 0x1e0c[r6],r6
ram:000a505c  jarl 0x000a4e84,lp
ram:000a5060  movhi 0x104,r0,r13
ram:000a5064  ld.w 0x1e0c[r13],r13
ram:000a5068  addi -0x83,r13,r0
ram:000a506c  be 0x000a5116
ram:000a506e  movhi 0x104,r0,r12
ram:000a5072  ld.w 0x1e0c[r12],r12
ram:000a5076  addi -0x93,r12,r0
ram:000a507a  be 0x000a5116
ram:000a507c  movea 0xbd,r0,r6
ram:000a5080  movea 0x64,r0,r7
ram:000a5084  mov 0xd,r8
ram:000a5086  jarl 0x0003a7de,lp
ram:000a508a  movea 0xbe,r0,r6
ram:000a508e  movea 0xfa,r0,r7
ram:000a5092  mov 0xd,r8
ram:000a5094  jarl 0x0003a7de,lp
ram:000a5098  br 0x000a5116
ram:000a509a  LAB_ram_000a509a: jarl 0x000a532a,lp
ram:000a509e  cmp r0,r10
ram:000a50a0  be 0x000a50fe
ram:000a50a2  mov 0x1,r11
ram:000a50a4  movhi 0x104,r0,r1
ram:000a50a8  st.b r11,0x1e11[r1]
ram:000a50ac  jarl 0x000a532a,lp
ram:000a50b0  movhi 0x104,r0,r1
ram:000a50b4  st.w r10,0x1e0c[r1]
ram:000a50b8  movhi 0x104,r0,r6
ram:000a50bc  ld.w 0x1e0c[r6],r6
ram:000a50c0  jarl 0x000a4e84,lp
ram:000a50c4  movhi 0x104,r0,r10
ram:000a50c8  ld.w 0x1e0c[r10],r10
ram:000a50cc  addi -0x83,r10,r0
ram:000a50d0  be 0x000a5116
ram:000a50d2  movhi 0x104,r0,r17
ram:000a50d6  ld.w 0x1e0c[r17],r17
ram:000a50da  addi -0x93,r17,r0
ram:000a50de  be 0x000a5116
ram:000a50e0  movea 0xbd,r0,r6
ram:000a50e4  movea 0x64,r0,r7
ram:000a50e8  mov 0xd,r8
ram:000a50ea  jarl 0x0003a7de,lp
ram:000a50ee  movea 0xbe,r0,r6
ram:000a50f2  movea 0xfa,r0,r7
ram:000a50f6  mov 0xd,r8
ram:000a50f8  jarl 0x0003a7de,lp
ram:000a50fc  br 0x000a5116
ram:000a50fe  LAB_ram_000a50fe: movea 0xbd,r0,r6
ram:000a5102  mov 0xd,r7
ram:000a5104  jarl 0x0003a9fe,lp
ram:000a5108  movea 0xbe,r0,r6
ram:000a510c  mov 0xd,r7
ram:000a510e  jarl 0x0003a9fe,lp
ram:000a5112  jarl 0x000a4ed8,lp
ram:000a5116  LAB_ram_000a5116: ld.w 0x0[sp],lp
ram:000a511a  add 0x4,sp
ram:000a511c  jmp [lp]
*/
