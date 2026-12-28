// FUN_ram_00056842 @ ram:00056842  (260 bytes)

undefined4 FUN_ram_00056842(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  
  if (*(char *)(param_1 + 0x915) == '\0') {
    if (((*(int *)(param_1 + 0x6ec) == 0xfffe) ||
        ((short)*(int *)(param_1 + 0x6ec) < *(short *)(param_1 + 0x6f0))) &&
       (*(char *)(param_1 + 0x6fe) == '\0')) {
      uVar2 = 0;
      if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) == '\0')) {
        uVar2 = 1;
      }
      *(undefined1 *)(param_1 + 0x1d0) = uVar2;
      FUN_ram_0004cd38(param_1 + 0xf8);
    }
    else {
      bVar1 = false;
      if ((*(char *)(param_1 + 0xd7) != '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
        bVar1 = true;
      }
      if (bVar1) {
        *(undefined1 *)(param_1 + 0x1d0) = 0;
        (**(code **)(*(int *)(param_1 + 0x124) + 0x1c))
                  (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x18));
        FUN_ram_0004cd38(param_1 + 0x1dc);
      }
      else {
        if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
          bVar1 = true;
        }
        if (bVar1) {
          (**(code **)(*(int *)(param_1 + 0x124) + 0x14))
                    (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x10));
          FUN_ram_0004cd38(param_1 + 0xf8);
          FUN_ram_000684f4(param_1 + 0xf8);
        }
        else {
          FUN_ram_0004cd38(((uint)*(ushort *)(param_1 + 0x6ec) - (uint)*(ushort *)(param_1 + 0x6f0))
                           * 0xd8 + param_1 + 0x1dc);
        }
      }
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00056842  add -0x8,sp
ram:00056844  st.w lp,0x4[sp]
ram:00056848  st.w r29,0x0[sp]
ram:0005684c  mov r6,r29
ram:0005684e  ld.bu 0x915[r29],r17
ram:00056852  cmp r0,r17
ram:00056854  bne 0x00056938
ram:00056856  ld.w 0x6ec[r29],r16
ram:0005685a  xori 0xfffe,r16,r0
ram:0005685e  be 0x0005686c
ram:00056860  ld.hu 0x6f0[r29],r13
ram:00056864  sxh r16
ram:00056866  sxh r13
ram:00056868  cmp r13,r16
ram:0005686a  bge 0x0005689e
ram:0005686c  LAB_ram_0005686c: ld.bu 0x6fe[r29],r11
ram:00056870  cmp r0,r11
ram:00056872  bne 0x0005689e
ram:00056874  ld.bu 0xd7[r29],r17
ram:00056878  mov r11,r10
ram:0005687a  cmp r0,r17
ram:0005687c  bne 0x00056888
ram:0005687e  ld.bu 0x6fe[r29],r16
ram:00056882  cmp r0,r16
ram:00056884  bne 0x00056888
ram:00056886  mov 0x1,r10
ram:00056888  LAB_ram_00056888: zxb r10
ram:0005688a  cmp r0,r10
ram:0005688c  setfne r15
ram:00056890  st.b r15,0x1d0[r29]
ram:00056894  movea 0xf8,r29,r6
ram:00056898  jarl 0x0004cd38,lp
ram:0005689c  br 0x00056938
ram:0005689e  LAB_ram_0005689e: ld.bu 0xd7[r29],r13
ram:000568a2  mov 0x0,r10
ram:000568a4  cmp r0,r13
ram:000568a6  be 0x000568b2
ram:000568a8  ld.bu 0x6fe[r29],r11
ram:000568ac  cmp r0,r11
ram:000568ae  be 0x000568b2
ram:000568b0  mov 0x1,r10
ram:000568b2  LAB_ram_000568b2: zxb r10
ram:000568b4  cmp r0,r10
ram:000568b6  be 0x000568e0
ram:000568b8  ld.w 0x124[r29],r10
ram:000568bc  st.b r0,0x1d0[r29]
ram:000568c0  ld.h 0x18[r10],r15
ram:000568c4  ld.w 0x1c[r10],r13
ram:000568c8  movea 0xf8,r29,r6
ram:000568cc  mov 0x568d6,lp
ram:000568d2  add r15,r6
ram:000568d4  jmp [r13]
ram:000568d6  movea 0x1dc,r29,r6
ram:000568da  jarl 0x0004cd38,lp
ram:000568de  br 0x00056938
ram:000568e0  LAB_ram_000568e0: cmp r0,r13
ram:000568e2  bne 0x000568ee
ram:000568e4  ld.bu 0x6fe[r29],r11
ram:000568e8  cmp r0,r11
ram:000568ea  be 0x000568ee
ram:000568ec  mov 0x1,r10
ram:000568ee  LAB_ram_000568ee: zxb r10
ram:000568f0  cmp r0,r10
ram:000568f2  be 0x00056920
ram:000568f4  ld.w 0x124[r29],r10
ram:000568f8  ld.h 0x10[r10],r15
ram:000568fc  ld.w 0x14[r10],r13
ram:00056900  movea 0xf8,r29,r6
ram:00056904  mov 0x5690e,lp
ram:0005690a  add r15,r6
ram:0005690c  jmp [r13]
ram:0005690e  movea 0xf8,r29,r6
ram:00056912  jarl 0x0004cd38,lp
ram:00056916  movea 0xf8,r29,r6
ram:0005691a  jarl 0x000684f4,lp
ram:0005691e  br 0x00056938
ram:00056920  LAB_ram_00056920: ld.hu 0x6f0[r29],r10
ram:00056924  ld.hu 0x6ec[r29],r6
ram:00056928  sub r10,r6
ram:0005692a  mul 0xd8,r6,r0
ram:0005692e  movea 0x1dc,r29,r12
ram:00056932  add r12,r6
ram:00056934  jarl 0x0004cd38,lp
ram:00056938  LAB_ram_00056938: ld.w 0x4[sp],lp
ram:0005693c  ld.w 0x0[sp],r29
ram:00056940  mov 0x1,r10
ram:00056942  add 0x8,sp
ram:00056944  jmp [lp]
*/
