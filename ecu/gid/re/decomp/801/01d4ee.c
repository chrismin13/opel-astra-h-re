// FUN_ram_0001d4ee @ ram:0001d4ee  (784 bytes)

void FUN_ram_0001d4ee(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (DAT_ram_01003158 == 0) {
    iVar1 = FUN_ram_0001d446();
    if (iVar1 == 0) {
      iVar1 = FUN_ram_0001d49a();
      if (iVar1 == 0) {
        iVar1 = FUN_ram_0001d3f0();
        if (iVar1 != 0) {
          DAT_ram_0100331c = **(undefined1 **)(DAT_ram_01003150 + 4);
          uVar3 = FUN_ram_0001e088(&diag_services,8,0,0x10,DAT_ram_0100331c);
          uVar2 = uVar3;
          if (uVar3 != 0xffff) {
            uVar2 = (uint)(byte)(&DAT_ram_000cb971)[uVar3 * 8];
          }
          DAT_ram_01003144 = (code *)0x0;
          if (*(char *)(DAT_ram_01003150 + 0xd) == '\0') {
            if ((uVar3 == 0xffff) || ((uVar2 & 1) == 0)) {
              FUN_ram_0001d3ac();
              FUN_ram_0001df98(DAT_ram_0100331c,0x11);
              DAT_ram_01003158 = 2;
            }
            else {
              DAT_ram_01003144 = (code *)(&PTR_diag_04_clear_dtc_ram_000cb974)[uVar3 * 2];
              DAT_ram_0100331d = 1;
              DAT_ram_01003164 = 0;
              DAT_ram_01003158 = 1;
            }
          }
          else if ((uVar3 == 0xffff) || ((uVar2 & 2) == 0)) {
            FUN_ram_0001d3ac();
            DAT_ram_01003158 = 0;
          }
          else {
            DAT_ram_01003144 = (code *)(&PTR_diag_04_clear_dtc_ram_000cb974)[uVar3 * 2];
            DAT_ram_0100331d = 1;
            DAT_ram_01003164 = 0;
            DAT_ram_01003158 = 1;
          }
        }
      }
      else {
        DAT_ram_01003158 = 2;
      }
    }
    else {
      DAT_ram_01003158 = 2;
    }
  }
  else if (DAT_ram_01003158 == 1) {
    iVar1 = FUN_ram_0001d446();
    if (iVar1 == 0) {
      iVar1 = FUN_ram_0001d49a();
      if (iVar1 == 0) {
        uVar2 = (*DAT_ram_01003144)(DAT_ram_0100331d);
        uVar3 = uVar2 & 0xff00;
        if (uVar3 == 0x200) {
          FUN_ram_0001df98(DAT_ram_0100331c,uVar2 & 0xff);
          DAT_ram_01003144 = (code *)0x0;
          FUN_ram_0001d3ac();
          DAT_ram_01003158 = 2;
        }
        else if (uVar3 == 0x300) {
          DAT_ram_01003144 = (code *)0x0;
          FUN_ram_0001d3ac();
          DAT_ram_01003158 = 2;
        }
        else if (uVar3 == 0x400) {
          DAT_ram_0100331d = 0;
          if (DAT_ram_01003164 == 0) {
            FUN_ram_0001df98(DAT_ram_0100331c,0x78);
            DAT_ram_01003164 = 0x1e0;
            DAT_ram_01003158 = 2;
          }
        }
        else {
          DAT_ram_01003144 = (code *)0x0;
          FUN_ram_0001d3ac();
          DAT_ram_01003158 = 0;
        }
      }
      else {
        DAT_ram_01003158 = 2;
      }
    }
    else {
      DAT_ram_01003158 = 2;
    }
  }
  else if (DAT_ram_01003158 == 2) {
    if (DAT_ram_010031a3 == '\0') {
      if (DAT_ram_01003140 == 0) {
        if (DAT_ram_01003144 == (code *)0x0) {
          DAT_ram_01003158 = 0;
        }
        else {
          DAT_ram_01003158 = 1;
        }
      }
      else {
        DAT_ram_01003144 = (code *)0x0;
        if (DAT_ram_01003150 != 0) {
          FUN_ram_0001d3ac();
        }
        DAT_ram_01003158 = 0;
      }
    }
  }
  else {
    DAT_ram_01003158 = 0;
  }
  FUN_ram_0001df24();
  return;
}


