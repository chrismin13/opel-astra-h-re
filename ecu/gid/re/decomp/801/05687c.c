// FUN_ram_0005687c @ ram:0005687c  (260 bytes)

undefined4 FUN_ram_0005687c(int param_1)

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
      FUN_ram_0004cd5a(param_1 + 0xf8);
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
        FUN_ram_0004cd5a(param_1 + 0x1dc);
      }
      else {
        if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
          bVar1 = true;
        }
        if (bVar1) {
          (**(code **)(*(int *)(param_1 + 0x124) + 0x14))
                    (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x10));
          FUN_ram_0004cd5a(param_1 + 0xf8);
          FUN_ram_0006852e(param_1 + 0xf8);
        }
        else {
          FUN_ram_0004cd5a(((uint)*(ushort *)(param_1 + 0x6ec) - (uint)*(ushort *)(param_1 + 0x6f0))
                           * 0xd8 + param_1 + 0x1dc);
        }
      }
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:0005687c  add -0x8,sp
ram:0005687e  st.w lp,0x4[sp]
ram:00056882  st.w r29,0x0[sp]
ram:00056886  mov r6,r29
ram:00056888  ld.bu 0x915[r29],r17
ram:0005688c  cmp r0,r17
ram:0005688e  bne 0x00056972
ram:00056890  ld.w 0x6ec[r29],r16
ram:00056894  xori 0xfffe,r16,r0
ram:00056898  be 0x000568a6
ram:0005689a  ld.hu 0x6f0[r29],r13
ram:0005689e  sxh r16
ram:000568a0  sxh r13
ram:000568a2  cmp r13,r16
ram:000568a4  bge 0x000568d8
ram:000568a6  LAB_ram_000568a6: ld.bu 0x6fe[r29],r11
ram:000568aa  cmp r0,r11
ram:000568ac  bne 0x000568d8
ram:000568ae  ld.bu 0xd7[r29],r17
ram:000568b2  mov r11,r10
ram:000568b4  cmp r0,r17
ram:000568b6  bne 0x000568c2
ram:000568b8  ld.bu 0x6fe[r29],r16
ram:000568bc  cmp r0,r16
ram:000568be  bne 0x000568c2
ram:000568c0  mov 0x1,r10
ram:000568c2  LAB_ram_000568c2: zxb r10
ram:000568c4  cmp r0,r10
ram:000568c6  setfne r15
ram:000568ca  st.b r15,0x1d0[r29]
ram:000568ce  movea 0xf8,r29,r6
ram:000568d2  jarl 0x0004cd5a,lp
ram:000568d6  br 0x00056972
ram:000568d8  LAB_ram_000568d8: ld.bu 0xd7[r29],r13
ram:000568dc  mov 0x0,r10
ram:000568de  cmp r0,r13
ram:000568e0  be 0x000568ec
ram:000568e2  ld.bu 0x6fe[r29],r11
ram:000568e6  cmp r0,r11
ram:000568e8  be 0x000568ec
ram:000568ea  mov 0x1,r10
ram:000568ec  LAB_ram_000568ec: zxb r10
ram:000568ee  cmp r0,r10
ram:000568f0  be 0x0005691a
ram:000568f2  ld.w 0x124[r29],r10
ram:000568f6  st.b r0,0x1d0[r29]
ram:000568fa  ld.h 0x18[r10],r15
ram:000568fe  ld.w 0x1c[r10],r13
ram:00056902  movea 0xf8,r29,r6
ram:00056906  mov 0x56910,lp
ram:0005690c  add r15,r6
ram:0005690e  jmp [r13]
ram:00056910  movea 0x1dc,r29,r6
ram:00056914  jarl 0x0004cd5a,lp
ram:00056918  br 0x00056972
ram:0005691a  LAB_ram_0005691a: cmp r0,r13
ram:0005691c  bne 0x00056928
ram:0005691e  ld.bu 0x6fe[r29],r11
ram:00056922  cmp r0,r11
ram:00056924  be 0x00056928
ram:00056926  mov 0x1,r10
ram:00056928  LAB_ram_00056928: zxb r10
ram:0005692a  cmp r0,r10
ram:0005692c  be 0x0005695a
ram:0005692e  ld.w 0x124[r29],r10
ram:00056932  ld.h 0x10[r10],r15
ram:00056936  ld.w 0x14[r10],r13
ram:0005693a  movea 0xf8,r29,r6
ram:0005693e  mov 0x56948,lp
ram:00056944  add r15,r6
ram:00056946  jmp [r13]
ram:00056948  movea 0xf8,r29,r6
ram:0005694c  jarl 0x0004cd5a,lp
ram:00056950  movea 0xf8,r29,r6
ram:00056954  jarl 0x0006852e,lp
ram:00056958  br 0x00056972
ram:0005695a  LAB_ram_0005695a: ld.hu 0x6f0[r29],r10
ram:0005695e  ld.hu 0x6ec[r29],r6
ram:00056962  sub r10,r6
ram:00056964  mul 0xd8,r6,r0
ram:00056968  movea 0x1dc,r29,r12
ram:0005696c  add r12,r6
ram:0005696e  jarl 0x0004cd5a,lp
ram:00056972  LAB_ram_00056972: ld.w 0x4[sp],lp
ram:00056976  ld.w 0x0[sp],r29
ram:0005697a  mov 0x1,r10
ram:0005697c  add 0x8,sp
ram:0005697e  jmp [lp]
*/
