#pragma once

#include "graphics/GLTexture.h"
#include <glm/glm.hpp>

namespace FunkyEngine{
    class TileSheet {
        GLTexture texture;
        glm::ivec2 dims;

        public:
            void init(const GLTexture& texture, const glm::ivec2& tileDims) {
                this->texture = texture;
                this->dims = tileDims;
            }

            glm::vec4 getUVs(int index) {
                // pass index get the UV coords
                // X tile
                int xTile = index % dims.x;
                // y tile
                int yTile = index / dims.x;

                glm::vec4 uvs;

                uvs.x = xTile / (float)dims.x;
                uvs.y = yTile / (float)dims.y;
                uvs.z = 1.0f / dims.x;
                uvs.w = 1.0f / dims.y;

                return uvs;
            }

            
    };
}