/* ---- disassembly ----
ram:0001d4ee  add -0x8,sp
ram:0001d4f0  st.w lp,0x4[sp]
ram:0001d4f4  movea 0x100,r0,r10
ram:0001d4f8  movhi 0x100,r0,r10
ram:0001d4fc  ld.w 0x3158[r10],r10
ram:0001d500  cmp 0x1,r10
ram:0001d502  bc 0x0001d516
ram:0001d504  bne 0x0001d50a
ram:0001d506  jr 0x0001d686
ram:0001d50a  LAB_ram_0001d50a: cmp 0x2,r10
ram:0001d50c  bne 0x0001d512
ram:0001d50e  jr 0x0001d78e
ram:0001d512  LAB_ram_0001d512: jr 0x0001d7ea
ram:0001d516  LAB_ram_0001d516: jarl 0x0001d446,lp
ram:0001d51a  cmp r0,r10
ram:0001d51c  be 0x0001d52c
ram:0001d51e  mov 0x2,r17
ram:0001d520  movhi 0x100,r0,r1
ram:0001d524  st.w r17,0x3158[r1]
ram:0001d528  jr 0x0001d7f2
ram:0001d52c  LAB_ram_0001d52c: jarl 0x0001d49a,lp
ram:0001d530  cmp r0,r10
ram:0001d532  be 0x0001d542
ram:0001d534  mov 0x2,r16
ram:0001d536  movhi 0x100,r0,r1
ram:0001d53a  st.w r16,0x3158[r1]
ram:0001d53e  jr 0x0001d7f2
ram:0001d542  LAB_ram_0001d542: jarl 0x0001d3f0,lp
ram:0001d546  cmp r0,r10
ram:0001d548  bne 0x0001d54e
ram:0001d54a  jr 0x0001d7f2
ram:0001d54e  LAB_ram_0001d54e: movhi 0x100,r0,r15
ram:0001d552  ld.w 0x3150[r15],r15
ram:0001d556  ld.w 0x4[r15],r14
ram:0001d55a  ld.bu 0x0[r14],r19
ram:0001d55e  movhi 0x100,r0,r1
ram:0001d562  st.b r19,0x331c[r1]
ram:0001d566  mov 0xcb970,r6
ram:0001d56c  movhi 0x100,r0,r13
ram:0001d570  ld.bu 0x331c[r13],r13
ram:0001d574  st.w r13,0x0[sp]
ram:0001d578  mov 0x8,r7
ram:0001d57a  mov 0x0,r8
ram:0001d57c  movea 0x10,r0,r9
ram:0001d580  jarl 0x0001e088,lp
ram:0001d584  mov r10,r9
ram:0001d586  mov r9,r12
ram:0001d588  xori 0xffff,r12,r0
ram:0001d58c  be 0x0001d5a2
ram:0001d58e  mov r9,r10
ram:0001d590  shl 0x3,r10
ram:0001d592  mov r10,r11
ram:0001d594  mov 0xcb970,r16
ram:0001d59a  mov r11,r17
ram:0001d59c  add r16,r17
ram:0001d59e  ld.bu 0x1[r17],r10
ram:0001d5a2  LAB_ram_0001d5a2: movhi 0x100,r0,r1
ram:0001d5a6  st.w r0,0x3144[r1]
ram:0001d5aa  movhi 0x100,r0,r15
ram:0001d5ae  ld.w 0x3150[r15],r15
ram:0001d5b2  ld.bu 0xd[r15],r14
ram:0001d5b6  cmp r0,r14
ram:0001d5b8  be 0x0001d616
ram:0001d5ba  mov r9,r13
ram:0001d5bc  xori 0xffff,r13,r0
ram:0001d5c0  be 0x0001d5ca
ram:0001d5c2  andi 0x2,r10,r12
ram:0001d5c6  cmp r0,r12
ram:0001d5c8  bne 0x0001d5da
ram:0001d5ca  LAB_ram_0001d5ca: jarl 0x0001d3ac,lp
ram:0001d5ce  movhi 0x100,r0,r1
ram:0001d5d2  st.w r0,0x3158[r1]
ram:0001d5d6  jr 0x0001d7f2
ram:0001d5da  LAB_ram_0001d5da: mov r9,r10
ram:0001d5dc  shl 0x3,r10
ram:0001d5de  mov r10,r11
ram:0001d5e0  mov 0xcb970,r16
ram:0001d5e6  mov r11,r17
ram:0001d5e8  add r16,r17
ram:0001d5ea  ld.w 0x4[r17],r15
ram:0001d5ee  movhi 0x100,r0,r1
ram:0001d5f2  st.w r15,0x3144[r1]
ram:0001d5f6  mov 0x1,r19
ram:0001d5f8  movhi 0x100,r0,r1
ram:0001d5fc  st.b r19,0x331d[r1]
ram:0001d600  movhi 0x100,r0,r1
ram:0001d604  st.h r0,0x3164[r1]
ram:0001d608  mov 0x1,r14
ram:0001d60a  movhi 0x100,r0,r1
ram:0001d60e  st.w r14,0x3158[r1]
ram:0001d612  jr 0x0001d7f2
ram:0001d616  LAB_ram_0001d616: mov r9,r13
ram:0001d618  xori 0xffff,r13,r0
ram:0001d61c  be 0x0001d626
ram:0001d61e  andi 0x1,r10,r12
ram:0001d622  cmp r0,r12
ram:0001d624  bne 0x0001d64a
ram:0001d626  LAB_ram_0001d626: jarl 0x0001d3ac,lp
ram:0001d62a  movhi 0x100,r0,r11
ram:0001d62e  ld.bu 0x331c[r11],r11
ram:0001d632  mov r11,r6
ram:0001d634  movea 0x11,r0,r7
ram:0001d638  jarl 0x0001df98,lp
ram:0001d63c  mov 0x2,r10
ram:0001d63e  movhi 0x100,r0,r1
ram:0001d642  st.w r10,0x3158[r1]
ram:0001d646  jr 0x0001d7f2
ram:0001d64a  LAB_ram_0001d64a: mov r9,r16
ram:0001d64c  shl 0x3,r16
ram:0001d64e  mov r16,r17
ram:0001d650  mov 0xcb970,r14
ram:0001d656  mov r17,r15
ram:0001d658  add r14,r15
ram:0001d65a  ld.w 0x4[r15],r13
ram:0001d65e  movhi 0x100,r0,r1
ram:0001d662  st.w r13,0x3144[r1]
ram:0001d666  mov 0x1,r19
ram:0001d668  movhi 0x100,r0,r1
ram:0001d66c  st.b r19,0x331d[r1]
ram:0001d670  movhi 0x100,r0,r1
ram:0001d674  st.h r0,0x3164[r1]
ram:0001d678  mov 0x1,r12
ram:0001d67a  movhi 0x100,r0,r1
ram:0001d67e  st.w r12,0x3158[r1]
ram:0001d682  jr 0x0001d7f2
ram:0001d686  LAB_ram_0001d686: jarl 0x0001d446,lp
ram:0001d68a  cmp r0,r10
ram:0001d68c  be 0x0001d69c
ram:0001d68e  mov 0x2,r11
ram:0001d690  movhi 0x100,r0,r1
ram:0001d694  st.w r11,0x3158[r1]
ram:0001d698  jr 0x0001d7f2
ram:0001d69c  LAB_ram_0001d69c: jarl 0x0001d49a,lp
ram:0001d6a0  cmp r0,r10
ram:0001d6a2  be 0x0001d6b2
ram:0001d6a4  mov 0x2,r10
ram:0001d6a6  movhi 0x100,r0,r1
ram:0001d6aa  st.w r10,0x3158[r1]
ram:0001d6ae  jr 0x0001d7f2
ram:0001d6b2  LAB_ram_0001d6b2: movhi 0x100,r0,r17
ram:0001d6b6  ld.bu 0x331d[r17],r17
ram:0001d6ba  mov r17,r6
ram:0001d6bc  movhi 0x100,r0,r16
ram:0001d6c0  ld.w 0x3144[r16],r16
ram:0001d6c4  mov 0x1d6cc,lp
ram:0001d6ca  jmp [r16]
ram:0001d6cc  mov r10,r15
ram:0001d6ce  andi 0xff00,r15,r11
ram:0001d6d2  movea 0x200,r0,r18
ram:0001d6d6  cmp r18,r11
ram:0001d6d8  be 0x0001d704
ram:0001d6da  movea 0x300,r0,r18
ram:0001d6de  cmp r18,r11
ram:0001d6e0  be 0x0001d6ec
ram:0001d6e2  movea 0x400,r0,r18
ram:0001d6e6  cmp r18,r11
ram:0001d6e8  be 0x0001d738
ram:0001d6ea  br 0x0001d778
ram:0001d6ec  LAB_ram_0001d6ec: movhi 0x100,r0,r1
ram:0001d6f0  st.w r0,0x3144[r1]
ram:0001d6f4  jarl 0x0001d3ac,lp
ram:0001d6f8  mov 0x2,r14
ram:0001d6fa  movhi 0x100,r0,r1
ram:0001d6fe  st.w r14,0x3158[r1]
ram:0001d702  br 0x0001d7f2
ram:0001d704  LAB_ram_0001d704: movhi 0x100,r0,r13
ram:0001d708  ld.bu 0x331c[r13],r13
ram:0001d70c  mov r13,r6
ram:0001d70e  mov r10,r12
ram:0001d710  andi 0xff,r12,r11
ram:0001d714  mov r11,r10
ram:0001d716  zxb r10
ram:0001d718  mov r10,r17
ram:0001d71a  mov r17,r7
ram:0001d71c  jarl 0x0001df98,lp
ram:0001d720  movhi 0x100,r0,r1
ram:0001d724  st.w r0,0x3144[r1]
ram:0001d728  jarl 0x0001d3ac,lp
ram:0001d72c  mov 0x2,r16
ram:0001d72e  movhi 0x100,r0,r1
ram:0001d732  st.w r16,0x3158[r1]
ram:0001d736  br 0x0001d7f2
ram:0001d738  LAB_ram_0001d738: mov 0x0,r19
ram:0001d73a  movhi 0x100,r0,r1
ram:0001d73e  st.b r19,0x331d[r1]
ram:0001d742  movhi 0x100,r0,r15
ram:0001d746  ld.hu 0x3164[r15],r15
ram:0001d74a  cmp r0,r15
ram:0001d74c  bne 0x0001d7f2
ram:0001d74e  movhi 0x100,r0,r14
ram:0001d752  ld.bu 0x331c[r14],r14
ram:0001d756  mov r14,r6
ram:0001d758  movea 0x78,r0,r7
ram:0001d75c  jarl 0x0001df98,lp
ram:0001d760  movea 0x1e0,r0,r13
ram:0001d764  movhi 0x100,r0,r1
ram:0001d768  st.h r13,0x3164[r1]
ram:0001d76c  mov 0x2,r12
ram:0001d76e  movhi 0x100,r0,r1
ram:0001d772  st.w r12,0x3158[r1]
ram:0001d776  br 0x0001d7f2
ram:0001d778  LAB_ram_0001d778: movhi 0x100,r0,r1
ram:0001d77c  st.w r0,0x3144[r1]
ram:0001d780  jarl 0x0001d3ac,lp
ram:0001d784  movhi 0x100,r0,r1
ram:0001d788  st.w r0,0x3158[r1]
ram:0001d78c  br 0x0001d7f2
ram:0001d78e  LAB_ram_0001d78e: movhi 0x100,r0,r11
ram:0001d792  ld.bu 0x31a3[r11],r11
ram:0001d796  cmp r0,r11
ram:0001d798  bne 0x0001d7f2
ram:0001d79a  movhi 0x100,r0,r10
ram:0001d79e  ld.w 0x3140[r10],r10
ram:0001d7a2  cmp r0,r10
ram:0001d7a4  bne 0x0001d7c8
ram:0001d7a6  movhi 0x100,r0,r17
ram:0001d7aa  ld.w 0x3144[r17],r17
ram:0001d7ae  cmp r0,r17
ram:0001d7b0  be 0x0001d7be
ram:0001d7b2  mov 0x1,r16
ram:0001d7b4  movhi 0x100,r0,r1
ram:0001d7b8  st.w r16,0x3158[r1]
ram:0001d7bc  br 0x0001d7f2
ram:0001d7be  LAB_ram_0001d7be: movhi 0x100,r0,r1
ram:0001d7c2  st.w r0,0x3158[r1]
ram:0001d7c6  br 0x0001d7f2
ram:0001d7c8  LAB_ram_0001d7c8: movhi 0x100,r0,r1
ram:0001d7cc  st.w r0,0x3144[r1]
ram:0001d7d0  movhi 0x100,r0,r15
ram:0001d7d4  ld.w 0x3150[r15],r15
ram:0001d7d8  cmp r0,r15
ram:0001d7da  be 0x0001d7e0
ram:0001d7dc  jarl 0x0001d3ac,lp
ram:0001d7e0  LAB_ram_0001d7e0: movhi 0x100,r0,r1
ram:0001d7e4  st.w r0,0x3158[r1]
ram:0001d7e8  br 0x0001d7f2
ram:0001d7ea  LAB_ram_0001d7ea: movhi 0x100,r0,r1
ram:0001d7ee  st.w r0,0x3158[r1]
ram:0001d7f2  LAB_ram_0001d7f2: jarl 0x0001df24,lp
ram:0001d7f6  ld.w 0x4[sp],lp
ram:0001d7fa  add 0x8,sp
ram:0001d7fc  jmp [lp]
*/
